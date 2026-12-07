/*
 * XREFs of ?ClearShape@CCursorState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VCRegion@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ScheduleCompositionPass@CCursorState@@AEAAXXZ
 */

void __fastcall CCursorState::ClearShape(CCursorState *this)
{
  std::_Ref_count_base *v2[2]; // [rsp+20h] [rbp-18h] BYREF

  EnterCriticalSection(&g_CursorManager);
  if ( *((_QWORD *)this + 23) )
  {
    *(_OWORD *)v2 = 0LL;
    std::shared_ptr<CRegion>::operator=((_QWORD *)this + 4, (__int64 *)v2);
    if ( v2[1] )
    {
      std::_Ref_count_base::_Decref(v2[1]);
    }
    *((_BYTE *)this + 21) = 1;
    CCursorState::ScheduleCompositionPass(this);
  }
  LeaveCriticalSection(&g_CursorManager);
}
