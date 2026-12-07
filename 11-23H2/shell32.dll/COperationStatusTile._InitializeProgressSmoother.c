/*
 * XREFs of ?_InitializeProgressSmoother@COperationStatusTile@@AEAAJXZ
 * Callers:
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$element_cast@VCChartView@@@@YAPEAVCChartView@@PEAVElement@DirectUI@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z
 *     ?s_CreateInstance@CPhysicsSmoother@@SAJNNNPEAPEAV1@@Z
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z
 */

__int64 __fastcall COperationStatusTile::_InitializeProgressSmoother(struct CPhysicsSmoother **this)
{
  CPhysicsSmoother **v1; // rdi
  int Instance; // ebx
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rax
  signed int Width; // eax
  __int64 v9; // r9
  int v10; // eax
  CPhysicsSmoother *v11; // rcx

  v1 = this + 69;
  Instance = CPhysicsSmoother::s_CreateInstance(100.0, 15.0, 100.0, this + 69);
  if ( Instance >= 0 )
  {
    v4 = (__int64)this[19];
    v5 = StrToID((__int64)L"eltRateChart");
    Descendent = DirectUI::Element::FindDescendent(v4, v5);
    v7 = element_cast<CChartView>(Descendent);
    Width = DirectUI::Element::GetWidth(v7);
    v10 = CPhysicsSmoother::SetScale(*v1, 0.0, 1000.0, v9, Width);
    v11 = *v1;
    Instance = v10;
    if ( v10 < 0 )
    {
      operator delete(v11);
      *v1 = 0LL;
    }
    else
    {
      CPhysicsSmoother::GetNext(v11, 0.0);
    }
  }
  return (unsigned int)Instance;
}
