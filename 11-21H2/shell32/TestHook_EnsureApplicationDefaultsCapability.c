/*
 * XREFs of TestHook_EnsureApplicationDefaultsCapability @ 0x180336F10
 * Callers:
 *     ?SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@PEAUHSTRING__@@@Z @ 0x180336E40 (-SetDefaultApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@Appli.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z @ 0x1805DCB9C (-CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z.c)
 */

__int64 __fastcall TestHook_EnsureApplicationDefaultsCapability(CallerIdentity *a1, __int64 a2, bool *a3)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 v7; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v7) = 0;
  v3 = CallerIdentity::CheckCallerCapability(a1, &v7, a3);
  if ( v3 < 0 )
  {
    v4 = 19LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !(_BYTE)v7 )
  {
    v3 = -2147024891;
    v4 = 20LL;
    goto LABEL_3;
  }
  return 0LL;
}
