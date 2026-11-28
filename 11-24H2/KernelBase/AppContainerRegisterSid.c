/*
 * XREFs of AppContainerRegisterSid @ 0x1800B4050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800B3CBC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 */

__int64 __fastcall AppContainerRegisterSid(void *a1, char *a2, char *a3)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  char *v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // ebp
  __int64 v11; // rcx
  char *v12; // rax
  _DWORD v13[2]; // [rsp+40h] [rbp-28h] BYREF
  char *v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[2]; // [rsp+50h] [rbp-18h] BYREF
  char *v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v15[1] = 0;
  v13[1] = 0;
  if ( !a1 || !a2 || !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v8 = a2;
  v9 = 0x3FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v8 )
      break;
    v8 += 2;
    --v9;
  }
  while ( v9 );
  v10 = v9 == 0 ? 0x80070057 : 0;
  if ( !v9 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x119,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v10);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5B,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v10,
      (unsigned __int64)"Moniker %ws",
      a2);
    return v10;
  }
  v15[0] = v9 != 0 ? 0x3FFFFFFF - v9 : 0;
  v11 = 0x3FFFFFFFLL;
  v16 = a2;
  v12 = a3;
  do
  {
    if ( !*(_WORD *)v12 )
      break;
    v12 += 2;
    --v11;
  }
  while ( v11 );
  v10 = v11 == 0 ? 0x80070057 : 0;
  if ( !v11 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x119,
      (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
      (const char *)v10);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5C,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v10,
      (unsigned __int64)"DispName %ws",
      a3);
    return v10;
  }
  v13[0] = (0x3FFFFFFF - v11) & ((unsigned __int128)-(__int128)(unsigned __int64)v11 >> 64);
  v14 = a3;
  v6 = AppContainerRegistration::RegisterSid(
         a1,
         (const struct Common::COMMON_STRING *)v15,
         (const struct Common::COMMON_STRING *)v13);
  result = 2147942583LL;
  if ( v6 != -2147024713 )
  {
    if ( (v6 & 0x80000000) == 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)v6,
      (unsigned __int64)"Moniker %ws DispName %ws",
      a2,
      a3);
    return v6;
  }
  return result;
}
