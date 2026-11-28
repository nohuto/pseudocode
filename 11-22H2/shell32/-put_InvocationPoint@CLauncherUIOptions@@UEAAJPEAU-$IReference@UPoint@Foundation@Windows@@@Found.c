/*
 * XREFs of ?put_InvocationPoint@CLauncherUIOptions@@UEAAJPEAU?$IReference@UPoint@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803620A0
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x18035E2E8 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CLauncherUIOptions::put_InvocationPoint(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 17;
  AcquireSRWLockExclusive(a1 + 17);
  if ( a1[10].Ptr != (PVOID)a2 )
  {
    v6[0] = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
    v6[0] = (__int64)a1[10].Ptr;
    a1[10].Ptr = (PVOID)a2;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v6);
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
