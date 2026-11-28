/*
 * XREFs of ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180017F78
 * Callers:
 *     AppContainerLookupMoniker @ 0x180017EF0 (AppContainerLookupMoniker.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001803C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180018110 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 */

__int64 __fastcall AppContainerRegistration::LookupMoniker(void *const a1, const char **a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  char v5; // al
  int v7; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  if ( a1 && a2 )
  {
    v4 = AppContainerRegistration::LookupStringValue(0LL, a1, L"Moniker", 0x40u, (struct Common::StringBuffer *)a2);
    if ( (int)(v4 + 0x80000000) < 0 || (v5 = 1, v4 == -2147024894) )
      v5 = 0;
    LOBYTE(v7) = v5;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x316,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v4,
      v7,
      (bool)"LookupStringValue %ws",
      a2[1]);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  else
  {
    v2 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x311,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
  }
  return v2;
}
