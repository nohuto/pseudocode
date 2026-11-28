/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18004350C
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800932C0 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002483C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x1800453A4 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800506B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x180077244 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  GlobalRudeWindowNotifications *v6; // rax
  GlobalRudeWindowNotifications *v7; // rax
  volatile int *v8; // rdx
  void *v9; // r8
  const GUID *v10; // rcx
  int CanCastTo; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  void *v15; // rcx
  int v16; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  void *v18; // [rsp+60h] [rbp+30h] BYREF
  GlobalRudeWindowNotifications *v19; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v18);
  v18 = 0LL;
  v6 = (GlobalRudeWindowNotifications *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v6;
  v16 = (int)v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v19);
    CanCastTo = -2147024882;
    v13 = 79LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)(unsigned int)CanCastTo,
      v16);
    goto LABEL_8;
  }
  v7 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v6);
  v19 = v7;
  *((_DWORD *)v7 + 26) = a1;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((GlobalRudeWindowNotifications *)((char *)v7 + 52), v8);
  v18 = v9;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v19);
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = v18;
    *a3 = v18;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, &GUID_a240bbbd_d294_480c_8d38_3786056363f1) )
    {
      *a3 = v18;
LABEL_5:
      CanCastTo = 0;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(a2, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
    {
      *a3 = (void *)v14;
      goto LABEL_5;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v14 + 8), a2, a3);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo >= 0 )
      goto LABEL_6;
  }
LABEL_7:
  if ( CanCastTo < 0 )
  {
    v13 = 80LL;
    goto LABEL_18;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v18);
  return (unsigned int)CanCastTo;
}
