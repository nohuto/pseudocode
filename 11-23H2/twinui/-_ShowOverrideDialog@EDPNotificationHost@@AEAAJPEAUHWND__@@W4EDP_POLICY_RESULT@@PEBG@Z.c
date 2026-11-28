/*
 * XREFs of ?_ShowOverrideDialog@EDPNotificationHost@@AEAAJPEAUHWND__@@W4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035B25C
 * Callers:
 *     _lambda_fba2e14afd86855acf81afe677e327a4_::operator() @ 0x18035A1A4 (_lambda_fba2e14afd86855acf81afe677e327a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z @ 0x18035AB24 (-_CreateDialog@EDPNotificationHost@@AEAAJW4EDP_POLICY_RESULT@@PEBG@Z.c)
 */

__int64 __fastcall EDPNotificationHost::_ShowOverrideDialog(
        __int64 a1,
        HWND Ancestor,
        int a3,
        const unsigned __int16 *a4)
{
  int v8; // edi
  int Dialog; // eax
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  HMONITOR v13; // rax
  _QWORD *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rdx
  LPVOID v17; // rbx
  __int64 (__fastcall *v18)(LPVOID, HWND, tagRECT *, __int64, __int64); // r12
  LPVOID v19; // rbx
  __int64 v20; // rcx
  __int64 (__fastcall *v21)(LPVOID, _QWORD, tagRECT *, __int64, __int64); // r12
  char v22; // bl
  unsigned int v23; // eax
  LPVOID ppv; // [rsp+30h] [rbp-69h] BYREF
  const unsigned __int16 *v25; // [rsp+38h] [rbp-61h]
  MSG Msg; // [rsp+40h] [rbp-59h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v25 = a4;
  if ( a3 == 1 )
    return 0LL;
  v8 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Dialog = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  v10 = Dialog;
  if ( Dialog >= 0 )
  {
    if ( Ancestor == GetDesktopWindow() )
      Ancestor = 0LL;
    Dialog = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4097LL);
    v10 = Dialog;
    if ( Dialog >= 0 )
    {
      Dialog = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 40LL))(ppv, 0LL);
      v10 = Dialog;
      if ( Dialog >= 0 )
      {
        if ( Ancestor )
        {
          Ancestor = GetAncestor(Ancestor, 2u);
          GetWindowRect(Ancestor, &Rect);
        }
        else
        {
          v13 = MonitorFromWindow(0LL, 1u);
          mi.cbSize = 40;
          memset(&mi.rcMonitor, 0, 36);
          GetMonitorInfoW(v13, &mi);
          Rect = mi.rcMonitor;
        }
        v14 = (_QWORD *)(a1 + 152);
        v15 = *(_QWORD *)(a1 + 152);
        v16 = (unsigned int)((Rect.top + Rect.bottom) >> 31);
        LODWORD(v16) = (Rect.top + Rect.bottom) % 2;
        v17 = ppv;
        Rect.top = (Rect.top + Rect.bottom) / 2;
        v18 = *(__int64 (__fastcall **)(LPVOID, HWND, tagRECT *, __int64, __int64))(*(_QWORD *)ppv + 48LL);
        if ( v15 )
        {
          *v14 = 0LL;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 16LL))(v15, v16);
        }
        v10 = v18(v17, Ancestor, &Rect, 1LL, a1 + 152);
        if ( v10 == -2147220503 )
        {
          v19 = ppv;
          Ancestor = 0LL;
          v20 = *v14;
          v21 = *(__int64 (__fastcall **)(LPVOID, _QWORD, tagRECT *, __int64, __int64))(*(_QWORD *)ppv + 48LL);
          if ( *v14 )
          {
            *v14 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          v10 = v21(v19, 0LL, &Rect, 1LL, a1 + 152);
        }
        if ( v10 < 0 )
        {
          v12 = (unsigned int)v10;
          v11 = 271LL;
          goto LABEL_10;
        }
        Dialog = EDPNotificationHost::_CreateDialog((DirectUI::Element *)a1, a3, v25);
        v10 = Dialog;
        if ( Dialog >= 0 )
        {
          Dialog = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 272LL))(*v14);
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
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v14 + 296LL))(*v14);
            v23 = *(_DWORD *)(a1 + 160) - 12423;
            *(_DWORD *)(a1 + 160) = 12421;
            LOBYTE(v8) = v23 > 1;
            v10 = v8;
            goto LABEL_37;
          }
          v11 = 275LL;
        }
        else
        {
          v11 = 273LL;
        }
      }
      else
      {
        v11 = 241LL;
      }
    }
    else
    {
      v11 = 240LL;
    }
  }
  else
  {
    v11 = 230LL;
  }
  v12 = (unsigned int)Dialog;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
    (const char *)v12);
LABEL_37:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v10;
}
