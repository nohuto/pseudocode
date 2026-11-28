/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x180360590
 * Callers:
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::operator() @ 0x18035F5F4 (_lambda_fba2e14afd86855acf81afe677e327a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035FF54 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        __int64 a1,
        HWND Ancestor,
        int a3,
        const unsigned __int16 *a4)
{
  int Dialog; // eax
  int v10; // ebx
  __int64 v11; // rdx
  HMONITOR v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  LPVOID v16; // rbx
  __int64 (__fastcall *v17)(LPVOID, HWND, tagRECT *, __int64, __int64); // r15
  LPVOID v18; // rbx
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(LPVOID, _QWORD, tagRECT *, __int64, __int64); // r15
  unsigned __int64 v21; // r9
  char v22; // bl
  unsigned int v23; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-69h] BYREF
  MSG Msg; // [rsp+38h] [rbp-61h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( a3 == 1 )
    return 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Dialog = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 230LL;
LABEL_26:
    v21 = (unsigned int)Dialog;
    goto LABEL_27;
  }
  if ( Ancestor == GetDesktopWindow() )
    Ancestor = 0LL;
  Dialog = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 240LL;
    goto LABEL_26;
  }
  Dialog = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
  v10 = Dialog;
  if ( Dialog < 0 )
  {
    v11 = 241LL;
    goto LABEL_26;
  }
  if ( Ancestor )
  {
    Ancestor = GetAncestor(Ancestor, 2u);
    GetWindowRect(Ancestor, &Rect);
  }
  else
  {
    v12 = MonitorFromWindow(0LL, 1u);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    GetMonitorInfoW(v12, &mi);
    Rect = mi.rcMonitor;
  }
  v13 = (_QWORD *)(a1 + 152);
  v14 = *(_QWORD *)(a1 + 152);
  v15 = (unsigned int)((Rect.top + Rect.bottom) >> 31);
  LODWORD(v15) = (Rect.top + Rect.bottom) % 2;
  v16 = ppv;
  Rect.top = (Rect.top + Rect.bottom) / 2;
  v17 = *(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64))(*(_QWORD *)ppv + 48LL);
  if ( v14 )
  {
    *v13 = 0LL;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 16LL))(v14, v15);
  }
  v10 = v17(v16, Ancestor, &Rect, 1LL, a1 + 152);
  if ( v10 == -2147220503 )
  {
    v18 = ppv;
    Ancestor = 0LL;
    v19 = *v13;
    v20 = *(__int64 (__fastcall **)(LPVOID, _QWORD, tagRECT *, __int64, __int64))(*(_QWORD *)ppv + 48LL);
    if ( *v13 )
    {
      *v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v10 = v20(v18, 0LL, &Rect, 1LL, a1 + 152);
  }
  if ( v10 >= 0 )
  {
    Dialog = EDPNotificationHost::_CreateDialog(a1, a3, a4);
    v10 = Dialog;
    if ( Dialog >= 0 )
    {
      Dialog = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 272LL))(*v13);
      v10 = Dialog;
      if ( Dialog >= 0 )
      {
        if ( !Ancestor || (v22 = 1, EnableWindow(Ancestor, 0)) )
          v22 = 0;
        *(_DWORD *)(a1 + 216) = GetCurrentThreadId();
        while ( GetMessageW(&Msg, 0LL, 0, 0) )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        if ( v22 )
          EnableWindow(Ancestor, 1);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 296LL))(*v13);
        v23 = *(_DWORD *)(a1 + 160) - 12423;
        *(_DWORD *)(a1 + 160) = 12421;
        v10 = v23 > 1;
        goto LABEL_37;
      }
      v11 = 275LL;
    }
    else
    {
      v11 = 273LL;
    }
    goto LABEL_26;
  }
  v21 = (unsigned int)v10;
  v11 = 271LL;
LABEL_27:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)v21);
LABEL_37:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
