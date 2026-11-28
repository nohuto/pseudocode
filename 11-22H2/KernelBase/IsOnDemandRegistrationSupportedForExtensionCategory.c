/*
 * XREFs of IsOnDemandRegistrationSupportedForExtensionCategory @ 0x180007C40
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall IsOnDemandRegistrationSupportedForExtensionCategory(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  const WCHAR *v4; // rax
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a2 )
  {
    v4 = (const WCHAR *)sub_18000B368();
    LOBYTE(v2) = (unsigned __int8)sub_18000B2F4(v4) == 1;
    result = 0LL;
    *a2 = v2;
  }
  else
  {
    sub_180013598(retaddr, 322LL, "onecore\\base\\appmodel\\runtime\\src\\extensions.cpp", 2147942487LL);
    return 2147942487LL;
  }
  return result;
}
