/*
 * XREFs of ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801CCEF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004375C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006ABC4 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801AB8BC (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801C2F20 (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801C3290 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801CA128 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18022FB54 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180233BE0 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc(CallerIdentity *a1, __int64 a2)
{
  HWND Window; // rbx
  LONG WindowLongW; // eax
  bool v6; // r8
  int v7; // edi
  unsigned __int16 **v8; // r8
  unsigned int ImmersiveAppIdFromWindow; // eax
  __int64 v10; // rdx
  void *v11; // rdi
  LPVOID v12; // r14
  HRESULT Instance; // eax
  void *v14; // rax
  DWORD LastError; // ebx
  int v16; // eax
  char *v17; // rax
  const char *v18; // r9
  char *v19; // rbx
  unsigned __int64 v20; // r14
  const WCHAR *v21; // rdi
  __int64 *v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  const unsigned __int16 *v26; // rdx
  WCHAR *LastPathSegment; // rax
  unsigned __int64 v28; // r8
  __int64 *v29; // rdi
  const char *v30; // r9
  char **v31; // rax
  __int64 v32; // rax
  LPVOID pv; // [rsp+40h] [rbp-2E8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-2E0h] BYREF
  DWORD dwProcessId; // [rsp+50h] [rbp-2D8h] BYREF
  LPVOID Src; // [rsp+58h] [rbp-2D0h] BYREF
  char *v38; // [rsp+60h] [rbp-2C8h]
  char *v39[4]; // [rsp+70h] [rbp-2B8h] BYREF
  char *v40[4]; // [rsp+90h] [rbp-298h] BYREF
  char *v41[3]; // [rsp+B0h] [rbp-278h] BYREF
  unsigned __int64 v42; // [rsp+C8h] [rbp-260h]
  DWORD v43; // [rsp+D0h] [rbp-258h]
  char v44; // [rsp+D4h] [rbp-254h]
  WCHAR ClassName[264]; // [rsp+E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  pv = 0LL;
  if ( !a2 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)0x8000FFFFLL);
  Window = GetWindow((HWND)a1, 4u);
  WindowLongW = GetWindowLongW((HWND)a1, -20);
  v6 = 0;
  v7 = WindowLongW & 0x40000;
  if ( (WindowLongW & 0x40000) == 0 )
    v6 = (WindowLongW & 0x8000080) != 0;
  if ( !v6
    && IsWindowVisible((HWND)a1)
    && (!GetClassNameW((HWND)a1, ClassName, 260) || (unsigned int)_o__wcsicmp(ClassName, L"Shell_TrayWnd"))
    && (v7 || !Window || !IsWindowVisible(Window))
    && !GhostWindowFromHungWindow(a1)
    && a2 )
  {
    pv = 0LL;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, (HWND)&pv, v8);
    v10 = 0x80000000LL;
    if ( (int)(ImmersiveAppIdFromWindow + 0x80000000) >= 0 && ImmersiveAppIdFromWindow != -2147023728 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)ImmersiveAppIdFromWindow);
    v11 = pv;
    if ( pv )
      goto LABEL_28;
    v12 = *(LPVOID *)a2;
    if ( !*(_QWORD *)a2 )
    {
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   (_DWORD)pv + 3,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)a2);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x70,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          (const char *)(unsigned int)Instance);
      v12 = *(LPVOID *)a2;
      if ( !*(_QWORD *)a2 )
      {
LABEL_27:
        v11 = pv;
        if ( !pv )
        {
LABEL_58:
          if ( v11 )
            CoTaskMemFree(v11);
          return 1LL;
        }
LABEL_28:
        if ( !SystemSettings::PenSettings::IsBlockedAumid(
                (SystemSettings::PenSettings *)v11,
                (const unsigned __int16 *)v10)
          && GetWindowThreadProcessId((HWND)a1, &dwProcessId) )
        {
          v17 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
          v19 = v17;
          v38 = v17;
          v20 = -1LL;
          if ( v17 == (char *)-1LL )
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x7F,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              v18);
          }
          else if ( v17 )
          {
            v21 = (const WCHAR *)pv;
            Src = 0LL;
            v35 = 0LL;
            v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v35);
            if ( SHCreateItemInKnownFolder(
                   &FOLDERID_AppsFolder,
                   0x4100u,
                   v21,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)v22) >= 0 )
              (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v35 + 40LL))(v35, 0LL, &Src);
            v23 = v35;
            if ( v35 )
            {
              v35 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
            v39[2] = 0LL;
            v39[3] = (char *)7;
            LOWORD(v39[0]) = 0;
            v40[2] = 0LL;
            v40[3] = (char *)7;
            LOWORD(v40[0]) = 0;
            v41[2] = 0LL;
            v42 = 7LL;
            LOWORD(v41[0]) = 0;
            v44 = 0;
            v43 = dwProcessId;
            v24 = -1LL;
            do
              ++v24;
            while ( *((_WORD *)pv + v24) );
            try
            {
              std::wstring::assign(v39, pv, v24);
              memset_0(ClassName, 0, 0x208uLL);
              if ( K32GetModuleFileNameExW(v19, 0LL, ClassName, 0x103u) )
              {
                v25 = -1LL;
                do
                  ++v25;
                while ( ClassName[v25] );
                std::wstring::assign(v40, ClassName, v25);
                LastPathSegment = (WCHAR *)wil::FindLastPathSegment(ClassName, v26);
                v28 = -1LL;
                do
                  ++v28;
                while ( LastPathSegment[v28] );
                std::wstring::assign(v41, LastPathSegment, v28);
              }
              v29 = *(__int64 **)(a2 + 8);
              std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
                v29,
                &v35,
                (char *)v39);
              if ( v35 == *v29 )
              {
                if ( Src )
                {
                  do
                    ++v20;
                  while ( *((_WORD *)Src + v20) );
                  std::wstring::assign(v41, Src, v20);
                }
                v31 = v41;
                if ( v42 >= 8 )
                  v31 = (char **)v41[0];
                InputDial::InputDialTraceProvider::Info(
                  "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
                  "na",
                  0xA0u,
                  "EnumAppWindowProc: aumid=%ws, friendlyName=%ws",
                  pv,
                  v31);
                v32 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
                        *(__int64 **)(a2 + 8),
                        (char *)v39);
                SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v32, (__int64)v39);
              }
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0xA5,
                (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
                v30);
              v19 = v38;
            }
            wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v39);
            if ( Src )
              CoTaskMemFree(Src);
          }
          if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(v19);
        }
        v11 = pv;
        goto LABEL_58;
      }
      v11 = pv;
    }
    v14 = *(void **)(*(_QWORD *)v12 + 40LL);
    Src = v14;
    if ( v11 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v11);
      SetLastError(LastError);
      v14 = Src;
    }
    pv = 0LL;
    v16 = ((__int64 (__fastcall *)(LPVOID, CallerIdentity *, LPVOID *, _QWORD, _QWORD, _QWORD))v14)(
            v12,
            a1,
            &pv,
            0LL,
            0LL,
            0LL);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)(unsigned int)v16);
    goto LABEL_27;
  }
  return 1LL;
}
