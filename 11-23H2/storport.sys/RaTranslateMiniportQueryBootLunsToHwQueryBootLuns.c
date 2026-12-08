/*
 * XREFs of RaTranslateMiniportQueryBootLunsToHwQueryBootLuns
 * Callers:
 *     RaidAdapterQueryBootLunsIoctl
 * Callees:
 *     RaidAdapterFindUnit
 */

__int64 __fastcall RaTranslateMiniportQueryBootLunsToHwQueryBootLuns(__int64 a1, _IRP *a2, __int64 a3)
{
  _IRP *MasterIrp; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int v6; // ebx
  int v8; // eax
  unsigned __int64 v9; // rcx
  unsigned int v10; // ebp
  _QWORD *Unit; // rax
  int v13; // [rsp+58h] [rbp+20h]

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 0;
  HIBYTE(v13) = 0;
  v8 = *(_DWORD *)(a3 + 36);
  if ( v8 )
  {
    v9 = 16 * ((unsigned int)(v8 - 1) + 2LL);
  }
  else
  {
    v9 = 32LL;
  }
  *(_DWORD *)&MasterIrp->Type = 1;
  *(_DWORD *)(&MasterIrp->Size + 1) = v9;
  if ( CurrentStackLocation->Parameters.Read.Length >= v9 )
  {
    v10 = 0;
    LODWORD(MasterIrp->MdlAddress) = *(_DWORD *)(a3 + 36);
    for ( HIDWORD(MasterIrp->MdlAddress) = *(_DWORD *)(a3 + 40); v10 < *(_DWORD *)(a3 + 36); ++v10 )
    {
      BYTE2(v13) = *(_BYTE *)(a3 + 8LL * v10 + 51);
      LOWORD(v13) = *(_WORD *)(a3 + 8LL * v10 + 49);
      Unit = RaidAdapterFindUnit(a1, v13);
      if ( Unit )
      {
        *((_OWORD *)&MasterIrp->Flags + v10) = *(_OWORD *)(Unit + 253);
      }
    }
  }
  else
  {
    return (unsigned int)-2147483643;
  }
  return v6;
}
