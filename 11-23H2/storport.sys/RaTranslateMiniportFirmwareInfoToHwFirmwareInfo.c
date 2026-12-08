/*
 * XREFs of RaTranslateMiniportFirmwareInfoToHwFirmwareInfo
 * Callers:
 *     RaidAdapterHwFirmwareGetInfoIoctl
 *     RaUnitHwFirmwareGetInfoIoctl
 * Callees:
 *     <none>
 */

__int64 __fastcall RaTranslateMiniportFirmwareInfoToHwFirmwareInfo(_IRP *a1, __int64 a2)
{
  __int64 v2; // r9
  unsigned int v3; // esi
  _IRP *MasterIrp; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int v6; // r10d
  int v7; // edi
  __int64 v8; // rbx
  char *v9; // r11
  char v10; // cl
  int v11; // eax
  int v13; // edi
  __int64 v14; // rbx
  char *v15; // r11

  v2 = *(unsigned int *)(a2 + 44);
  v3 = 0;
  MasterIrp = a1->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v6 = 56;
  *(_DWORD *)&MasterIrp->Type = 56;
  *(_DWORD *)(&MasterIrp->Size + 1) = 56;
  if ( *(_QWORD *)(v2 + a2) == 0x1800000002LL )
  {
    v7 = 0;
    LOBYTE(MasterIrp->MdlAddress) ^= (LOBYTE(MasterIrp->MdlAddress) ^ *(_BYTE *)(v2 + a2 + 8)) & 1;
    BYTE1(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 9);
    BYTE2(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 10);
    BYTE3(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 11);
    BYTE4(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 12);
    MasterIrp->Flags = *(_DWORD *)(v2 + a2 + 16);
    *(&MasterIrp->Flags + 1) = *(_DWORD *)(v2 + a2 + 20);
    if ( !*(_BYTE *)(v2 + a2 + 9) )
    {
      goto LABEL_9;
    }
    v8 = v2 + a2 + 25;
    v9 = (char *)&MasterIrp->AssociatedIrp.SystemBuffer + 4;
    do
    {
      if ( CurrentStackLocation->Parameters.Read.Length < (unsigned __int64)(32LL * v7 + 56) )
      {
        v3 = -2147483643;
      }
      else
      {
        v10 = v9[5];
        *((_DWORD *)v9 - 1) = 32;
        *(_DWORD *)v9 = 32;
        v9[4] = *(_BYTE *)(v8 - 1);
        v9[5] ^= (*(_BYTE *)v8 ^ v10) & 1;
        *(_OWORD *)(v9 + 12) = *(_OWORD *)(v8 + 7);
      }
      v11 = *(unsigned __int8 *)(v2 + a2 + 9);
      ++v7;
      v8 += 24LL;
      v9 += 32;
    }
    while ( v7 < v11 );
  }
  else
  {
    v13 = 0;
    LOBYTE(MasterIrp->MdlAddress) ^= (LOBYTE(MasterIrp->MdlAddress) ^ *(_BYTE *)(v2 + a2 + 8)) & 1;
    BYTE1(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 9);
    BYTE2(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 10);
    BYTE3(MasterIrp->MdlAddress) = *(_BYTE *)(v2 + a2 + 11);
    BYTE4(MasterIrp->MdlAddress) = 0;
    MasterIrp->Flags = 4096;
    *(&MasterIrp->Flags + 1) = 0x10000;
    if ( !*(_BYTE *)(v2 + a2 + 9) )
    {
      goto LABEL_9;
    }
    v14 = v2 + a2 + 17;
    v15 = (char *)&MasterIrp->AssociatedIrp.SystemBuffer + 4;
    do
    {
      if ( CurrentStackLocation->Parameters.Read.Length < (unsigned __int64)(32LL * v13 + 56) )
      {
        v3 = -2147483643;
      }
      else
      {
        *((_DWORD *)v15 - 1) = 32;
        *(_DWORD *)v15 = 32;
        v15[4] = *(_BYTE *)(v14 - 1);
        v15[5] ^= (v15[5] ^ *(_BYTE *)v14) & 1;
        *(_QWORD *)(v15 + 12) = *(_QWORD *)(v14 + 7);
      }
      v11 = *(unsigned __int8 *)(v2 + a2 + 9);
      ++v13;
      v14 += 16LL;
      v15 += 32;
    }
    while ( v13 < v11 );
  }
  if ( (_BYTE)v11 )
  {
    v6 = 32 * (unsigned __int8)v11 + 24;
  }
LABEL_9:
  *(_DWORD *)(&MasterIrp->Size + 1) = v6;
  return v3;
}
