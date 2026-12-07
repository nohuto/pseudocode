/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCProcessSubmix@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCProcessSubmix@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCProcessSubmix@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCProcessSubmix@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CProcessSubmix>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v5; // ebx
  CProcessSubmix *v6; // rax
  CProcessSubmix *v7; // rax
  CProcessSubmix *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CProcessSubmix *)operator new(392LL);
  v7 = ATL::CComObject<CProcessSubmix>::CComObject<CProcessSubmix>(v6);
  v8 = v7;
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((int *)v7 + 84);
    v5 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v8 + 344));
    if ( v5 >= 0 )
    {
      *((_BYTE *)v8 + 384) = 1;
      v5 = 0;
    }
    ATL::SafeDecrementReferenceMultiThread((int *)v8 + 84);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CProcessSubmix *, __int64, _QWORD *))v8)(v8, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CProcessSubmix *, __int64))(*(_QWORD *)v8 + 136LL))(v8, 1LL);
    }
  }
  return (unsigned int)v5;
}
