/*
 * XREFs of ?CreateInstance@?$CComCreator@V?$CComObject@VCStartMenuPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18002A274
 * Callers:
 *     CStartMenuPin_CreateInstance @ 0x18002A260 (CStartMenuPin_CreateInstance.c)
 * Callees:
 *     ??0?$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z @ 0x18002A310 (--0-$CComObject@VCStartMenuPin@@@ATL@@QEAA@PEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComCreator<ATL::CComObject<CStartMenuPin>>::CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // esi
  void *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // rax
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD *); // rdi

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x70uLL);
  if ( v6 )
  {
    v7 = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD *))ATL::CComObject<CStartMenuPin>::CComObject<CStartMenuPin>(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**v7)(v7, a2, a3);
      if ( v5 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *), __int64))v8[6][5])(v8 + 6, 1LL);
    }
  }
  return v5;
}
