/*
 * XREFs of ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z @ 0x140029318
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x140029260 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1400798F4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiWrapper::Initialize(Microsoft::Diagnostics::UtcApiWrapper *this)
{
  HMODULE Library; // rax
  const char *v3; // r9
  FARPROC ProcAddress; // rax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Library = LoadLibraryExW(L"utcapi.dll", 0LL, 0x800u);
  *((_QWORD *)this + 1) = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "UtcCreateSessionHandle");
    if ( ProcAddress )
      return ((__int64 (__fastcall *)(Microsoft::Diagnostics::UtcApiWrapper *))ProcAddress)(this);
    v6 = 71LL;
  }
  else
  {
    v6 = 68LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v6,
           (unsigned int)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
           v3);
}
