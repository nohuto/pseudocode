/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(int a1, struct _GUID *a2, void **a3)
{
  volatile signed __int32 *v6; // rax
  GlobalRudeWindowNotifications *v7; // rax
  volatile int *v8; // rdx
  volatile signed __int32 *v9; // r8
  _DWORD *v10; // rcx
  int CanCastTo; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  volatile signed __int32 *v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  volatile signed __int32 *v17; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v17);
  v17 = 0LL;
  v6 = (volatile signed __int32 *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v6;
  if ( !v6 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v18);
    CanCastTo = -2147024882;
    v13 = 79LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_8;
  }
  v7 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications((GlobalRudeWindowNotifications *)v6);
  v18 = (volatile signed __int32 *)v7;
  *((_DWORD *)v7 + 26) = a1;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((GlobalRudeWindowNotifications *)((char *)v7 + 52), v8);
  v17 = v9;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v18);
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v15 = v17;
    *a3 = (void *)v17;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v10, &GUID_a240bbbd_d294_480c_8d38_3786056363f1) )
    {
      *a3 = (void *)v17;
LABEL_5:
      CanCastTo = 0;
LABEL_6:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(a2, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413, v17 + 2) )
    {
      *a3 = (void *)v14;
      goto LABEL_5;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v14 + 8), a2, a3);
    if ( CanCastTo == -2147467262 )
    {
      CanCastTo = -2147467262;
    }
    if ( CanCastTo >= 0 )
    {
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( CanCastTo < 0 )
  {
    v13 = 80LL;
    goto LABEL_18;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v17);
  return (unsigned int)CanCastTo;
}
