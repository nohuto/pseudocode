/*
 * XREFs of RaidAdapterStorageTcgActivateLocking
 * Callers:
 *     RaidAdapterDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     RaidActivateTcgLocking
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidAdapterStorageTcgActivateLocking(__int64 a1, PIRP Irp)
{
  _IRP *v3; // rbp
  _IRP *MasterIrp; // rdx
  char v5; // r15
  unsigned int Options; // ecx
  unsigned int Flags; // eax
  unsigned int v9; // eax
  int TcgProperties; // edi
  const wchar_t *v11; // r8
  __int128 v13; // [rsp+B8h] [rbp-70h] BYREF
  __int128 v14; // [rsp+C8h] [rbp-60h] BYREF
  _OWORD pszDest[2]; // [rsp+D8h] [rbp-50h] BYREF

  v3 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v5 = 0;
  v14 = 0LL;
  v13 = 0LL;
  memset(pszDest, 0, sizeof(pszDest));
  if ( !MasterIrp )
  {
    goto LABEL_14;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x18 )
  {
    goto LABEL_14;
  }
  v3 = MasterIrp;
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_14;
  }
  Flags = MasterIrp->Flags;
  if ( Flags > 0x20 )
  {
    goto LABEL_14;
  }
  v9 = Flags + 20;
  if ( v9 < 0x18 )
  {
    v9 = 24;
  }
  if ( *(_DWORD *)(&MasterIrp->Size + 1) == v9 && Options >= v9 )
  {
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 128), 0) == 1 )
    {
      TcgProperties = -2147483631;
    }
    else
    {
      v5 = 1;
      TcgProperties = RaidGetTcgProperties(a1, (char *)pszDest);
      if ( TcgProperties >= 0 )
      {
        TcgProperties = RaidActivateTcgLocking(
                          a1,
                          BYTE4(v3->MdlAddress),
                          BYTE5(v3->MdlAddress),
                          v3->Flags,
                          &v3->Flags + 1,
                          (NTSTRSAFE_PSTR)pszDest);
      }
      *(_DWORD *)(a1 + 128) &= ~1u;
    }
  }
  else
  {
LABEL_14:
    TcgProperties = -1073741811;
  }
  Irp->IoStatus.Information = 0LL;
  if ( TcgProperties < 0 )
  {
    if ( v5 )
    {
      RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)&v13);
      if ( (byte_1C0093A07 & 4) != 0 )
      {
        v11 = (const wchar_t *)&unk_1C0082788;
        if ( *(_QWORD *)(a1 + 5016) )
        {
          v11 = *(const wchar_t **)(a1 + 5016);
        }
        McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
          BYTE5(v3->MdlAddress),
          BYTE4(v3->MdlAddress),
          (__int64)v11,
          *(_DWORD *)(a1 + 56),
          RaidNullAddress,
          SBYTE1(RaidNullAddress),
          SBYTE2(RaidNullAddress),
          (__int64)&v14,
          a1 + 5000,
          *((const wchar_t **)&v13 + 1),
          byte_1C0082FE6,
          byte_1C0082FE6,
          byte_1C0082FE6,
          v11,
          "TcgActivateLocking",
          (const char *)pszDest,
          TcgProperties,
          BYTE4(v3->MdlAddress),
          BYTE5(v3->MdlAddress),
          v3->Flags,
          0);
      }
    }
  }
  return RaidCompleteRequestEx(Irp, 0, TcgProperties);
}
