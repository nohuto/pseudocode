/*
 * XREFs of ?ConvertUriToPath@@YAJPEAUIUri@@PEAPEAG@Z @ 0x180472BA4
 * Callers:
 *     ?ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z @ 0x180473F7C (-ValidateThumbnailUrl@@YAJPEAUIPropertyStore@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ConvertUriToPath(struct IUri *a1, char **a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v8; // [rsp+20h] [rbp-28h]
  BSTR bstrString; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  bstrString = 0LL;
  v5 = ((__int64 (__fastcall *)(struct IUri *, BSTR *))a1->lpVtbl[2].AddRef)(a1, &bstrString);
  if ( v5 >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( bstrString[v6] );
    v5 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, bstrString, v6, v8, a2);
  }
  SysFreeString(bstrString);
  return (unsigned int)v5;
}
