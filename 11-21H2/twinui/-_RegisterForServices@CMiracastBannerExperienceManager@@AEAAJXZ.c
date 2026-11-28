/*
 * XREFs of ?_RegisterForServices@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x180216288
 * Callers:
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180215BF0 (-ShowFlyout@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x1800454A8 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMiracastBannerExperienceManager::_RegisterForServices(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // rcx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, SID *, GUID *, char *); // rbx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, SID *, GUID *, char *); // rbx
  _BYTE v10[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   _lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v2,
      (unsigned __int8 *)dword_1804A9A70,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( !*((_DWORD *)this + 62) )
  {
    v3 = *((_QWORD *)this + 11);
    v4 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v3 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 32);
    v5 = v4(v3, &SID_ImmersiveRawInputProvider, &GUID_c1235996_b084_4af2_8663_28f19352097e, (char *)this + 256);
    if ( v5 < 0 )
    {
      v6 = 1106LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, CMiracastBannerExperienceManager *, __int64, char *))(**((_QWORD **)this + 32)
                                                                                                + 24LL))(
           *((_QWORD *)this + 32),
           this,
           5LL,
           (char *)this + 248);
    if ( v5 < 0 )
    {
      v6 = 1107LL;
      goto LABEL_6;
    }
  }
  if ( !*((_DWORD *)this + 63) )
  {
    v8 = *((_QWORD *)this + 11);
    v9 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, char *))(*(_QWORD *)v8 + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 12);
    v5 = v9(v8, &SID_IImmersiveMonitorService, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 96);
    if ( v5 < 0 )
    {
      v6 = 1112LL;
      goto LABEL_6;
    }
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 12) + 24LL))(
           *((_QWORD *)this + 12),
           ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
           (char *)this + 252);
    if ( v5 < 0 )
    {
      v6 = 1113LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
