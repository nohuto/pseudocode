/*
 * XREFs of SetDefaultAssociation @ 0x1803EB5B4
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180157B10 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1803EBB24 (SetDefaultAssociationForAssocHandler.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803E9DEC (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     ??1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ @ 0x1803E9F40 (--1ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?HasProtectedUserChoice@@YA_NXZ @ 0x1803EA1E0 (-HasProtectedUserChoice@@YA_NXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803EA40C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1803EAA90 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1803EACF4 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803EAE10 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Para.c)
 *     GenerateUserAssocChangeNotification @ 0x1803EB480 (GenerateUserAssocChangeNotification.c)
 *     UserAssocSet @ 0x1803EBD70 (UserAssocSet.c)
 */

__int64 __fastcall SetDefaultAssociation(WCHAR *a1, const unsigned __int16 *a2, unsigned int a3, char a4)
{
  const unsigned __int16 * near **v5; // rbx
  __int64 v9; // rcx
  int v10; // eax
  HRESULT v11; // ebx
  LPVOID v12; // rbx
  __int64 (__fastcall *v13)(LPVOID, GUID *, __int64 *); // rdi
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  LPVOID v20; // rbx
  unsigned __int16 *v21; // r14
  __int64 (__fastcall *v22)(LPVOID, const unsigned __int16 *, __int64, __int64, unsigned __int16 **); // r13
  DWORD LastError; // edi
  int v24; // eax
  int v25; // edx
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // eax
  int v30; // edx
  unsigned __int16 *v32; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v37[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v5 = &c_browserExts;
  while ( CompareStringOrdinal(a1, -1, (LPCWCH)*v5, -1, 1) != 2 )
  {
    if ( ++v5 == (const unsigned __int16 * near **)&`ActivationErrorLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      goto LABEL_4;
  }
  if ( (a4 & 0x40) != 0 )
  {
    wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v37);
    v37[0] = &DefaultAssocTelemetry::ChangeDefaultBrowser::`vftable';
    DefaultAssocTelemetry::ChangeDefaultBrowser::StartActivity((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v11 = CoCreateInstance(
            &CLSID_ApplicationAssociationRegistration,
            0LL,
            3u,
            &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
            &ppv);
    if ( v11 < 0 )
    {
LABEL_49:
      DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
      wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v37,
        v11);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
      goto LABEL_50;
    }
    v12 = ppv;
    v36[0] = 0LL;
    v13 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v36);
    v14 = v13(v12, &GUID_a357134e_8c1e_4edd_8474_40a80546f54f, v36);
    v11 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v14);
LABEL_16:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v36);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      DefaultAssocTelemetry::ChangeDefaultBrowser::~ChangeDefaultBrowser((DefaultAssocTelemetry::ChangeDefaultBrowser *)v37);
      return (unsigned int)v11;
    }
    v15 = *(_QWORD *)v36[0];
    pv = 0LL;
    v35 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64, WCHAR *, const unsigned __int16 *, unsigned __int16 **, LPVOID *))(v15 + 128))(
            v36[0],
            a1,
            a2,
            &v35,
            &pv);
    v11 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v16);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v35 )
        CoTaskMemFree(v35);
      goto LABEL_16;
    }
    v32 = 0LL;
    if ( v35 && pv )
    {
      if ( (a3 & 1) != 0 )
      {
        v18 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL))(
                ppv,
                L"http",
                1LL,
                1LL,
                &v32);
        if ( v18 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v37,
            v19,
            L"http",
            v32,
            v35);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x123,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v18);
        v20 = ppv;
        v21 = v32;
        v22 = *(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL);
        if ( v32 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v21);
          SetLastError(LastError);
        }
        v32 = 0LL;
        v24 = v22(v20, L"https", 1LL, 1LL, &v32);
        if ( v24 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v37,
            v25,
            L"https",
            v32,
            (const unsigned __int16 *)pv);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x128,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v24);
      }
      v26 = UserAssocSet(v17, L"http", v35, a3);
      v27 = v26 + 0x80000000;
      if ( (int)v27 >= 0 && v26 != -2147024891 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12F,
          (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
          (const char *)v26);
      v11 = UserAssocSet(v27, L"https", pv, a3);
      if ( ((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147024891 )
        goto LABEL_42;
      v28 = 306LL;
    }
    else
    {
      if ( (a3 & 1) != 0 )
      {
        v29 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, _QWORD, __int64, unsigned __int16 **))(*(_QWORD *)ppv + 24LL))(
                ppv,
                a1,
                0LL,
                1LL,
                &v32);
        if ( v29 >= 0 )
          DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
            (DefaultAssocTelemetry::ChangeDefaultBrowser *)v37,
            v30,
            (const unsigned __int16 *)a1,
            v32,
            a2);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x138,
            (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
            (const char *)(unsigned int)v29);
      }
      v11 = UserAssocSet(v17, a1, a2, a3);
      if ( (int)(v11 + 0x80000000) < 0 || v11 == -2147024891 )
        goto LABEL_42;
      v28 = 318LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v28,
      (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
      (const char *)(unsigned int)v11);
LABEL_42:
    if ( v32 )
      CoTaskMemFree(v32);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v35 )
      CoTaskMemFree(v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v36);
    goto LABEL_49;
  }
LABEL_4:
  v10 = UserAssocSet(v9, a1, a2, a3);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( v10 != -2147024891 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x148,
        (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp",
        (const char *)(unsigned int)v10);
    return (unsigned int)v11;
  }
LABEL_50:
  if ( v11 >= 0 && HasProtectedUserChoice() )
    GenerateUserAssocChangeNotification((char *)a1);
  return (unsigned int)v11;
}
