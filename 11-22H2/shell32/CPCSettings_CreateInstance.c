/*
 * XREFs of CPCSettings_CreateInstance @ 0x180326370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x1803208D4 (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISh.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder,>(&v7);
    if ( v5 >= 0 )
      v5 = (**v7)(v7, a2, a3);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v5;
}
