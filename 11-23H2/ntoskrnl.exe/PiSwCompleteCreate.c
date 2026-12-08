/*
 * XREFs of PiSwCompleteCreate
 * Callers:
 *     PiSwPdoPnPDispatch
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceReferenceString
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IoRegisterDeviceInterface
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     PiSwFreeInterfaceList
 *     PiSwInterfaceCreate
 *     PiSwPropertySet
 *     PnpAllocatePWSTR
 *     PnpCopyDevPropertyArray
 *     PnpFreeDevPropertyArray
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 *     RtlStringCbLengthW
 */

void __fastcall PiSwCompleteCreate(_QWORD *Object)
{
  __int64 v2; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 *v4; // r13
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  void *v10; // rcx
  const wchar_t *v11; // rcx
  size_t v12; // rdx
  int PWSTR; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *i; // rsi
  __int64 v17; // rcx
  void *v18; // r15
  _QWORD *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r11
  size_t v23; // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  struct _DEVICE_OBJECT *v26; // r12
  __int64 v27; // rcx
  int DeviceInterfaceReferenceString; // eax
  char v29; // bl
  __int64 v30; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD ***v32; // [rsp+48h] [rbp-C0h]
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Objecta; // [rsp+58h] [rbp-B0h]
  PCWSTR SourceString; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *v36; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  size_t pcbLength[3]; // [rsp+78h] [rbp-90h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  _GUID fmtid; // [rsp+A0h] [rbp-68h] BYREF
  __int128 pid; // [rsp+B0h] [rbp-58h]
  __int128 v42; // [rsp+C0h] [rbp-48h]
  GUID InterfaceClassGuid; // [rsp+D0h] [rbp-38h] BYREF
  WCHAR v44[264]; // [rsp+E8h] [rbp-20h] BYREF

  v32 = (_QWORD ***)&v31;
  fmtid = 0LL;
  v31 = &v31;
  InterfaceClassGuid = 0LL;
  pid = 0LL;
  v2 = 0LL;
  v42 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v4 = 0LL;
  v37 = 0LL;
  v30 = 0LL;
  LODWORD(v33) = 0;
  --CurrentThread->KernelApcDisable;
  memset(pcbLength, 0, sizeof(pcbLength));
  v36 = 0LL;
  Objecta = 0LL;
  UnicodeString = 0LL;
  ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
  v7 = (__int64 *)Object[8];
  v8 = *v7;
  if ( *v7 )
  {
    *((_DWORD *)v7 + 2) &= 0xFFFFFFF9;
    v9 = Object[39];
    v4 = (unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 40LL);
    if ( (byte_140C0E20C & 8) != 0 )
    {
      McTemplateK0zzz_EtwWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated,
        v6,
        *(const wchar_t **)(v8 + 8),
        *(const wchar_t **)(v8 + 16),
        *(const wchar_t **)(*(_QWORD *)(v9 + 40) + 48LL));
    }
    v10 = *(void **)(v8 + 80);
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 'WpnP');
      *(_OWORD *)(v8 + 72) = 0LL;
    }
    v11 = (const wchar_t *)*((_QWORD *)v4 + 1);
    v12 = ((unsigned __int64)*v4 >> 1) + 1;
    SourceString = 0LL;
    PWSTR = PnpAllocatePWSTR(v11, v12, 0x57706E50u, (PVOID *)&SourceString);
    if ( PWSTR >= 0 )
    {
      RtlInitUnicodeString((PUNICODE_STRING)(v8 + 72), SourceString);
      *(_DWORD *)(v8 + 4) |= 4u;
      if ( !*(_QWORD *)(v8 + 88) )
      {
        v15 = *(_QWORD *)(v8 + 144);
        if ( !v15
          || !_InterlockedExchange64((volatile __int64 *)(v15 + 104), 0LL)
          || (v2 = *(_QWORD *)(v8 + 144), *(_QWORD *)(v8 + 144) = 0LL, !v2)
          || (PWSTR = RtlStringCbCopyW(
                        *(NTSTRSAFE_PWSTR *)(v2 + 24),
                        *(unsigned int *)(*(_QWORD *)(v2 + 184) + 8LL),
                        *(NTSTRSAFE_PCWSTR *)(v8 + 80)),
              PWSTR >= 0)
          && (PWSTR = RtlStringCbLengthW(*(STRSAFE_PCNZWCH *)(v2 + 24), *(unsigned int *)(v22 + 8), pcbLength),
              PWSTR >= 0) )
        {
          HIDWORD(v30) = *(_DWORD *)(v8 + 164);
          pid = DEVPKEY_Device_CreatorProcessId.pid;
          *((_QWORD *)&v42 + 1) = (char *)&v30 + 4;
          fmtid = DEVPKEY_Device_CreatorProcessId.fmtid;
          *(_QWORD *)&v42 = 0x400000007LL;
          PWSTR = PnpCopyDevPropertyArray(*(unsigned int *)(v8 + 176), *(_QWORD *)(v8 + 168), v14, &v30, (PVOID *)&v37);
          if ( PWSTR >= 0 )
          {
            for ( i = *(__int64 **)(v8 + 184); i != (__int64 *)(v8 + 184); i = (__int64 *)*i )
            {
              PWSTR = PiSwInterfaceCreate((NTSTRSAFE_PCWSTR)i[2], i[3], *((_DWORD *)i + 8), (PVOID *)&v36);
              if ( PWSTR < 0 )
              {
                goto LABEL_13;
              }
              v24 = v32;
              if ( *v32 != &v31 )
              {
                __fastfail(3u);
              }
              v25 = v36;
              *v36 = &v31;
              v25[1] = v24;
              *v24 = v25;
              v32 = (_QWORD ***)v25;
            }
            Objecta = Object;
            ObfReferenceObject(Object);
          }
        }
      }
    }
  }
  else
  {
    PWSTR = -1073741811;
  }
