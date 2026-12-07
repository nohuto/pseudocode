/*
 * XREFs of RaidUnitStorageTcgAssignLockingObject
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidUnitStorageTcgAssignLockingObject(__int64 a1, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v4; // r14
  char v5; // r15
  __int64 v6; // r12
  _IRP *v7; // r13
  _IRP *MasterIrp; // rbx
  unsigned int Options; // ecx
  unsigned int Flink; // eax
  unsigned int v12; // eax
  int TcgProperties; // edi
  _IRP *v14; // r14
  int v15; // ecx
  int v16; // eax
  char v17; // r11
  __int64 v18; // r9
  const wchar_t *v19; // rax
  __int64 v20; // r10
  int v21; // r9d
  const wchar_t *v22; // r8
  int v24; // [rsp+B0h] [rbp-88h]
  int v25; // [rsp+B8h] [rbp-80h]
  int MdlAddress; // [rsp+C0h] [rbp-78h]
  __int128 v27; // [rsp+C8h] [rbp-70h] BYREF
  _OWORD pszDest[2]; // [rsp+D8h] [rbp-60h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  LOBYTE(v25) = 0;
  v5 = 0;
  LOBYTE(v6) = 0;
  LOBYTE(v7) = 0;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v27 = 0LL;
  memset(pszDest, 0, sizeof(pszDest));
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
  v12 = Flink + 36;
  if ( v12 < 0x28 )
  {
    v12 = 40;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) != v12 || Options < v12 || ((__int64)MasterIrp->MdlAddress & 6) == 2 )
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
  if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 456), 3u) == 1 )
  {
    TcgProperties = -2147483631;
    goto LABEL_30;
  }
  v5 = 1;
  v14 = Irp->AssociatedIrp.MasterIrp;
  MdlAddress = (int)MasterIrp->MdlAddress;
  v25 = (int)MasterIrp->ThreadListEntry.Flink;
  if ( (MdlAddress & 1) != 0 )
  {
    v6 = *(_QWORD *)&MasterIrp->Flags;
    v7 = MasterIrp->AssociatedIrp.MasterIrp;
  }
  else
  {
    LODWORD(v6) = MasterIrp->Flags;
  }
  TcgProperties = RaidGetTcgProperties(a1, (char *)pszDest);
  if ( TcgProperties >= 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 3504) + 53LL) )
    {
      v15 = (int)MasterIrp->MdlAddress;
      if ( (v15 & 1) != 0 )
      {
        v16 = RaidAssignTcgRangeLockingObject(
                a1,
                *(_QWORD *)&MasterIrp->Flags,
                (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                ((__int64)MasterIrp->MdlAddress & 4) != 0,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v14,
                (NTSTRSAFE_PSTR)pszDest);
      }
      else
      {
        if ( (v15 & 2) == 0 )
        {
          TcgProperties = -1073741811;
          goto LABEL_27;
        }
        v16 = RaidAssignTcgNamespaceLockingObject(
                a1,
                MasterIrp->Flags,
                (unsigned int)MasterIrp->ThreadListEntry.Flink,
                (char *)&MasterIrp->ThreadListEntry.Flink + 4,
                v14,
                (NTSTRSAFE_PSTR)pszDest);
      }
      TcgProperties = v16;
      if ( v16 >= 0 )
      {
        Irp->IoStatus.Information = 64LL;
      }
      goto LABEL_27;
    }
    TcgProperties = -1073741637;
  }
LABEL_27:
  *(_DWORD *)(a1 + 456) &= ~8u;
  if ( TcgProperties >= 0 )
  {
    return RaidCompleteRequestEx(Irp, 0, TcgProperties);
  }
  v4 = MdlAddress;
LABEL_30:
  Irp->IoStatus.Information = 0LL;
  if ( v5 )
  {
    v24 = *(_DWORD *)(a1 + 96);
    RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v27);
    v18 = *(_QWORD *)(a1 + 24);
    if ( (byte_1C0093A07 & 4) != 0 )
    {
      v19 = *(const wchar_t **)(v18 + 5016);
      v20 = v18 + 5000;
      v21 = *(_DWORD *)(v18 + 56);
      v22 = (const wchar_t *)&unk_1C0082788;
      if ( v19 )
      {
        v22 = v19;
      }
      McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
        a1 + 169,
        a1 + 160,
        (__int64)v22,
        v21,
        v17,
        SBYTE1(v24),
        SBYTE2(v24),
        a1 + 2024,
        v20,
        *((const wchar_t **)&v27 + 1),
        (const char *)(a1 + 160),
        (const char *)(a1 + 169),
        (const char *)(a1 + 186),
        v22,
        "TcgAssignLockingObject",
        (const char *)pszDest,
        TcgProperties,
        v4,
        v25,
        v6,
        (char)v7);
    }
  }
  return RaidCompleteRequestEx(Irp, 0, TcgProperties);
}
