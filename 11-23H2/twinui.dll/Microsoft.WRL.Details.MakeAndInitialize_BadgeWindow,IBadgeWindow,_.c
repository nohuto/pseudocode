/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BadgeWindow@@QEAA@XZ
 *     ??1?$ComPtr@VBadgeWindow@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(void ***a1)
{
  BadgeWindow *v2; // rax
  int v3; // edi
  void **v4; // rbx
  volatile int *v5; // rdx
  _DWORD *v6; // rcx
  volatile int *v7; // rdx
  BadgeWindow *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = (BadgeWindow *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v10 = v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v9);
    return (unsigned int)v3;
  }
  v4 = (void **)BadgeWindow::BadgeWindow(v2);
  v10 = v4;
  v9 = 0LL;
  v3 = BadgeWindow::RuntimeClassInitialize(v4);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<BadgeWindow>::~ComPtr<BadgeWindow>((__int64 *)&v10, v5);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v4;
    (*((void (__fastcall **)(void **))*v4 + 1))(v4);
    v3 = 0;
  }
  else if ( InlineIsEqualGUID(v6, v6) )
  {
    *a1 = v4;
    v3 = 0;
    (*((void (__fastcall **)(void **))*v4 + 1))(v4);
  }
  else
  {
    v3 = -2147467262;
  }
  if ( v4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(
      (__int64)v4,
      v7);
  }
  return (unsigned int)v3;
}
