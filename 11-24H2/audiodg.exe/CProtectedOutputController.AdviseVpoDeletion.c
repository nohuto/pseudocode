/*
 * XREFs of ?AdviseVpoDeletion@CProtectedOutputController@@QEAAXPEAVCVirtualProtectedOutput@@@Z
 * Callers:
 *     ?Release@CVirtualProtectedOutput@@UEAAKXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProtectedOutputController::AdviseVpoDeletion(
        CProtectedOutputController *this,
        struct CVirtualProtectedOutput *a2)
{
  _QWORD *i; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rax

  (*(void (__fastcall **)(CProtectedOutputController *, struct CVirtualProtectedOutput *, _QWORD))(*(_QWORD *)this + 48LL))(
    this,
    a2,
    0LL);
  for ( i = (_QWORD *)*((_QWORD *)this + 2); i && (struct CVirtualProtectedOutput *)i[2] != a2; i = (_QWORD *)*i )
  {
    ;
  }
  if ( !i )
  {
    ATL::AtlThrowImpl(-2147467259);
  }
  v5 = (_QWORD *)*i;
  if ( i == *((_QWORD **)this + 2) )
  {
    *((_QWORD *)this + 2) = v5;
  }
  else
  {
    *(_QWORD *)i[1] = v5;
  }
  v6 = i[1];
  if ( i == *((_QWORD **)this + 3) )
  {
    *((_QWORD *)this + 3) = v6;
  }
  else
  {
    *(_QWORD *)(*i + 8LL) = v6;
  }
  ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::FreeNode((__int64)this + 16, i);
}
