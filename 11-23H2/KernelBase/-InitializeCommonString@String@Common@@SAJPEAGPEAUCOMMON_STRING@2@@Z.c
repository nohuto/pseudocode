/*
 * XREFs of ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18000E7F0
 * Callers:
 *     AppContainerRegisterSid @ 0x18000D980 (AppContainerRegisterSid.c)
 *     AppContainerDeriveSidFromMoniker @ 0x18000E480 (AppContainerDeriveSidFromMoniker.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x18000E610 (AppXGetPackageCapabilities.c)
 *     AppXGetApplicationData @ 0x18015B750 (AppXGetApplicationData.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180027FE4 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall Common::String::InitializeCommonString(unsigned __int16 *a1, struct Common::COMMON_STRING *a2)
{
  struct Common::COMMON_STRING *v2; // r11
  int v4; // eax
  unsigned int v5; // edi
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( !a1 )
  {
    *(_DWORD *)a2 = 0;
    goto LABEL_4;
  }
  v4 = StringCchLengthW(a1, 0x3FFFFFFFuLL, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)v2 = v9;
LABEL_4:
    *((_QWORD *)v2 + 1) = a1;
    return 0LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x119,
    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
