/*
 * XREFs of ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z
 * Callers:
 *     ?Initialize@CTraceCollector@@UEAAKXZ
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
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
    {
      return ProcAddress(this);
    }
    v6 = 71LL;
  }
  else
  {
    v6 = 68LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v6,
           (__int64)"onecore\\internal\\base\\inc\\utcapiwrapperex.h",
           v3);
}
