/*
 * XREFs of ?_InitProvider@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803BCAAC
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803B85A0 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAutoplayHandler::_InitProvider(CAutoplayHandler *this, struct IQuerySource *a2)
{
  PCWSTR *v2; // rbx
  HRESULT result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (PCWSTR *)((char *)this + 32);
  result = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
             a2,
             *((_QWORD *)this + 2),
             L"Provider",
             (char *)this + 32);
  if ( result >= 0 )
  {
    result = SHLoadIndirectString(*v2, pszOutBuf, 0x104u, 0LL);
    if ( result >= 0 )
    {
      CoTaskMemFree((LPVOID)*v2);
      v6 = -1LL;
      do
        ++v6;
      while ( pszOutBuf[v6] );
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, pszOutBuf, v6, v7, (char **)v2);
    }
  }
  return result;
}
