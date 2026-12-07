/*
 * XREFs of ?RemoveDummyProcessNodes@CPipeInstance@@AEAAXXZ
 * Callers:
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 * Callees:
 *     ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?RemoveAt@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPipeInstance::RemoveDummyProcessNodes(CPipeInstance *this)
{
  __int64 *v1; // rbx
  __int64 Prev; // rax
  void (__fastcall ***v4)(_QWORD, __int64); // rsi
  __int64 *v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = (__int64 *)*((_QWORD *)this + 3);
  v5 = v1;
  while ( v1 )
  {
    Prev = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev((__int64)this, (__int64 *)&v5);
    v4 = *(void (__fastcall ****)(_QWORD, __int64))Prev;
    if ( *(_DWORD *)(*(_QWORD *)Prev + 40LL) == 4 )
    {
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt((__int64 *)this + 2, v1);
      (**v4)(v4, 1LL);
    }
    v1 = v5;
  }
}
