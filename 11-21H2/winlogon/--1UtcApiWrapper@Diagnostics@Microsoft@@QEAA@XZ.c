/*
 * XREFs of ??1UtcApiWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x140019E2C
 * Callers:
 *     ??1CTraceCollector@@UEAA@XZ @ 0x140019E98 (--1CTraceCollector@@UEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1400622A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiWrapper::~UtcApiWrapper(HMODULE *this)
{
  FARPROC ProcAddress; // rax
  const char *v3; // r9
  HMODULE v4; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *this )
  {
    ProcAddress = GetProcAddress(this[1], "UtcCloseSessionHandle");
    if ( !ProcAddress )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x33,
        (unsigned int)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
        v3);
    ((void (__fastcall *)(HMODULE))ProcAddress)(*this);
  }
  v4 = this[1];
  if ( v4 )
  {
    FreeLibrary(v4);
    this[1] = 0LL;
  }
}
