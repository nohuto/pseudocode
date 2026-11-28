/*
 * XREFs of ?put_SelectionRect@CLauncherUIOptions@@UEAAJPEAU?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x180362310
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherUIOptions::put_SelectionRect(RTL_SRWLOCK *a1, __int64 a2)
{
  RTL_SRWLOCK *v4; // rbx
  PVOID Ptr; // rcx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a1 + 18;
  AcquireSRWLockExclusive(a1 + 18);
  if ( a1[11].Ptr != (PVOID)a2 )
  {
    v7[0] = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
    Ptr = a1[11].Ptr;
    a1[11].Ptr = (PVOID)a2;
    if ( Ptr )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return 0LL;
}
