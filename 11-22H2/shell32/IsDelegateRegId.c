/*
 * XREFs of IsDelegateRegId @ 0x1802A3BE8
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18052E1D0 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall IsDelegateRegId(unsigned __int16 *a1)
{
  unsigned int v1; // r8d
  __int64 v2; // r9
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( *a1 > 7u )
    {
      v2 = a1[2];
      if ( *a1 >= (unsigned __int64)(v2 + 38) )
      {
        rguid1 = *(GUID *)((char *)a1 + v2 + 6);
        if ( IsEqualGUID(&rguid1, &stru_18076BBE0) )
          ++v1;
      }
    }
  }
  return v1;
}
