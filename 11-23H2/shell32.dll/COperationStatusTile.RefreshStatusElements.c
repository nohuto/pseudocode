/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z
 */

__int64 __fastcall COperationStatusTile::RefreshStatusElements(COperationStatusTile *this)
{
  int ProgressValues; // esi
  char ShouldUpdateTextFields; // al
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // r12
  COperationStatusTileProgressTimer *v9; // rdi
  __int64 v10; // rdi
  __int64 Int; // rax
  __int64 v12; // rbx
  unsigned __int64 *v14; // [rsp+20h] [rbp-40h]
  unsigned __int64 *v15; // [rsp+30h] [rbp-30h]
  char v16; // [rsp+40h] [rbp-20h]
  unsigned __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  unsigned __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  unsigned __int64 v20; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v21; // [rsp+B0h] [rbp+50h] BYREF
  unsigned __int64 v22; // [rsp+B8h] [rbp+58h] BYREF

  ProgressValues = COperationStatusTileCache::GetProgressValues(
                     (COperationStatusTile *)((char *)this + 400),
                     &v21,
                     &v20,
                     &v19,
                     &v18,
                     &v17,
                     &v22);
  if ( ProgressValues >= 0 )
  {
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)((char *)this - 24), v21, v20);
    ShouldUpdateTextFields = COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)((char *)this - 24));
    v6 = v22;
    v7 = v17;
    v8 = v18;
    if ( ShouldUpdateTextFields )
    {
      COperationStatusTile::_UpdateSummaryFromValues((OperationTileElement **)this - 3, v4, v5, v19, v18, v22);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)((char *)this - 24), v19, v8, v7, v6);
    }
    COperationStatusTileRateChart::Update(
      *((COperationStatusTileRateChart **)this + 19),
      v21,
      v20,
      v19,
      v8,
      v7,
      v6,
      *((_DWORD *)this + 123),
      v16,
      (double *)&v22);
    v9 = (COperationStatusTileProgressTimer *)*((_QWORD *)this + 20);
    COperationStatusTileProgressTimer::_UpdateTimerState(
      v9,
      v21,
      v20,
      v19,
      (unsigned __int64)v14,
      v7,
      (unsigned __int64)v15,
      *(double *)&v22);
    if ( !*((_BYTE *)v9 + 155) )
    {
      COperationStatusTileProgressTimer::_UpdateTimeRemaining(v9);
    }
    v10 = *((_QWORD *)this + 16);
    Int = DirectUI::Value::CreateInt(*((unsigned int *)this + 123), 0LL);
    v12 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v10, (__int64)OperationTileElement::ProgressPositionProp, 1LL, Int);
      DirectUI::Value::Release(v12);
    }
  }
  return (unsigned int)ProgressValues;
}
