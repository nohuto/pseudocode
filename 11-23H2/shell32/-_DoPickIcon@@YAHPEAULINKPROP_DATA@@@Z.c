/*
 * XREFs of ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A50B0
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5910 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ExtractIconW @ 0x1800630A0 (ExtractIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     PickIconDlg @ 0x18024A150 (PickIconDlg.c)
 *     GetIconLocationFromExt @ 0x1802A27A4 (GetIconLocationFromExt.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x1805A5414 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x1805A6A9C (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

__int64 __fastcall _DoPickIcon(struct LINKPROP_DATA *a1)
{
  char *v1; // r14
  int iIcon; // eax
  __int64 v4; // r8
  UINT v5; // r9d
  const WCHAR *ExtensionW; // r15
  const WCHAR *v7; // rdi
  __int64 v8; // rcx
  HICON IconW; // rax
  HWND v10; // rbx
  HWND Parent; // rax
  int piIconIndex; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v17[264]; // [rsp+310h] [rbp+210h] BYREF

  v1 = (char *)a1 + 596;
  psfi.szDisplayName[0] = 0;
  if ( *((_WORD *)a1 + 298) && *((int *)a1 + 10) >= 0 )
  {
    StringCchCopyW((char *)psfi.szDisplayName, 260LL, v1);
    iIcon = *((_DWORD *)a1 + 10);
LABEL_19:
    piIconIndex = iIcon;
    goto LABEL_20;
  }
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64, int *))(**((_QWORD **)a1 + 1) + 128LL))(
    *((_QWORD *)a1 + 1),
    psfi.szDisplayName,
    260LL,
    &piIconIndex);
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1))(
         *((_QWORD *)a1 + 1),
         &GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
         &v15) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, HLOCAL *))(*(_QWORD *)v15 + 32LL))(v15, 2684354567LL, &hMem) >= 0 )
    {
      StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)hMem + 268);
      LocalFree(hMem);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( psfi.szDisplayName[0] == 46 )
  {
    GetIconLocationFromExt(psfi.szDisplayName, v17, v4, &piIconIndex);
    StringCchCopyW((char *)psfi.szDisplayName, 260LL, (char *)v17);
    goto LABEL_20;
  }
  if ( psfi.szDisplayName[0] )
    goto LABEL_20;
  piIconIndex = 0;
  if ( _GetPathAndArgs(a1, psfi.szDisplayName, v4, 0LL, 0) < 0 )
    goto LABEL_20;
  if ( !*((_DWORD *)a1 + 8) )
  {
LABEL_18:
    SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, v5, 0x1000u);
    iIcon = psfi.iIcon;
    goto LABEL_19;
  }
  ExtensionW = PathFindExtensionW(psfi.szDisplayName);
  v7 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v7) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    v7 += v8 + 1;
    if ( !*v7 )
      goto LABEL_18;
  }
LABEL_20:
  if ( !PickIconDlg(*((HWND *)a1 + 2), psfi.szDisplayName, 0x104u, &piIconIndex) )
    return 0LL;
  IconW = ExtractIconW(g_hinst, psfi.szDisplayName, piIconIndex);
  _UpdateLinkIcon(a1, IconW);
  *((_DWORD *)a1 + 10) = piIconIndex;
  StringCchCopyW(v1, 260LL, (char *)psfi.szDisplayName);
  v10 = (HWND)*((_QWORD *)a1 + 2);
  Parent = GetParent(v10);
  SendMessageW(Parent, 0x468u, (WPARAM)v10, 0LL);
  return 1LL;
}
