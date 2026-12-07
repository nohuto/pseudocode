/*
 * XREFs of ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall_nop
 *     EngAcquireSemaphore
 *     EtwTraceGreLockAcquireSemaphoreExclusive
 *     EtwTraceGreLockReleaseSemaphore
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall DxgkEngOpenAdapterFromHdc(struct _D3DKMT_OPENADAPTERFROMHDC *a1)
{
  struct _D3DKMT_OPENADAPTERFROMHDC *v2; // rax
  NTSTATUS DeviceObjectPointer; // edi
  int v4; // r14d
  __int64 v5; // rbx
  _DEVICE_OBJECT *v6; // rcx
  int v7; // r8d
  int v8; // esi
  int v9; // edx
  const WCHAR *v10; // rdx
  _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  PDEVICE_OBJECT v13; // rcx
  __int64 DxgkWin32kInterface; // rax
  _DWORD *p_hAdapter; // rdx
  _QWORD *p_AdapterLuid; // rdx
  _DWORD *p_VidPnSourceId; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  _BOOL8 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-98h] BYREF
  __int64 v27; // [rsp+30h] [rbp-88h]
  _BYTE v28[24]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD v29[13]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v30; // [rsp+C8h] [rbp+10h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+D0h] [rbp+18h] BYREF
  PFILE_OBJECT FileObject; // [rsp+D8h] [rbp+20h] BYREF

  v2 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v2 = (struct _D3DKMT_OPENADAPTERFROMHDC *)MmUserProbeAddress;
  }
  DestinationString = *(UNICODE_STRING *)&v2->hDc;
  v27 = *(_QWORD *)&v2->AdapterLuid.HighPart;
  DeviceObjectPointer = STATUS_INVALID_PARAMETER;
  v4 = 0;
  FileObject = 0LL;
  DeviceObject = 0LL;
  DCOBJ::DCOBJ((DCOBJ *)v29, *(struct HOBJ__ **)&DestinationString.Length);
  if ( v29[0] )
  {
    v5 = *(_QWORD *)(v29[0] + 48LL);
    v30 = v5;
    if ( v5 )
    {
      EngAcquireSemaphore(*(HSEMAPHORE *)(v5 + 48));
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"po.hsemDevLock()", *(_QWORD *)(v5 + 48), 11);
      v7 = *(_DWORD *)(v5 + 40);
      v8 = 1;
      if ( (v7 & 0x20001) != 1 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v30) )
      {
        v4 = *(_DWORD *)(*(_QWORD *)(v5 + 2552) + 248LL);
        DestinationString = 0LL;
        v10 = *(const WCHAR **)(v5 + 2552);
LABEL_8:
        RtlInitUnicodeString(&DestinationString, v10);
        DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
        goto LABEL_9;
      }
      if ( v9 == 1
        && (v19 = *(_QWORD *)(v5 + 2552)) != 0
        && (v6 = *(_DEVICE_OBJECT **)(v19 + 296)) != 0LL
        && (*(_DWORD *)(v19 + 164) & 4) != 0 )
      {
        v4 = *(_DWORD *)(v19 + 248);
      }
      else
      {
LABEL_35:
        if ( (v7 & 0x20000) != 0 )
        {
          goto LABEL_9;
        }
        v20 = *(_QWORD *)(v5 + 2552);
        if ( !v20 || (*(_DWORD *)(v20 + 160) & 0x4000000) == 0 )
        {
          goto LABEL_9;
        }
        v21 = *(_QWORD *)(SGDGetSessionState(v6) + 24);
        v22 = (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu;
        if ( (unsigned __int16)(gProtocolType - 1) > 0xFFFDu
          || !*(_QWORD *)(v21 + 3096)
          || (PVOID)PsGetCurrentProcess(v22, v21, 65533LL) == gpepCSRSS
          || UserIsCurrentProcessDwm(v22, v23, v24) )
        {
          v8 = 0;
        }
        if ( !v8 )
        {
          goto LABEL_9;
        }
        v4 = *(_DWORD *)(*(_QWORD *)(v5 + 2552) + 248LL);
        v25 = *(_QWORD *)(SGDGetSessionState(v22) + 24);
        if ( *(_DWORD *)(v25 + 3080) )
        {
          DestinationString = 0LL;
          v10 = (const WCHAR *)(v25 + 3104);
          goto LABEL_8;
        }
        v6 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v5 + 2552) + 296LL);
        if ( !v6 )
        {
LABEL_9:
          EtwTraceGreLockReleaseSemaphore((__int64)L"po.hsemDevLock()", *(_QWORD *)(v5 + 48));
          v11 = *(_ERESOURCE **)(v5 + 48);
          if ( v11 )
          {
            ExReleaseResourceAndLeaveCriticalRegion(v11);
            PsLeavePriorityRegion(v12);
          }
          goto LABEL_11;
        }
      }
      DeviceObject = v6;
      ObfReferenceObject(v6);
      DeviceObjectPointer = 0;
      goto LABEL_9;
    }
  }
LABEL_11:
  memset(v28, 0, sizeof(v28));
  if ( DeviceObjectPointer < 0 )
  {
    goto LABEL_40;
  }
  v13 = DeviceObject;
  *(_QWORD *)v28 = DeviceObject;
  if ( FileObject )
  {
    ObfReferenceObject(DeviceObject);
    ObfDereferenceObject(FileObject);
    FileObject = 0LL;
  }
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v13);
  DeviceObjectPointer = (*(__int64 (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 64))(v28);
  ObfDereferenceObject(DeviceObject);
  DeviceObject = 0LL;
  if ( DeviceObjectPointer < 0 )
  {
LABEL_40:
    *(_QWORD *)&v28[8] = 0LL;
    *(_DWORD *)&v28[16] = 0;
    v4 = 0;
  }
  p_hAdapter = &a1->hAdapter;
  if ( (unsigned __int64)&a1->hAdapter >= MmUserProbeAddress )
  {
    p_hAdapter = (_DWORD *)MmUserProbeAddress;
  }
  *p_hAdapter = *(_DWORD *)&v28[8];
  p_AdapterLuid = &a1->AdapterLuid;
  if ( (unsigned __int64)&a1->AdapterLuid >= MmUserProbeAddress )
  {
    p_AdapterLuid = (_QWORD *)MmUserProbeAddress;
  }
  *p_AdapterLuid = *(_QWORD *)&v28[12];
  p_VidPnSourceId = &a1->VidPnSourceId;
  if ( (unsigned __int64)&a1->VidPnSourceId >= MmUserProbeAddress )
  {
    p_VidPnSourceId = (_DWORD *)MmUserProbeAddress;
  }
  *p_VidPnSourceId = v4;
  DCOBJ::~DCOBJ((DCOBJ *)v29);
  return (unsigned int)DeviceObjectPointer;
}
