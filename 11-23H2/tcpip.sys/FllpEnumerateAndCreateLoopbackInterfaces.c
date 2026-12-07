/*
 * XREFs of FllpEnumerateAndCreateLoopbackInterfaces
 * Callers:
 *     FlCompartmentChangeNotificationHandler
 * Callees:
 *     __security_check_cookie
 *     FllpCreateLoopbackInterface
 *     FllpGetCompartmentInformation
 */

__int64 __fastcall FllpEnumerateAndCreateLoopbackInterfaces(ULONG_PTR a1)
{
  int i; // ebx
  __int64 result; // rax
  int v4[4]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = 0;
  v6 = 0LL;
  for ( i = 1; ; i = 2 )
  {
    result = FllpGetCompartmentInformation(i, (__int64)v4, (__int64)&v6);
    if ( (int)result < 0 )
    {
      break;
    }
    v5 = v6;
    FllpCreateLoopbackInterface(a1, (__int64)&v5, v4[0]);
  }
  return result;
}
