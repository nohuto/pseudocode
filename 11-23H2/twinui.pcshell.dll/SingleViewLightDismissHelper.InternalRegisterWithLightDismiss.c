/*
 * XREFs of ?InternalRegisterWithLightDismiss@SingleViewLightDismissHelper@@AEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJPEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?EnsureLightDismissProvider@SingleViewLightDismissHelper@@AEAAJXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall SingleViewLightDismissHelper::InternalRegisterWithLightDismiss(
        SingleViewLightDismissHelper *a1,
        unsigned int a2,
        __int64 a3,
        ExperienceManagerUtils *a4)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v8; // rdx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  __int64 v15; // rdx
  unsigned int v16; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-35h] BYREF
  _QWORD v18[2]; // [rsp+40h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-19h] BYREF
  int *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+78h] [rbp+Fh]
  int v22; // [rsp+7Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  SingleViewLightDismissHelper::UnregisterWithLightDismiss(a1);
  v9 = SingleViewLightDismissHelper::EnsureLightDismissProvider(a1);
  if ( v9 < 0 )
  {
    v15 = 77LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v10 = ExperienceManagerUtils::WindowFromViewWrapper(a4, v8);
  if ( !v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\lightdismisshelper.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v11 = *(_QWORD *)a1;
  v18[1] = v10;
  v18[0] = a2;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, unsigned int *))(*(_QWORD *)v11 + 24LL))(
         v11,
         v18,
         a3,
         &v16);
  if ( v9 < 0 )
  {
    v15 = 85LL;
    goto LABEL_11;
  }
  v13 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                    v12,
                    (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v13 > 5u )
  {
    v22 = 0;
    v17 = v16;
    v21 = 4;
    v20 = (int *)&v17;
    tlgWriteTransfer_EventWriteTransfer((__int64)v13, (unsigned __int8 *)dword_18087F23C, 0LL, 0LL, 3u, &v19);
  }
  if ( *((_DWORD *)a1 + 2) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, v16);
  }
  else
  {
    *((_DWORD *)a1 + 2) = v16;
  }
  return 0LL;
}
