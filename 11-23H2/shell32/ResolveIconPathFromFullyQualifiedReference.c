/*
 * XREFs of ResolveIconPathFromFullyQualifiedReference @ 0x180317EE0
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180317518 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z @ 0x180317428 (-TranslateMRTStringToAbsoluteFilePath@@YAJPEBG00PEAPEAG@Z.c)
 */

__int64 __fastcall ResolveIconPathFromFullyQualifiedReference(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 **a3)
{
  const unsigned __int16 *v5; // rdx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 result; // rax
  unsigned __int16 v9[20]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v6 = StringCchPrintfW(v9, 20LL, L"%d", a2);
  if ( v6 < 0 )
  {
    v7 = 1498LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = TranslateMRTStringToAbsoluteFilePath(a1, v5, v9, a3);
  if ( v6 >= 0 )
    return 0LL;
  result = 2147943568LL;
  if ( v6 != -2147023728 )
  {
    v7 = 1500LL;
    goto LABEL_3;
  }
  return result;
}
