/*
 * XREFs of CreateLinkToPidl @ 0x1802758F4
 * Callers:
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x18027516C (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802A1A0C (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 * Callees:
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800249F4 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     SetLinkFlags @ 0x180031410 (SetLinkFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180105910 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     TouchFile @ 0x18026447C (TouchFile.c)
 *     ?IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802749C0 (-IsHttpUri@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180275440 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHGetLocalizedName @ 0x180276670 (SHGetLocalizedName.c)
 *     SHSetLocalizedName @ 0x180276BC0 (SHSetLocalizedName.c)
 *     IsIDListFolderShortcut @ 0x1804413D0 (IsIDListFolderShortcut.c)
 */

__int64 __fastcall CreateLinkToPidl(ITEMIDLIST *a1, const WCHAR *a2, unsigned __int16 *a3, ITEMIDLIST *a4, __int16 a5)
{
  int Instance; // esi
  unsigned int v7; // r15d
  LPITEMIDLIST v8; // rdi
  __int16 v9; // r14
  char v10; // cl
  char v11; // bl
  char v12; // cl
  const WCHAR *v13; // rbx
  __int64 v14; // r8
  GUID *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rcx
  LPITEMIDLIST v19; // rbx
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  unsigned int v22; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-B0h] BYREF
  int pidsRes[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST v27; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPathOut[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszResModule[264]; // [rsp+490h] [rbp+390h] BYREF

  v24 = a3;
  pszPathIn = a2;
  v27 = a4;
  Instance = -2147467259;
  memset_0(ExistingFileName, 0, 0x208uLL);
  v22 = 1614872576;
  SHGetNameAndFlagsW(a1, 0x8000u, ExistingFileName, 0x104u, &v22);
  v7 = v22;
  v8 = 0LL;
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( (v22 & 0x20010000) == 0x20010000 && (unsigned int)IsIDListFolderShortcut(a1) )
      v9 = a5 | 8;
    else
      v9 = a5;
  }
  else
  {
    v9 = a5 & 0xFFF7;
    if ( (v22 & 0x40000000) == 0 && (unsigned int)IsHttpUri(a1) )
      v9 = a5 & 0xFEF7 | 0x100;
  }
  LODWORD(v26) = v9 & 8;
  v10 = (2 * (v9 & 1) + 1) | 8;
  if ( (v9 & 8) == 0 )
    v10 = 2 * (v9 & 1) + 1;
  if ( (v9 & 0x100) != 0 )
    v10 = v10 & 0xD5 | 0x20;
  v11 = v10 | 4;
  v22 = v9 & 0x10;
  if ( (v9 & 0x10) == 0 )
    v11 = v10;
  memset_0(pszPathOut, 0, 0x208uLL);
  v12 = v11 | 0x10;
  if ( (v9 & 0x40) == 0 )
    v12 = v11;
  v13 = pszPathIn;
  if ( (unsigned int)_GetNewLinkInfo(&a1->mkid.cb, pszPathIn, (char *)v24, (char *)pszPathOut, ppv, pidsRes, v12) )
  {
    v24 = 0LL;
    if ( v22 )
      PathCchCombine(pszPathOut, 0x104uLL, v13, pszPathOut);
    if ( pidsRes[0] )
    {
      if ( CopyFileW(ExistingFileName, pszPathOut, 1) )
      {
        if ( SHGetLocalizedName(ExistingFileName, pszResModule, 0x104u, pidsRes) >= 0 )
          SHSetLocalizedName(pszPathOut, pszResModule, pidsRes[0]);
        TouchFile(pszPathOut);
        SHChangeNotify(2, 5u, pszPathOut, 0LL);
        SHChangeNotify(0x40000, 5u, pszPathOut, 0LL);
        Instance = 0;
      }
      else
      {
        Instance = SHGetUIObjectFromFullPIDL(a1, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &v24);
      }
    }
    else
    {
      if ( (_DWORD)v26 )
      {
        v15 = &CLSID_FolderShortcut;
      }
      else
      {
        v15 = &CLSID_InternetShortcut;
        if ( (v9 & 0x100) == 0 )
          v15 = &CLSID_ShellLink;
      }
      Instance = SHCoCreateInstance(0LL, v15, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v24);
      if ( Instance >= 0 )
      {
        if ( (v9 & 0x20) == 0 )
          SetLinkFlags((int (__fastcall ***)(_QWORD, GUID *, __int64 *))v24, 0x80000, 0x80000);
        v16 = *(_QWORD *)v24;
        if ( (v9 & 0x100) != 0 )
          v17 = (*(__int64 (__fastcall **)(unsigned __int16 *, WCHAR *))(v16 + 160))(v24, ExistingFileName);
        else
          v17 = (*(__int64 (__fastcall **)(unsigned __int16 *, ITEMIDLIST *))(v16 + 40))(v24, a1);
        Instance = v17;
        if ( ExistingFileName[0] && (v7 & 0x60400000) == 0x40400000 )
        {
          PathRemoveFileSpecW(ExistingFileName);
          (*(void (__fastcall **)(unsigned __int16 *, WCHAR *))(*(_QWORD *)v24 + 72LL))(v24, ExistingFileName);
        }
      }
    }
    v18 = v24;
    if ( v24 )
    {
      if ( Instance >= 0 )
      {
        Instance = (**(__int64 (__fastcall ***)(unsigned __int16 *, GUID *, __int64 *))v24)(
                     v24,
                     &GUID_0000010b_0000_0000_c000_000000000046,
                     &v26);
        if ( Instance >= 0 )
        {
          if ( (v9 & 0x80u) != 0 )
            SetLinkFlags((int (__fastcall ***)(_QWORD, GUID *, __int64 *))v24, 0x200000, 0x200000);
          Instance = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v26 + 48LL))(
                       v26,
                       pszPathOut,
                       1LL);
          if ( Instance >= 0
            && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v26 + 64LL))(v26, pidsRes) >= 0
            && *(_QWORD *)pidsRes )
          {
            Instance = StringCchCopyW((char *)pszPathOut, 260LL, *(char **)pidsRes);
            CoTaskMemFree(*(LPVOID *)pidsRes);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v18 = v24;
      }
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = v27;
  if ( v27 )
  {
    if ( Instance >= 0 )
    {
      SHSimpleIDListFromFindDataAndFlags(pszPathOut, 0LL, v14, &v27);
      v8 = v27;
    }
    *(_QWORD *)&v19->mkid.cb = v8;
  }
  return (unsigned int)Instance;
}
