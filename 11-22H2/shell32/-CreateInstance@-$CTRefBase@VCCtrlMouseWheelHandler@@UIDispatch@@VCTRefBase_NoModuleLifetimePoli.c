/*
 * XREFs of ?CreateInstance@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B6C94
 * Callers:
 *     CCtrlMouseWheelHandler_CreateInstance @ 0x1804BAA30 (CCtrlMouseWheelHandler_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@UEAAKXZ @ 0x1804B7880 (-Release@-$CTRefBase@VCCtrlMouseWheelHandler@@UIDispatch@@VCTRefBase_NoModuleLifetimePolicy@@@@U.c)
 */

__int64 __fastcall CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(
        IID *riid,
        void **ppv)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  unsigned int v6; // edi

  *ppv = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 3) = 0;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_DWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 3) = 0LL;
    *(_QWORD *)v4 = &CCtrlMouseWheelHandler::`vftable'{for `CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>'};
    *((_QWORD *)v4 + 2) = &CCtrlMouseWheelHandler::`vftable'{for `CObjectWithSite'};
    _InterlockedIncrement(v4 + 2);
    v6 = QISearch((void *)v4, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, riid, ppv);
    CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
