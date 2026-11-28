/*
 * XREFs of ?InitHostTargetAndRootVisual@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180313BC4
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180313DB0 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedActivationManager::InitHostTargetAndRootVisual(
        ComponentUIHostedActivationManager *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, char *); // rbx
  char *v4; // r14
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, char *); // rbx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 32);
  v3 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 48LL);
  v4 = (char *)this + 216;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 27);
  v5 = v3(v2, v4);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 46) + 32LL))(*((_QWORD *)this + 46), &v16);
    if ( v5 < 0 )
    {
      v6 = 162LL;
      goto LABEL_3;
    }
    v7 = *((_QWORD *)this + 32);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v7 + 192LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 28);
    v5 = v8(v7, v16, 1LL, (char *)this + 224);
    if ( v5 < 0 )
    {
      v6 = 163LL;
      goto LABEL_3;
    }
    v15 = 0LL;
    v9 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4;
    v10 = ***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
    v11 = v10(v9, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, &v15);
    v5 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 28) + 24LL))(*((_QWORD *)this + 28), v15);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 32) + 24LL))(*((_QWORD *)this + 32));
        v5 = v11;
        if ( v11 >= 0 )
        {
          v5 = 0;
          goto LABEL_16;
        }
        v12 = 173LL;
      }
      else
      {
        v12 = 170LL;
      }
    }
    else
    {
      v12 = 167LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_16:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
    return (unsigned int)v5;
  }
  v6 = 158LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
