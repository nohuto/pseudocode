/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800189A8 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800198C0 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800199DC (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x18026F924 (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180270634 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180018B90 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180018C50 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018F50 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEYVAL@@IPEAUIQuerySource@@W4ASSOCQUERY@@PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x1800197C8 (--$_QueryKeyValAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJPEBUQUERYKEY.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800198C0 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800199DC (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1802701F0 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180270634 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, __int64 a2, const WCHAR *a3, PCWSTR *a4)
{
  unsigned __int128 v4; // rax
  const WCHAR *v6; // r12
  int v7; // esi
  __int64 *v9; // r14
  __int64 v10; // r13
  int AppDelegate; // ebx
  int v13; // eax
  int v14; // r9d
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r13
  const wchar_t *v17; // r8
  int v18; // r9d
  void *v20; // rcx
  _QWORD v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+60h] [rbp-A0h] BYREF

  *((_QWORD *)&v4 + 1) = a2;
  v6 = a3;
  v7 = DWORD2(v4);
  *a4 = 0LL;
  v9 = (__int64 *)(a1 - 8);
  v21[0] = a1 - 8;
  v21[1] = a4;
  v10 = -1LL;
  if ( DWORD2(v4) != 17760256 && DWORD2(v4) != 18284545 )
  {
    if ( (DWORD2(v4) & 0x50000) != 0x50000 )
      goto LABEL_9;
    v13 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(*v9 + 48))(v9, pv);
    LODWORD(v4) = CAssocElement::_QueryKeyValAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
                    (unsigned int)v21,
                    pv[0],
                    v13,
                    v14,
                    v7,
                    (__int64)v6,
                    (__int64)v21);
    goto LABEL_28;
  }
  AppDelegate = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9[3] + 32LL))(v9[3], 0LL);
  a3 = 0LL;
  if ( AppDelegate >= 0 )
  {
    if ( (v7 & 0x100000) != 0 )
    {
      AppDelegate = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
      if ( AppDelegate >= 0 )
      {
        CoTaskMemFree((LPVOID)*a4);
        v15 = -1LL;
        a3 = 0LL;
        do
          ++v15;
        while ( pszOutBuf[v15] );
        *a4 = 0LL;
        v16 = v15 + 1;
        if ( v15 + 1 >= v15 && (v4 = v16 * (unsigned __int128)2uLL, is_mul_ok(v16, 2uLL)) )
        {
          *(_QWORD *)&v4 = CoTaskMemAlloc(2 * v16);
          *a4 = (PCWSTR)v4;
          a3 = 0LL;
          if ( (_QWORD)v4 )
          {
            AppDelegate = 0;
            StringCchCopyNExW((STRSAFE_LPWSTR)v4, v15 + 1, pszOutBuf, v15, 0LL, 0LL, 0x300u);
          }
          else
          {
            AppDelegate = -2147024882;
          }
        }
        else
        {
          AppDelegate = -2147024362;
        }
        v9 = (__int64 *)(a1 - 8);
        v10 = -1LL;
      }
    }
    if ( AppDelegate >= 0 )
      goto LABEL_8;
  }
  else
  {
    *a4 = 0LL;
  }
  if ( v7 == 17760256 && v6 && (!StrCmpICW(L"DocObject", v6) || !StrCmpICW(L"BrowseInPlace", v6)) )
  {
    LODWORD(v4) = QueryValueMuiString(v9[3], 17760256, (__int64)v6, 0LL, a4);
LABEL_28:
    AppDelegate = v4;
  }
LABEL_8:
  if ( AppDelegate == -2147024894 )
  {
LABEL_9:
    AppDelegate = -2147023741;
    goto LABEL_10;
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
LABEL_10:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, const WCHAR *))(**(_QWORD **)(a1 + 32) + 72LL))(
         *(_QWORD *)(a1 + 32),
         *((_QWORD *)&v4 + 1),
         a3) )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), 0LL)
      && (v7 == 458757 || v7 == 35061768 || v7 == 35061785 || v7 == 34013211) )
    {
      AppDelegate = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, PCWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
                      *(_QWORD *)(a1 + 32),
                      (unsigned int)v7,
                      v6,
                      a4);
    }
    if ( AppDelegate >= 0 )
      return (unsigned int)AppDelegate;
  }
  if ( v7 > 34013202 )
  {
    if ( v7 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(
                             (CAssocShellVerbElement *)v9,
                             (unsigned __int16 **)a4);
    if ( v7 != 34013211 )
    {
      if ( (v7 == 35061768 || v7 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(
              *(_QWORD *)(a1 + 32),
              0LL) )
      {
        AppDelegate = CAssocShellVerbElement::_GetAppDelegate(
                        (CAssocShellVerbElement *)v9,
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        pv);
        if ( AppDelegate >= 0 )
        {
          AppDelegate = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)pv[0] + 24LL))(
                          pv[0],
                          (unsigned int)v7,
                          0LL,
                          a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        }
      }
      return (unsigned int)AppDelegate;
    }
LABEL_54:
    pv[0] = 0LL;
    AppDelegate = CAssocElement::QueryString(a1, 0x2070000u, 0LL, pv);
    if ( AppDelegate >= 0 )
      AppDelegate = _ExeFromCmd(pv[0], v7 == 34013211, a4);
    v20 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v20);
    return (unsigned int)AppDelegate;
  }
  switch ( v7 )
  {
    case 34013202:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521) < 0 )
        return (unsigned int)AppDelegate;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, v6, a4);
    case 33619975:
      goto LABEL_54;
    case 33619996:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(
                             (CAssocShellVerbElement *)v9,
                             (unsigned __int16 **)a4);
  }
  if ( v7 != 34013187 )
  {
    if ( v7 == 34013188 )
    {
      v18 = 6;
      v17 = L"System";
    }
    else
    {
      if ( v7 != 34013195 )
        return (unsigned int)AppDelegate;
      v17 = (const wchar_t *)(a1 + 40);
      do
        ++v10;
      while ( v17[v10] );
      v18 = v10;
    }
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(33619975, 0, (_DWORD)v17, v18);
  }
  AppDelegate = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
  if ( AppDelegate >= 0 )
  {
    PathRemoveExtensionW((LPWSTR)*a4);
    PathStripPathW((LPWSTR)*a4);
  }
  return (unsigned int)AppDelegate;
}
