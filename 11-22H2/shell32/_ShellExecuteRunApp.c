/*
 * XREFs of _ShellExecuteRunApp @ 0x1806957EC
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180695268 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180067530 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1801E0670 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x180260644 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x180260698 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x180695540 (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1806956CC (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 */

__int64 __fastcall ShellExecuteRunApp(
        LPCWSTR pszPath,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        void **a8)
{
  int v10; // edi
  HMENU PopupMenu; // rsi
  CExecuteRunAppFilter *v12; // rax
  CExecuteRunAppFilter *v13; // rax
  IUnknown **v14; // rbx
  IUnknown *v15; // rdx
  UINT MenuDefaultItem; // eax
  char *FileNameW; // rax
  SFGAOF psfgaoOut[2]; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v22; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[132]; // [rsp+D0h] [rbp-30h] BYREF
  int v24; // [rsp+154h] [rbp+54h]
  BOOL v25; // [rsp+158h] [rbp+58h]
  int v26; // [rsp+1D8h] [rbp+D8h]
  int v27; // [rsp+1DCh] [rbp+DCh]

  v10 = SHParseDisplayName(pszPath, 0LL, &ppidl, 0x70C58008u, psfgaoOut);
  if ( v10 >= 0 )
  {
    v10 = SHGetUIObjectFromFullPIDL(ppidl, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, psfgaoOut);
    if ( v10 < 0 )
    {
LABEL_20:
      CoTaskMemFree(ppidl);
      return (unsigned int)v10;
    }
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
LABEL_19:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)psfgaoOut + 16LL))(*(_QWORD *)psfgaoOut);
      goto LABEL_20;
    }
    hMem = 0LL;
    memset_0(&v22, 0, sizeof(v22));
    v22.lpDirectoryW = 0LL;
    v22.hwnd = 0LL;
    v22.nShow = 1;
    v22.cbSize = 104;
    v22.fMask = 17664;
    v22.lpParametersW = a2;
    v10 = _ThunkICIX(&v22, &hMem);
    if ( v10 < 0 )
    {
LABEL_18:
      DestroyMenu(PopupMenu);
      goto LABEL_19;
    }
    v12 = (CExecuteRunAppFilter *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v13 = CExecuteRunAppFilter::CExecuteRunAppFilter(v12, a8);
      v14 = (IUnknown **)v13;
      if ( v13 )
      {
        IUnknown_Set((IUnknown **)v13 + 3, 0LL);
        v15 = (IUnknown *)v14;
LABEL_10:
        IUnknown_SetSite(*(IUnknown **)psfgaoOut, v15);
        v10 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**(_QWORD **)psfgaoOut + 24LL))(
                *(_QWORD *)psfgaoOut,
                PopupMenu,
                0LL,
                1LL,
                0x7FFF,
                1);
        if ( v10 >= 0 )
        {
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( MenuDefaultItem )
          {
            v22.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
            v10 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(**(_QWORD **)psfgaoOut + 32LL))(
                    *(_QWORD *)psfgaoOut,
                    &v22);
            memset_0(v23, 0, 0x18CuLL);
            FileNameW = (char *)PathFindFileNameW(pszPath);
            SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v23, FileNameW);
            v24 = 1;
            v26 = 1;
            v27 = 0;
            v25 = v10 == -2147024156;
            SHTraceSQMStream(&ShellTraceId_Explorer_StartupAppName_Info, 1869, (struct _SHSQM_STREAM_ENTRY *)v23, 3u);
          }
          else
          {
            v10 = -2147418113;
          }
        }
        IUnknown_SetSite(*(IUnknown **)psfgaoOut, 0LL);
        if ( v14 )
        {
          IUnknown_Set(v14 + 3, 0LL);
          CExecuteRunAppFilter::Release((CExecuteRunAppFilter *)v14);
        }
        if ( hMem )
          LocalFree(hMem);
        goto LABEL_18;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v15 = 0LL;
    goto LABEL_10;
  }
  return (unsigned int)v10;
}
