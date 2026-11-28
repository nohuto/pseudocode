/*
 * XREFs of AppContainerRegisterSid @ 0x18000D980
 * Callers:
 *     <none>
 * Callees:
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x18000ABB4 (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z @ 0x18000E7F0 (-InitializeCommonString@String@Common@@SAJPEAGPEAUCOMMON_STRING@2@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall AppContainerRegisterSid(void *a1, char *a2, char *a3)
{
  int v6; // esi
  int v8; // [rsp+20h] [rbp-48h]
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a1 && a2 && a3 )
  {
    v6 = Common::String::InitializeCommonString((unsigned __int16 *)a2, (struct Common::COMMON_STRING *)v10);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
        (const char *)(unsigned int)v6,
        (int)"Moniker %ws",
        a2);
    }
    else
    {
      v6 = Common::String::InitializeCommonString((unsigned __int16 *)a3, (struct Common::COMMON_STRING *)v9);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x5C,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v6,
          (int)"DispName %ws",
          a3);
      }
      else
      {
        v6 = AppContainerRegistration::RegisterSid(
               a1,
               (const struct Common::COMMON_STRING *)v10,
               (const struct Common::COMMON_STRING *)v9);
        if ( v6 >= 0 )
          return 0LL;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x5E,
          (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
          (const char *)(unsigned int)v6,
          (int)"Moniker %ws DispName %ws",
          a2,
          a3);
      }
    }
    return (unsigned int)v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL,
      v8);
    return 2147942487LL;
  }
}
