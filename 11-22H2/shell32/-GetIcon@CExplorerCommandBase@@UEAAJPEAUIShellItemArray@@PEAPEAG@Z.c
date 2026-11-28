/*
 * XREFs of ?GetIcon@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18030BB40
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandBase::GetIcon(CExplorerCommandBase *this, struct IShellItemArray *a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-238h]
  WCHAR v9[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 5) )
    return 2147500033LL;
  LODWORD(v8) = *((_DWORD *)this + 12);
  result = StringCchPrintfW(v9, 260LL, L"%s,-%u");
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, v8, a3);
  }
  return result;
}
