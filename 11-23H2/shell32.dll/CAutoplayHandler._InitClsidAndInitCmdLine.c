/*
 * XREFs of ?_InitClsidAndInitCmdLine@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAutoplayHandler::_InitClsidAndInitCmdLine(CAutoplayHandler *this, struct IQuerySource *a2)
{
  HRESULT v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-38h]
  LPCOLESTR lpsz; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *, char *))(*(_QWORD *)a2 + 32LL))(
         a2,
         *((_QWORD *)this + 2),
         L"ProgId",
         (char *)this + 72) >= 0
    && CLSIDFromProgID(*((LPCOLESTR *)this + 9), (LPCLSID)this + 9) >= 0
    || (v4 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const WCHAR *, LPCOLESTR *))(*(_QWORD *)a2 + 32LL))(
               a2,
               *((_QWORD *)this + 2),
               L"CLSID",
               &lpsz),
        v4 >= 0)
    && (v4 = CLSIDFromString(lpsz, (LPCLSID)this + 9), CoTaskMemFree((LPVOID)lpsz), v4 >= 0) )
  {
    v4 = (*(__int64 (__fastcall **)(struct IQuerySource *, _QWORD, const wchar_t *, char *))(*(_QWORD *)a2 + 32LL))(
           a2,
           *((_QWORD *)this + 2),
           L"InitCmdLine",
           (char *)this + 80);
    if ( v4 < 0 )
    {
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, &pszStart, 0LL, v8, (char **)this + 10);
    }
  }
  return (unsigned int)v4;
}
