/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028BC9C
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802761A0 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800E9BF0 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027F6A4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283D18 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028769C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x180289F9C (--0-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PE.c)
 *     ??Eiterable_iterator_nothrow@?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAAAEAV012@XZ @ 0x18028A380 (--Eiterable_iterator_nothrow@-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028D8F0 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028DB40 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 *v9; // r8
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int active; // eax
  __int64 v18; // rdx
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 *v24; // [rsp+58h] [rbp-A8h] BYREF
  int v25; // [rsp+60h] [rbp-A0h]
  __int64 v26[5]; // [rsp+68h] [rbp-98h] BYREF
  void *v27; // [rsp+90h] [rbp-70h] BYREF
  __int16 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  __int16 v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int128 v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  __int16 v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  __int64 v39; // [rsp+110h] [rbp+10h]
  __int16 v40; // [rsp+118h] [rbp+18h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  LODWORD(v21) = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1A0u,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  *(_OWORD *)v22 = 0LL;
  v23 = 0LL;
  if ( a3 )
  {
    v20 = 0LL;
    v6 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v7 = v6(a3, &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da, &v20);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_35;
    }
    wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      v26,
      v20,
      &v21);
    v9 = v26;
    v24 = v26;
    v10 = (v26[0] != 0) - 1;
    v25 = v10;
    while ( *(int *)v9[2] >= 0 && v10 != -1 )
    {
      v30 = 7LL;
      v29 = 0LL;
      v28 = 0;
      v33 = 7LL;
      v32 = 0LL;
      v31 = 0;
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v39 = 7LL;
      v38 = 0LL;
      v37 = 0;
      v42 = 7LL;
      v41 = 0LL;
      v40 = 0;
      v11 = *((unsigned int *)v9 + 2);
      if ( (_DWORD)v11 )
      {
        v12 = (unsigned int)(v11 - 1);
        if ( (_DWORD)v12 )
        {
          v13 = (unsigned int)(v12 - 1);
          if ( (_DWORD)v13 )
          {
            v14 = (unsigned int)(v13 - 1);
            if ( (_DWORD)v14 )
            {
              if ( (_DWORD)v14 == 1 )
              {
                v15 = InputDialMenuStateModel::_AddGlobalTool(v14, 5LL, 13304LL, &unk_1804DAA28, v22);
                v8 = v15;
                if ( v15 < 0 )
                {
                  v16 = 441LL;
LABEL_24:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v16,
                    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                    (const char *)(unsigned int)v15);
                  InputDialMenuItem::~InputDialMenuItem(&v27);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
                  goto LABEL_25;
                }
              }
              else
              {
                InputDial::InputDialTraceProvider::Info(
                  "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                  "na",
                  0x1BCu,
                  "SetDefaultMenuItems: Adding incorrect Tool");
              }
            }
            else
            {
              v15 = InputDialMenuStateModel::_AddGlobalTool(v14, 0LL, 13302LL, &unk_1804DA9E8, v22);
              v8 = v15;
              if ( v15 < 0 )
              {
                v16 = 438LL;
                goto LABEL_24;
              }
            }
          }
          else
          {
            v15 = InputDialMenuStateModel::_AddGlobalTool(v13, 4LL, 13303LL, &unk_1804DAA30, v22);
            v8 = v15;
            if ( v15 < 0 )
            {
              v16 = 435LL;
              goto LABEL_24;
            }
          }
        }
        else
        {
          v15 = InputDialMenuStateModel::_AddGlobalTool(v12, 2LL, 13305LL, &unk_1804DAA2C, v22);
          v8 = v15;
          if ( v15 < 0 )
          {
            v16 = 432LL;
            goto LABEL_24;
          }
        }
      }
      else
      {
        v15 = InputDialMenuStateModel::_AddGlobalTool(v11, 1LL, 13301LL, &unk_1804DA9E4, v22);
        v8 = v15;
        if ( v15 < 0 )
        {
          v16 = 429LL;
          goto LABEL_24;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&v27);
      wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_iterator_nothrow::operator++(&v24);
      v10 = v25;
      v9 = v24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  active = AppCustomizedMenuMap::SetGlobalTools((__int64 *)this + 1, (__int64)a2, (__int64)v22);
  v8 = active;
  if ( active >= 0 )
  {
    active = InputDialMenuStateModel::_DismissMenu(this);
    v8 = active;
    if ( active >= 0 )
    {
      active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
      v8 = active;
      if ( active >= 0 )
      {
        v8 = 0;
        goto LABEL_35;
      }
      v18 = 456LL;
    }
    else
    {
      v18 = 452LL;
    }
  }
  else
  {
    v18 = 451LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)active);
LABEL_35:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v22);
  return v8;
}
