/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStreamGroup@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCStreamGroup@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCStreamGroup@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0?$CComObject@VCStreamGroup@@@ATL@@QEAA@PEAX@Z
 *     ??2@YAPEAX_K@Z
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     ?SafeIncrementReferenceMultiThread@ATL@@YAKPEAJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStreamGroup>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  CStreamGroup *v6; // rax
  CStreamGroup *v7; // rax
  CStreamGroup *v8; // rdi

  if ( !a3 )
  {
    return 2147500035LL;
  }
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CStreamGroup *)operator new(400LL);
  v7 = ATL::CComObject<CStreamGroup>::CComObject<CStreamGroup>(v6);
  v8 = v7;
  if ( v7 )
  {
    ATL::SafeIncrementReferenceMultiThread((int *)v7 + 86);
    v5 = ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v8 + 352));
    if ( v5 >= 0 )
    {
      *((_BYTE *)v8 + 392) = 1;
      v5 = 0;
    }
    ATL::SafeDecrementReferenceMultiThread((int *)v8 + 86);
    if ( v5 || (v5 = (**(__int64 (__fastcall ***)(CStreamGroup *, __int64, _QWORD *))v8)(v8, a2, a3)) != 0 )
    {
      (*(void (__fastcall **)(CStreamGroup *, __int64))(*(_QWORD *)v8 + 144LL))(v8, 1LL);
    }
  }
  return (unsigned int)v5;
}
