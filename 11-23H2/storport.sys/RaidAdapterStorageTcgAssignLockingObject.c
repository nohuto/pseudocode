/*
 * XREFs of RaidAdapterStorageTcgAssignLockingObject
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidAdapterStorageTcgAssignLockingObject(__int64 a1, PIRP Irp)
{
  char v3; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v5; // r12
  _IRP *MasterIrp; // rsi
  unsigned int Options; // ecx
  unsigned int Flink; // eax
  unsigned int v10; // eax
  int TcgProperties; // edi
  _IRP *v12; // r12
  _IRP *v13; // rax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r8
  char v17; // r11
  const wchar_t *v18; // rcx
  char v20; // [rsp+C0h] [rbp-70h]
  int v21; // [rsp+C8h] [rbp-68h]
  int MdlAddress; // [rsp+D0h] [rbp-60h]
  __int128 v23; // [rsp+E0h] [rbp-50h] BYREF
  __int128 v24; // [rsp+F0h] [rbp-40h] BYREF
  char pszDest[16]; // [rsp+100h] [rbp-30h] BYREF
  __int128 v26; // [rsp+110h] [rbp-20h]

  LOBYTE(MdlAddress) = 0;
  LOBYTE(v21) = 0;
  v3 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v24 = 0LL;
  v23 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  v26 = 0LL;
  if ( !MasterIrp )
  {
    goto LABEL_29;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x28 )
  {
    goto LABEL_29;
  }
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_29;
  }
  Flink = (unsigned int)MasterIrp->ThreadListEntry.Flink;
  if ( Flink > 0x20 )
  {
    goto LABEL_29;
  }
  v10 = Flink + 36;
  if ( v10 < 0x28 )
  {
    v10 = 40;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) != v10 || Options < v10 || ((__int64)MasterIrp->MdlAddress & 6) == 2 )
  {
LABEL_29:
    TcgProperties = -1073741811;
    goto LABEL_30;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x40 )
  {
    TcgProperties = -1073741789;
    goto LABEL_30;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
  {
    TcgProperties = -2147483631;
    goto LABEL_30;
  }
  v3 = 1;
  v12 = Irp->AssociatedIrp.MasterIrp;
  MdlAddress = (int)MasterIrp->MdlAddress;
  v21 = (int)MasterIrp->ThreadListEntry.Flink;
  if ( (MdlAddress & 1) != 0 )
  {
    v13 = MasterIrp->AssociatedIrp.MasterIrp;
  }
  else
  {
    LOBYTE(v13) = 0;
  }
  v20 = (char)v13;
  TcgProperties = RaidGetTcgProperties(a1, pszDest);
  if ( TcgProperties >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 6016) + 53LL) )
    {
      v14 = (int)MasterIrp->MdlAddress;
      if ( (v14 & 1) != 0 )
      {
        v15 = RaidAssignTcgRangeLockingObject(
                a1,
                *(_QWORD *)&MasterIrp->Flags,
                (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                ((__int64)MasterIrp->MdlAddress & 4) != 0,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v12,
                pszDest);
      }
      else
      {
        if ( (v14 & 2) == 0 )
        {
          TcgProperties = -1073741811;
          goto LABEL_27;
        }
        v15 = RaidAssignTcgNamespaceLockingObject(
                a1,
                MasterIrp->Flags,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v12,
                pszDest);
      }
      TcgProperties = v15;
      if ( v15 >= 0 )
      {
        Irp->IoStatus.Information = 64LL;
      }
      goto LABEL_27;
    }
    TcgProperties = -1073741637;
  }
LABEL_27:
  *(_DWORD *)(a1 + 128) &= ~1u;
  if ( TcgProperties >= 0 )
  {
    return RaidCompleteRequestEx(Irp, 0, TcgProperties);
  }
  v5 = v20;
LABEL_30:
  Irp->IoStatus.Information = 0LL;
  if ( v3 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v23);
    if ( (byte_1C0093A07 & 4) != 0 )
    {
      v18 = (const wchar_t *)&unk_1C0082788;
      if ( *(_QWORD *)(a1 + 5016) )
      {
        v18 = *(const wchar_t **)(a1 + 5016);
      }
      McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
        (__int64)v18,
        a1 + 5000,
        v16,
        *(_DWORD *)(a1 + 56),
        RaidNullAddress,
        SBYTE1(RaidNullAddress),
        SBYTE2(RaidNullAddress),
        (__int64)&v24,
        a1 + 5000,
        *((const wchar_t **)&v23 + 1),
        byte_1C0082FE6,
        byte_1C0082FE6,
        byte_1C0082FE6,
        v18,
        "TcgAssignLockingObject",
        pszDest,
        TcgProperties,
        MdlAddress,
        v21,
        v17,
        v5);
    }
  }
  return RaidCompleteRequestEx(Irp, 0, TcgProperties);
}
