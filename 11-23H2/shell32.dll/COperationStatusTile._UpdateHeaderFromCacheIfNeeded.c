/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_FindLastLocationTarget@COperationStatusTile@@AEAAXPEAVElement@DirectUI@@@Z
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this)
{
  COperationStatusTileCache *v2; // rbx
  int ProgressValues; // edi
  char v4; // dl
  char v5; // r10
  __int64 v6; // rbx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+48h] [rbp-20h] BYREF
  struct IShellItem *v12; // [rsp+50h] [rbp-18h] BYREF

  v2 = (COperationStatusTile *)((char *)this + 424);
  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 424),
                     0LL,
                     0LL,
                     0LL,
                     (unsigned __int64 *)&v10,
                     0LL,
                     0LL);
  if ( ProgressValues >= 0 )
  {
    v12 = 0LL;
    v11 = 0LL;
    ProgressValues = COperationStatusTileCache::GetLocations(v2, &v12, &v11);
    if ( ProgressValues >= 0 )
    {
      v4 = 0;
      if ( v12 || v11 )
      {
        v4 = 1;
      }
      v5 = v4 | 2;
      if ( (*((_DWORD *)this + 41) & 0x4000000) == 0 )
      {
        v5 = v4;
      }
      ProgressValues = OperationTileElement::UpdateHeader(
                         *((__int64 **)this + 19),
                         *((_DWORD *)this + 36),
                         *((_DWORD *)this + 50),
                         v10,
                         v12,
                         v11,
                         v5);
      if ( ProgressValues >= 0 )
      {
        v6 = *((_QWORD *)this + 19);
        v7 = StrToID((__int64)L"eltLocations");
        Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v6, v7);
        COperationStatusTile::_FindLastLocationTarget(this, Descendent);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v12);
  }
  return (unsigned int)ProgressValues;
}
