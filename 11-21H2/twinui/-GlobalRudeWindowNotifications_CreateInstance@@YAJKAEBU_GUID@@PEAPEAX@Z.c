/*
 * XREFs of ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180041D7C
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180041F20 (-GlobalRudeWindowNotifications_CreateInstance@RudeWindowWin32Functions@@UEAAJKAEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x18004199C (--$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGl.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005012C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800733E0 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GlobalRudeWindowNotifications_CreateInstance(int a1, const struct _GUID *a2, void **a3)
{
  int v5; // eax
  int v6; // ebx
  const GUID *v7; // rcx
  const GUID *v8; // rcx
  __int64 v9; // r8
  int CanCastTo; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  void *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v16; // [rsp+30h] [rbp+8h] BYREF
  void *v17; // [rsp+40h] [rbp+18h] BYREF

  v16 = a1;
  *a3 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v17);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
         &v17,
         &v16);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 79LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)v12);
    goto LABEL_9;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v14 = v17;
    *a3 = v17;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
    v6 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, &GUID_a240bbbd_d294_480c_8d38_3786056363f1) )
    {
      *a3 = v17;
      goto LABEL_6;
    }
    if ( InlineIsEqualGUID(v8, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
    {
      *a3 = (void *)v9;
LABEL_6:
      v6 = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), a2, a3);
    v6 = -2147467262;
    if ( CanCastTo != -2147467262 )
    {
      v6 = CanCastTo;
      if ( CanCastTo >= 0 )
        goto LABEL_7;
    }
  }
LABEL_8:
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 80LL;
    goto LABEL_17;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v17);
  return (unsigned int)v6;
}
