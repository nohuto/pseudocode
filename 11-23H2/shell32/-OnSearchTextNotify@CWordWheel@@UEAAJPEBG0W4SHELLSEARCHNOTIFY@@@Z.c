/*
 * XREFs of ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18002C4D0
 * Callers:
 *     ?OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18002C080 (-OnSearchTextNotify@CDefView@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ @ 0x18002C79C (--1-$CComPtr@UITravelEntry@@@ATL@@QEAA@XZ.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x18064E4BC (McTemplateU0z_EventWriteTransfer.c)
 */

__int64 __fastcall CWordWheel::OnSearchTextNotify(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  LPCWCH *v4; // rsi
  int v9; // ebx
  bool v10; // zf
  __int64 *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-10h] BYREF

  v4 = (LPCWCH *)(a1 + 16);
  v9 = 0;
  if ( (a4 & 0xB) == 0 )
    goto LABEL_24;
  if ( *v4 )
    v10 = CompareStringOrdinal(a2, -1, *v4, -1, 0) == 2;
  else
    v10 = *a2 == 0;
  if ( v10 && (a4 & 8) == 0 )
    return (unsigned int)-2147467259;
  v11 = (__int64 *)(a1 + 8);
  if ( (a4 & 1) != 0 )
  {
    v12 = *v11;
    ppvOut = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, void **))(v12 + 24))(
           a1 + 8,
           &IID_ITrackEvents,
           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z_EventWriteTransfer(v13, &ShellTraceId_WordWheel_UserKeypress_ChangeNotify_Info, a2);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  v14 = *v11;
  v20 = 0LL;
  if ( (*(int (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v14 + 24))(
         a1 + 8,
         &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
         &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
         &v20) >= 0 )
  {
    punk = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)v20 + 104LL))(
           v20,
           &GUID_00020400_0000_0000_c000_000000000046,
           &punk) >= 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             punk,
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) >= 0
        && IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd) >= 0 )
      {
        PostMessageW(phwnd, 0x420u, 0LL, 0LL);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  }
  v15 = *v11;
  v19 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(v15 + 24))(
         a1 + 8,
         &IID_IFolderView,
         &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v19);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, __int64))(*(_QWORD *)v19 + 32LL))(v19, a2, a3);
  ATL::CComPtr<ITravelEntry>::~CComPtr<ITravelEntry>(&v19);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v20);
  if ( v9 >= 0 )
  {
LABEL_24:
    if ( (a4 & 4) != 0 )
    {
      if ( *v4 && CompareStringOrdinal(a2, -1, *v4, -1, 0) == 2 )
        *(_DWORD *)(a1 + 36) = 1;
    }
    else
    {
      if ( (a4 & 8) != 0 )
      {
        *(_DWORD *)(a1 + 36) = 1;
        Str_SetPtrW((LPWSTR *)(a1 + 24), 0LL);
      }
      return !Str_SetPtrW((LPWSTR *)v4, a2) ? 0x8007000E : 0;
    }
  }
  return (unsigned int)v9;
}
