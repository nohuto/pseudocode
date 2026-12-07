/*
 * XREFs of PiSwIrpInterfaceRegister
 * Callers:
 *     PiSwDispatch
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IopRegisterDeviceInterface
 *     KeLeaveCriticalRegion
 *     McTemplateK0zz_EtwWriteTransfer
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     PiSwDeviceFindInterfaceEntry
 *     PiSwDeviceInterfaceSetState
 *     PiSwDeviceOperationsAllowed
 *     PiSwInterfaceCreate
 *     PiSwInterfaceFree
 *     PiSwPropertySet
 *     PiSwUpdateArrayProperties
 *     PiSwValidatePropertyArray
 *     RtlStringCbCopyW
 */

__int64 __fastcall PiSwIrpInterfaceRegister(PIRP Irp, __int64 a2, __int64 a3)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 FsContext2; // rsi
  struct _IRP *MasterIrp; // rcx
  int updated; // edi
  __int64 v8; // r8
  unsigned int v9; // edx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 *InterfaceEntry; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r8
  struct _KTHREAD *v18; // rax
  __int64 v19; // r11
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _KTHREAD *v24; // rax
  PVOID v25; // r14
  _QWORD *v26; // rcx
  PVOID *v27; // rax
  __int64 v28; // [rsp+20h] [rbp-88h]
  PVOID P; // [rsp+30h] [rbp-78h] BYREF
  PVOID v30; // [rsp+38h] [rbp-70h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+40h] [rbp-68h] BYREF
  __int64 v32[12]; // [rsp+48h] [rbp-60h] BYREF
  char v33; // [rsp+B8h] [rbp+10h]
  int v34; // [rsp+C8h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v32[1] = (__int64)CurrentStackLocation;
  FsContext2 = (__int64)CurrentStackLocation->FileObject->FsContext2;
  v32[2] = FsContext2;
  v32[0] = 0LL;
  P = 0LL;
  v30 = 0LL;
  pszSrc = 0LL;
  v34 = 0;
  v33 = 0;
  if ( (byte_140C0E20C & 8) != 0 )
  {
    McTemplateK0zz_EtwWriteTransfer(
      (__int64)Irp,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Start,
      a3,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16));
  }
  v32[3] = (__int64)&Irp->AssociatedIrp;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    updated = -1073741811;
    goto LABEL_42;
  }
  updated = MesDecodeBufferHandleCreate(
              (__int64)MasterIrp,
              CurrentStackLocation->Parameters.Create.Options,
              (__int64)v32);
  if ( updated >= 0 )
  {
    LODWORD(v28) = 2;
    NdrMesTypeDecode3(v32[0], (__int64)"TP 3\a", (__int64)&off_140A7A2A8, (__int64)&off_140C02F50, v28, (__int64)&P);
    if ( P
      && *(_QWORD *)P
      && ((v8 = *((_QWORD *)P + 3)) != 0 || !*((_DWORD *)P + 4))
      && ((v9 = *((_DWORD *)P + 4)) != 0 || !v8) )
    {
      updated = PiSwValidatePropertyArray(*((_QWORD *)P + 3), v9);
      if ( updated >= 0 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
        if ( !PiSwDeviceOperationsAllowed(FsContext2) || (*(_DWORD *)(FsContext2 + 64) & 8) != 0 )
        {
          updated = -1073741637;
        }
        else
        {
          updated = IopRegisterDeviceInterface(
                      *(wchar_t **)(FsContext2 + 80),
                      *(int **)P,
                      *((const wchar_t **)P + 1),
                      1,
                      (PVOID *)&pszSrc,
                      (__int64)&v34);
          if ( updated >= 0 )
          {
            if ( (byte_140C0E20C & 8) != 0 )
            {
              McTemplateK0zzz_EtwWriteTransfer(
                v11,
                (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_InterfaceRegistered,
                v12,
                *(const wchar_t **)(FsContext2 + 8),
                *(const wchar_t **)(FsContext2 + 16),
                pszSrc);
            }
            v13 = *(_QWORD *)(FsContext2 + 120);
            if ( v13 )
            {
              *(_DWORD *)(v13 + 48) |= v34;
            }
            InterfaceEntry = PiSwDeviceFindInterfaceEntry(FsContext2, pszSrc);
            v30 = InterfaceEntry;
            if ( InterfaceEntry )
            {
              updated = PiSwUpdateArrayProperties(
                          InterfaceEntry[3],
                          *((_DWORD *)InterfaceEntry + 8),
                          *((_QWORD *)P + 3),
                          *((_DWORD *)P + 4));
LABEL_21:
              ExReleaseResourceLite(&PiSwLockObj);
              KeLeaveCriticalRegion();
              if ( updated < 0 )
              {
                goto LABEL_42;
              }
              v17 = *((_QWORD *)P + 3);
              if ( v17 )
              {
                updated = PiSwPropertySet(*((const WCHAR **)v30 + 2), 3u, v17, *((_DWORD *)P + 4));
              }
              if ( updated < 0 )
              {
                goto LABEL_42;
              }
              v18 = KeGetCurrentThread();
              --v18->KernelApcDisable;
              ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
              updated = PiSwDeviceInterfaceSetState(FsContext2, (__int64)v30, *((_BYTE *)P + 32));
              goto LABEL_26;
            }
            updated = PiSwInterfaceCreate(pszSrc, *((_QWORD *)P + 3), *((_DWORD *)P + 4), &v30);
            if ( updated >= 0 )
            {
              v33 = 1;
              v15 = *(_QWORD **)(FsContext2 + 192);
              if ( *v15 != FsContext2 + 184 )
              {
                goto LABEL_54;
              }
              v16 = v30;
              *(_QWORD *)v30 = FsContext2 + 184;
              v16[1] = v15;
              *v15 = v16;
              *(_QWORD *)(FsContext2 + 192) = v16;
              goto LABEL_21;
            }
          }
        }
LABEL_26:
        ExReleaseResourceLite(&PiSwLockObj);
        KeLeaveCriticalRegion();
        if ( updated < 0 )
        {
          goto LABEL_42;
        }
        updated = RtlStringCbCopyW(
                    (NTSTRSAFE_PWSTR)Irp->AssociatedIrp.MasterIrp,
                    CurrentStackLocation->Parameters.Read.Length,
                    pszSrc);
        if ( updated >= 0 )
        {
          v20 = -1LL;
          do
          {
            ++v20;
          }
          while ( *(_WORD *)(v19 + 2 * v20) );
          Irp->IoStatus.Information = 2 * v20 + 2;
        }
      }
    }
    else
    {
      updated = -1073741811;
    }
  }
  if ( updated >= 0 )
  {
    goto LABEL_32;
  }
LABEL_42:
  if ( v30 && v33 )
  {
    v24 = KeGetCurrentThread();
    --v24->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
    v25 = v30;
    v26 = *(_QWORD **)v30;
    v27 = (PVOID *)*((_QWORD *)v30 + 1);
    if ( *(PVOID *)(*(_QWORD *)v30 + 8LL) == v30 && *v27 == v30 )
    {
      *v27 = v26;
      v26[1] = v27;
      ExReleaseResourceLite(&PiSwLockObj);
      KeLeaveCriticalRegion();
      PiSwInterfaceFree(v25);
      goto LABEL_32;
    }
LABEL_54:
    __fastfail(3u);
  }
LABEL_32:
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( pszSrc )
  {
    ExFreePoolWithTag((PVOID)pszSrc, 0);
  }
  if ( v32[0] )
  {
    MesHandleFree();
  }
  Irp->IoStatus.Status = updated;
  IofCompleteRequest(Irp, 0);
  if ( (byte_140C0E20C & 8) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      v21,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_RegisterInterface_Stop,
      v22,
      *(const wchar_t **)(FsContext2 + 8),
      *(const wchar_t **)(FsContext2 + 16),
      updated);
  }
  return (unsigned int)updated;
}
