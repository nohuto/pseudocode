/*
 * XREFs of CTaskConditionCombiner_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTaskConditionCombiner@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTaskConditionCombiner_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  CTaskConditionCombiner *v6; // rax
  CTaskConditionCombiner *v7; // rax
  CTaskConditionCombiner *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskConditionCombiner *)operator new(0x28uLL);
  if ( v6 )
  {
    v7 = CTaskConditionCombiner::CTaskConditionCombiner(v6);
    v9 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CTaskConditionCombiner *, __int64, _QWORD *))v7)(v7, a2, a3);
    }
  }
  else
  {
    v9 = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return v5;
}