LABEL_13:
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  v18 = (void *)v37;
  if ( PWSTR >= 0 )
  {
    if ( !*((_QWORD *)&v42 + 1)
      || (PWSTR = PiSwPropertySet(*((const WCHAR **)v4 + 1), 1u, (__int64)&fmtid, 1u), PWSTR >= 0) )
    {
      if ( !v18 || (PWSTR = PiSwPropertySet(*((const WCHAR **)v4 + 1), 1u, (__int64)v18, v30), PWSTR >= 0) )
      {
        v19 = v31;
        if ( v31 != &v31 )
        {
          v26 = (struct _DEVICE_OBJECT *)Objecta;
          do
          {
            PWSTR = CmGetDeviceInterfaceClassGuid(v17, (const wchar_t *)v19[2], &InterfaceClassGuid);
            if ( PWSTR < 0 )
            {
              break;
            }
            DeviceInterfaceReferenceString = CmGetDeviceInterfaceReferenceString(v27, v19[2], v44, 0x104u, &v33);
            PWSTR = DeviceInterfaceReferenceString;
            if ( DeviceInterfaceReferenceString == -1073741772 )
            {
              v29 = 0;
            }
            else
            {
              if ( DeviceInterfaceReferenceString < 0 )
              {
                break;
              }
              v29 = 1;
              RtlInitUnicodeString((PUNICODE_STRING)&pcbLength[1], v44);
            }
            PWSTR = IoRegisterDeviceInterface(
                      v26,
                      &InterfaceClassGuid,
                      (PUNICODE_STRING)((unsigned __int64)&pcbLength[1] & -(__int64)(v29 != 0)),
                      &UnicodeString);
            if ( PWSTR < 0 )
            {
              break;
            }
            PWSTR = PiSwPropertySet((const WCHAR *)v19[2], 3u, v19[3], *((_DWORD *)v19 + 8));
            if ( PWSTR < 0 )
            {
              break;
            }
            v19 = (_QWORD *)*v19;
          }
          while ( v19 != &v31 );
        }
      }
    }
  }
  if ( Objecta )
  {
    ObfDereferenceObject(Objecta);
  }
  if ( v18 )
  {
    PnpFreeDevPropertyArray(v30, v18, 0x57706E50u);
  }
  PiSwFreeInterfaceList(&v31);
  RtlFreeUnicodeString(&UnicodeString);
  if ( v2 )
  {
    if ( PWSTR < 0 )
    {
      v23 = 0LL;
    }
    else
    {
      v23 = pcbLength[0] + 2;
    }
    *(_QWORD *)(v2 + 56) = v23;
    *(_DWORD *)(v2 + 48) = PWSTR;
    IofCompleteRequest((PIRP)v2, 0);
  }
  if ( v8 )
  {
    if ( (byte_140C0E20C & 8) != 0 )
    {
      McTemplateK0zzd_EtwWriteTransfer(
        v20,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated_Status,
        v21,
        *(const wchar_t **)(v8 + 8),
        *(const wchar_t **)(v8 + 16),
        PWSTR);
    }
  }
}
