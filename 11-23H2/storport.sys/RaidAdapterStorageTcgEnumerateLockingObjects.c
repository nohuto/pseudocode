/*
 * XREFs of RaidAdapterStorageTcgEnumerateLockingObjects
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     memset_0
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidFillTcgLockingObjects
 *     RaidGetTcgLockingObjects
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidAdapterStorageTcgEnumerateLockingObjects(__int64 a1, _IRP *a2)
{
  char v2; // r12
  __int64 MasterIrp; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  int TcgProperties; // edi
  __int64 v8; // rcx
  _IRP *v9; // r12
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  const wchar_t *v14; // rcx
  int Length; // [rsp+B4h] [rbp-7Ch] BYREF
  int v17; // [rsp+B8h] [rbp-78h]
  PVOID P; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-68h]
  __int64 v20; // [rsp+D0h] [rbp-60h]
  __int64 v21; // [rsp+D8h] [rbp-58h]
  __int64 v22; // [rsp+E0h] [rbp-50h]
  __int128 v23; // [rsp+E8h] [rbp-48h] BYREF
  __int128 v24; // [rsp+F8h] [rbp-38h] BYREF
  _OWORD v25[2]; // [rsp+108h] [rbp-28h] BYREF

  P = 0LL;
  v22 = 0LL;
  v2 = 0;
  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  MasterIrp = (__int64)a2->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v17 = RaidNullAddress;
  v24 = 0LL;
  v23 = 0LL;
  memset(v25, 0, sizeof(v25));
  if ( MasterIrp
    && CurrentStackLocation->Parameters.Create.Options >= 0x20
    && *(_WORD *)MasterIrp == 1
    && *(_DWORD *)(MasterIrp + 4) == 32 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
    {
      TcgProperties = -1073741789;
      goto LABEL_20;
    }
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
    {
      TcgProperties = -2147483631;
      goto LABEL_20;
    }
    v8 = *(unsigned int *)(MasterIrp + 12);
    v9 = a2->AssociatedIrp.MasterIrp;
    v22 = *(unsigned int *)(MasterIrp + 8);
    v21 = v8;
    if ( (v22 & 1) != 0 )
    {
      v20 = *(_QWORD *)(MasterIrp + 16);
      v19 = *(_QWORD *)(MasterIrp + 24);
    }
    else
    {
      v10 = *(unsigned int *)(MasterIrp + 16);
      v19 = 0LL;
      v20 = v10;
    }
    TcgProperties = RaidGetTcgProperties(a1, (char *)v25);
    if ( TcgProperties < 0 )
    {
      goto LABEL_18;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 6016) + 53LL) )
    {
      TcgProperties = RaidGetTcgLockingObjects((int *)a1, &P, (char *)v25);
      if ( TcgProperties < 0 )
      {
LABEL_18:
        *(_DWORD *)(a1 + 128) &= ~1u;
        v2 = 1;
        goto LABEL_20;
      }
      v12 = *(_QWORD *)(a1 + 6016);
      Length = CurrentStackLocation->Parameters.Read.Length;
      RaidFillTcgLockingObjects(v12, (__int64)P, MasterIrp, &Length, v9);
      v11 = (unsigned int)Length;
    }
    else
    {
      memset_0(v9, 0, CurrentStackLocation->Parameters.Read.Length);
      v9->Type = 1;
      v11 = 16LL;
      *(_DWORD *)(&v9->Size + 1) = 16;
    }
    a2->IoStatus.Information = v11;
    goto LABEL_18;
  }
  TcgProperties = -1073741811;
LABEL_20:
  if ( P )
  {
    ExFreePoolWithTag(P, 'CTaR');
  }
  if ( TcgProperties < 0 )
  {
    a2->IoStatus.Information = 0LL;
    if ( v2 )
    {
      RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v23);
      if ( (byte_1C0093A07 & 4) != 0 )
      {
        v14 = (const wchar_t *)&unk_1C0082788;
        if ( *(_QWORD *)(a1 + 5016) )
        {
          v14 = *(const wchar_t **)(a1 + 5016);
        }
        McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
          (__int64)v14,
          a1 + 5000,
          v13,
          *(_DWORD *)(a1 + 56),
          RaidNullAddress,
          SBYTE1(v17),
          SBYTE2(v17),
          (__int64)&v24,
          a1 + 5000,
          *((const wchar_t **)&v23 + 1),
          byte_1C0082FE6,
          byte_1C0082FE6,
          byte_1C0082FE6,
          v14,
          "TcgEnumerateLockingObjects",
          (const char *)v25,
          TcgProperties,
          v22,
          v21,
          v20,
          v19);
      }
    }
  }
  return RaidCompleteRequestEx(a2, 0, TcgProperties);
}
