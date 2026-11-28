/*
 * XREFs of CTaskConditionCombiner_CreateInstance @ 0x180357670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CTaskConditionCombiner@@QEAA@XZ @ 0x180340414 (--0CTaskConditionCombiner@@QEAA@XZ.c)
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
      v5 = (**(__int64 (__fastcall ***)(CTaskConditionCombiner *, __int64, _QWORD *))v7)(v7, a2, a3);
  }
  else
  {
    v9 = 0LL;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v9);
  return v5;
}
