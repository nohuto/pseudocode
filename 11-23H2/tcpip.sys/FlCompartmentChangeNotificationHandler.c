/*
 * XREFs of FlCompartmentChangeNotificationHandler
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FllpCreateLoopbackInterface
 *     FllpDeleteLoopbackInterfaces
 *     FllpEnumerateAndCreateLoopbackInterfaces
 *     FllpGetCompartmentInformation
 *     FllpGetInterfaceLuidFromCompartmentId
 */

void __fastcall FlCompartmentChangeNotificationHandler(ULONG_PTR a1, int **a2, __int64 a3, int a4)
{
  int v6; // r9d
  int v7; // r9d
  int *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  v6 = a4 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        FllpEnumerateAndCreateLoopbackInterfaces(a1);
      }
    }
    else if ( FllpGetInterfaceLuidFromCompartmentId((volatile signed __int32 *)(a1 + 440), **a2, &v10) )
    {
      FllpDeleteLoopbackInterfaces(a1, &v10);
    }
  }
  else if ( (int)FllpGetCompartmentInformation(0, (__int64)*a2, (__int64)&v10) >= 0 )
  {
    v8 = *a2;
    v9 = v10;
    FllpCreateLoopbackInterface(a1, (__int64)&v9, *v8);
  }
}
