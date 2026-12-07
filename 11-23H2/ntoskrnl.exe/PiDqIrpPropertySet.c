/*
 * XREFs of PiDqIrpPropertySet
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     _PnpSetGenericStoreProperty
 *     _PnpValidatePropertyData
 *     ExFreePoolWithTag
 *     Feature_1784824122__private_IsEnabledDeviceUsage
 *     IofCompleteRequest
 *     PiAuDoesClientHaveAccess
 *     PiDqGetPnpObjectType
 *     PiDqOpenObjectRegKey
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlSetObjectProperty
 *     ZwClose
 */

__int64 __fastcall PiDqIrpPropertySet(PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v3; // r15
  char v4; // si
  struct _IRP *MasterIrp; // rcx
  NTSTATUS v6; // edi
  __int64 v7; // r10
  unsigned int PnpObjectType; // r12d
  unsigned int v9; // eax
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned int i; // r15d
  __int64 v13; // rsi
  int *v14; // r12
  __int64 v16; // [rsp+20h] [rbp-A8h]
  HANDLE v17; // [rsp+50h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-70h] BYREF
  __int64 v19; // [rsp+60h] [rbp-68h] BYREF
  PVOID v20; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v21[11]; // [rsp+70h] [rbp-58h] BYREF
  int v22; // [rsp+D0h] [rbp+8h]
  PVOID P; // [rsp+E8h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v19 = 0LL;
  Handle = 0LL;
  v17 = 0LL;
  P = 0LL;
  v3 = 0;
  v4 = 0;
  v20 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    goto LABEL_36;
  }
  v6 = MesDecodeBufferHandleCreate((__int64)MasterIrp, CurrentStackLocation->Parameters.Create.Options, (__int64)&v19);
  if ( v6 < 0 )
  {
    goto LABEL_37;
  }
  LODWORD(v16) = 2;
  NdrMesTypeDecode3(v19, (__int64)"TP 3\a", (__int64)&off_140001B48, (__int64)&off_140C02F40, v16, (__int64)&P);
  if ( P
    && *((_QWORD *)P + 1)
    && *((_QWORD *)P + 3)
    && *((_DWORD *)P + 4)
    && (PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)P), (v22 = PnpObjectType) != 0) )
  {
    v6 = PiDqOpenObjectRegKey(0, v7, PnpObjectType, 7u, 0, 0LL, &Handle);
    if ( v6 < 0 )
    {
      goto LABEL_37;
    }
    v9 = *((_DWORD *)P + 4);
    if ( v9 )
    {
      v10 = (_DWORD *)(*((_QWORD *)P + 3) + 20LL);
      v11 = v9;
      do
      {
        if ( !*v10 )
        {
          v3 = 1;
        }
        if ( *v10 == 1 )
        {
          v4 = 1;
        }
        v10 += 12;
        --v11;
      }
      while ( v11 );
    }
    if ( v3 && !PiAuDoesClientHaveAccess(2u) )
    {
      goto LABEL_18;
    }
    if ( !v4 )
    {
      goto LABEL_22;
    }
    if ( !PiAuDoesClientHaveAccess(0x100u) )
    {
LABEL_18:
      v6 = STATUS_ACCESS_DENIED;
      goto LABEL_37;
    }
    v6 = PiDqOpenObjectRegKey(1, *((_QWORD *)P + 1), PnpObjectType, 7u, 1, 0LL, &v17);
    if ( v6 >= 0 )
    {
LABEL_22:
      v6 = PiPnpRtlBeginOperation((__int64 **)&v20);
      if ( v6 >= 0 )
      {
        for ( i = 0; i < *((_DWORD *)P + 4); PnpObjectType = v22 )
        {
          v13 = *((_QWORD *)P + 3) + 48LL * i;
          if ( *(_DWORD *)(v13 + 20) )
          {
            v14 = (int *)(v13 + 32);
            if ( !(unsigned int)Feature_1784824122__private_IsEnabledDeviceUsage()
              || (v6 = PnpValidatePropertyData(*(__int64 **)(v13 + 40), *(_DWORD *)(v13 + 36), *v14), v6 >= 0) )
            {
              v6 = PnpSetGenericStoreProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)v17,
                     *(const wchar_t **)(v13 + 24),
                     v13,
                     *v14,
                     *(void **)(v13 + 40),
                     *(_DWORD *)(v13 + 36));
            }
            if ( v6 >= 0 )
            {
              v21[0] = 0LL;
              v21[1] = *(_QWORD *)(v13 + 24);
              v21[2] = v13;
              PiPnpRtlObjectEventWorker(*((_WORD **)P + 1), v22, 4, (__int64)v21, 1u);
            }
          }
          else
          {
            v6 = PiPnpRtlSetObjectProperty(
                   *(size_t *)&PiPnpRtlCtx,
                   *((const WCHAR **)P + 1),
                   PnpObjectType,
                   Handle,
                   *(_QWORD *)(v13 + 24),
                   v13,
                   *(_DWORD *)(v13 + 32),
                   *(STRSAFE_PCNZWCH *)(v13 + 40),
                   *(_DWORD *)(v13 + 36),
                   0);
            v14 = (int *)(v13 + 32);
          }
          if ( v6 == STATUS_NOT_FOUND )
          {
            v6 = *v14 != 0 ? 0xC0000225 : 0;
          }
          if ( v6 < 0 )
          {
            break;
          }
          ++i;
        }
      }
    }
  }
  else
  {
LABEL_36:
    v6 = STATUS_INVALID_PARAMETER;
  }
LABEL_37:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v17 )
  {
    ZwClose(v17);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( v19 )
  {
    MesHandleFree();
  }
  if ( v20 )
  {
    PiPnpRtlEndOperation((PVOID **)v20);
  }
  Irp->IoStatus.Status = v6;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v6;
}
