/*
 * XREFs of RaidUnitStorageTcgRevertConfig
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     RaidDriverGetName
 *     RaidGetTcgProperties
 *     RaidRevertTcgConfiguration
 */

__int64 __fastcall RaidUnitStorageTcgRevertConfig(__int64 a1, PIRP Irp)
{
  _IRP *MasterIrp; // rdx
  _IRP *v4; // rbx
  char v5; // si
  unsigned int Options; // ecx
  unsigned int MdlAddress_high; // eax
  unsigned int v9; // eax
  int TcgProperties; // ebp
  char v11; // r11
  __int64 v12; // r9
  const wchar_t *v13; // rsi
  int v15; // [rsp+B0h] [rbp-58h]
  __int128 v16; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD pszDest[2]; // [rsp+C8h] [rbp-40h] BYREF

  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  v4 = 0LL;
  v5 = 0;
  v16 = 0LL;
  memset(pszDest, 0, sizeof(pszDest));
  if ( !MasterIrp )
  {
    goto LABEL_14;
  }
  Options = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x14 )
  {
    goto LABEL_14;
  }
  v4 = MasterIrp;
  if ( MasterIrp->Type != 1 )
  {
    goto LABEL_14;
  }
  MdlAddress_high = HIDWORD(MasterIrp->MdlAddress);
  if ( MdlAddress_high > 0x20 )
  {
    goto LABEL_14;
  }
  v9 = MdlAddress_high + 16;
  if ( v9 < 0x14 )
  {
    v9 = 20;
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
        TcgProperties = RaidRevertTcgConfiguration(
                          (int *)a1,
                          (__int64)v4->MdlAddress & 1,
                          HIDWORD(v4->MdlAddress),
                          &v4->Flags,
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
      v15 = *(_DWORD *)(a1 + 96);
      RaidDriverGetName(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64)&v16);
      v12 = *(_QWORD *)(a1 + 24);
      if ( (byte_1C0093A07 & 4) != 0 )
      {
        v13 = (const wchar_t *)&unk_1C0082788;
        if ( *(_QWORD *)(v12 + 5016) )
        {
          v13 = *(const wchar_t **)(v12 + 5016);
        }
        McTemplateK0quuujjzssszssdxxxx_EtwWriteTransfer(
          LODWORD(v4->MdlAddress),
          a1 + 186,
          a1 + 169,
          *(_DWORD *)(v12 + 56),
          v11,
          SBYTE1(v15),
          SBYTE2(v15),
          a1 + 2024,
          v12 + 5000,
          *((const wchar_t **)&v16 + 1),
          (const char *)(a1 + 160),
          (const char *)(a1 + 169),
          (const char *)(a1 + 186),
          v13,
          "TcgRevertConfiguration",
          (const char *)pszDest,
          TcgProperties,
          (char)v4->MdlAddress,
          HIDWORD(v4->MdlAddress),
          0,
          0);
      }
    }
  }
  return RaidCompleteRequestEx(Irp, 0, TcgProperties);
}
