/*
 * XREFs of ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802B85CC
 * Callers:
 *     SHCreateLinksEx @ 0x1802B9740 (SHCreateLinksEx.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ @ 0x18010A2F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___0 @ 0x18010BAAC (MessageBoxHelper--ShellMessageBoxTextScaled___0.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1802A10B8 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     CreateLinkToPidl @ 0x1802B8DE4 (CreateLinkToPidl.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CreateLinkRetryDesktop(
        HWND hWnd,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char *a3,
        __int64 a4,
        unsigned int a5,
        struct _ITEMIDLIST_ABSOLUTE **a6)
{
  int LinkToPidl; // esi
  int v10; // edi
  HINSTANCE v11; // rax
  __int64 v12; // r9
  int v13; // eax
  HINSTANCE v14; // rax
  HINSTANCE v15; // rax
  __int64 v16; // r9
  HINSTANCE v17; // rax
  HMODULE hLibModule[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String1[264]; // [rsp+40h] [rbp-258h] BYREF

  LinkToPidl = -2147467259;
  if ( a6 )
    *a6 = 0LL;
  if ( !*(_WORD *)a3 || (a5 & 4) == 0 || (LinkToPidl = CreateLinkToPidl((unsigned __int16 *)a2, a5), LinkToPidl < 0) )
  {
    hLibModule[0] = 0LL;
    v10 = 7;
    if ( (a5 & 4) != 0 )
    {
      if ( (int)SHGetFolderPathEx(&FOLDERID_Desktop, 0LL, 0LL, String1, 260) >= 0 && lstrcmpiW(String1, (LPCWSTR)a3) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
        {
          v11 = Shell32Instance::get((Shell32Instance *)hLibModule);
          v13 = MessageBoxHelper::ShellMessageBoxTextScaled___0(v11, hWnd, (LPCWSTR)0x2215, v12, 0x34u);
        }
        else
        {
          v14 = Shell32Instance::get((Shell32Instance *)hLibModule);
          v13 = ShellMessageBoxW(v14, hWnd, (LPCWSTR)0x2215, (LPCWSTR)0x1039, 0x34u);
        }
        v10 = v13;
        if ( v13 == 6 )
        {
          StringCchCopyW(a3, 260LL, (char *)String1);
          goto LABEL_16;
        }
      }
    }
    else if ( (int)SHGetFolderPathEx(&FOLDERID_Desktop, 0LL, 0LL, a3, 260) >= 0 )
    {
      v10 = 6;
LABEL_16:
      if ( *(_WORD *)a3 )
        LinkToPidl = CreateLinkToPidl((unsigned __int16 *)a2, a5);
    }
    if ( LinkToPidl < 0 && v10 != 7 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl) )
      {
        v15 = Shell32Instance::get((Shell32Instance *)hLibModule);
        MessageBoxHelper::ShellMessageBoxTextScaled___0(v15, hWnd, (LPCWSTR)0x2219, v16, 0x40u);
      }
      else
      {
        v17 = Shell32Instance::get((Shell32Instance *)hLibModule);
        ShellMessageBoxW(v17, hWnd, (LPCWSTR)0x2219, (LPCWSTR)0x1039, 0x40u);
      }
    }
    if ( hLibModule[0] )
      FreeLibrary(hLibModule[0]);
  }
  return (unsigned int)LinkToPidl;
}
