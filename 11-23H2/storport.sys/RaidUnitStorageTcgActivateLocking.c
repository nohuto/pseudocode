/*
 * XREFs of RaidUnitStorageTcgActivateLocking
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     RaidActivateTcgLocking
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 */

__int64 __fastcall RaidUnitStorageTcgActivateLocking(__int64 a1, PIRP Irp)
{
  _IRP *MasterIrp; // rdx
  _IRP *v4; // rbx
  char v5; // di
  unsigned int Options; // ecx
  unsigned int Flags; // eax
  unsigned int v9; // eax
  int TcgProperties; // r14d
  char v11; // r11
  __int64 v12; // r9
  const wchar_t *v13; // rax
  __int64 v14; // rdi
  int v15; // r9d
  const wchar_t *v16; // rbp
  int v18; // [rsp+B0h] [rbp-68h]
  __int128 v19; // [rsp+B8h] [rbp-60h] BYREF
  _OWORD pszDest[2]; // [rsp+C8h] [rbp-50h] BYREF

  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v4 = 0LL;
  v5 = 0;
  v19 = 0LL;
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
  v4 = MasterIrp;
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
    if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 456), 3u) == 1 )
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
                          BYTE4(v4->MdlAddress),
                          BYTE5(v4->MdlAddress),
                          v4->Flags,
                          &v4->Flags + 1,
                          (NTSTRSAFE_PSTR)pszDest);
      }
      *(_DWORD *)(a1 + 456) &= ~8u;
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
      v18 = *(_DWORD *)(a1 + 96);
      RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v19);
      v12 = *(_QWORD *)(a1 + 24);
      if ( (byte_1C0093A07 & 4) != 0 )
      {
        v13 = *(const wchar_t **)(v12 + 5016);
        v14 = v12 + 5000;
        v15 = *(_DWORD *)(v12 + 56);
        v16 = (const wchar_t *)&unk_1C0082788;
        if ( v13 )
        {
          v16 = v13;
        }
        McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
          BYTE5(v4->MdlAddress),
          BYTE4(v4->MdlAddress),
          a1 + 186,
          v15,
          v11,
          SBYTE1(v18),
          SBYTE2(v18),
          a1 + 2024,
          v14,
          *((const wchar_t **)&v19 + 1),
          (const char *)(a1 + 160),
          (const char *)(a1 + 169),
          (const char *)(a1 + 186),
          v16,
          "TcgActivateLocking",
          (const char *)pszDest,
          TcgProperties,
          BYTE4(v4->MdlAddress),
          BYTE5(v4->MdlAddress),
          v4->Flags,
          0);
      }
    }
  }
  return RaidCompleteRequestEx(Irp, 0, TcgProperties);
}
