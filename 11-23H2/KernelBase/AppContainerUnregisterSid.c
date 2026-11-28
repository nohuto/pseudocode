/*
 * XREFs of AppContainerUnregisterSid @ 0x1800B1650
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x1800B1680 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 */

__int64 __fastcall AppContainerUnregisterSid(void *a1)
{
  int v1; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v1 = AppContainerRegistration::UnregisterSid(a1);
    if ( v1 >= 0 )
      return 0LL;
    v3 = 106LL;
  }
  else
  {
    v1 = -2147024809;
    v3 = 105LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v1);
  return (unsigned int)v1;
}
