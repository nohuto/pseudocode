/*
 * XREFs of _SaveLinkWithElevation @ 0x1805102B4
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18050EB50 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     _SaveLinkWithElevation @ 0x1805102B4 (_SaveLinkWithElevation.c)
 * Callees:
 *     SetLinkFlags @ 0x180031410 (SetLinkFlags.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801FCA70 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     SHSysErrorMessageBox @ 0x180263D84 (SHSysErrorMessageBox.c)
 *     ?_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z @ 0x18050E654 (-_GetPathAndArgs@@YAJPEAULINKPROP_DATA@@PEAGI1I@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x18050F014 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1805102B4 (_SaveLinkWithElevation.c)
 */

__int64 __fastcall SaveLinkWithElevation(__int64 a1, int (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int64 a3)
{
  int (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rsi
  int v7; // edx
  int v8; // edx
  LRESULT v9; // rax
  unsigned int v10; // eax
  HRESULT ClassID; // ebx
  HRESULT v12; // eax
  __int64 v13; // rax
  const WCHAR *FileNameW; // rax
  void *v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v18; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszSource[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v21[264]; // [rsp+480h] [rbp+380h] BYREF

  v5 = a2;
  if ( !a2 )
    v5 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 8);
  if ( !*(_DWORD *)(a1 + 36) )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) )
  {
    if ( (int)_GetPathAndArgs((HWND *)a1, String, a3, (char *)v21, 0x104u) >= 0 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v5)[20])(v5, String);
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int16 *))(*v5)[11])(v5, v21);
    }
    if ( *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 68) )
      v7 = 1024;
    else
      v7 = 0;
    SetLinkFlags(v5, v7, 1024);
    if ( *(_DWORD *)(a1 + 72) )
      v8 = 0x2000;
    else
      v8 = 0;
    SetLinkFlags(v5, v8, 0x2000);
  }
  if ( *(_DWORD *)(a1 + 32) || (SetLinkFlags(v5, 0, 0) & 0x1000) != 0 )
  {
    GetDlgItemTextW(*(HWND *)(a1 + 16), 12290, String, 260);
    PathRemoveBlanksW(String);
    PathUnquoteSpacesW(String);
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v5)[9])(v5, String);
  }
  (*v5)[6](v5, (GUID *)pszSource, (__int64 *)260);
  SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  GetDlgItemTextW(*(HWND *)(a1 + 16), 13313, String, 260);
  if ( lstrcmpW(String, pszSource) )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), WCHAR *))(*v5)[7])(v5, String);
  v9 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13316, 0x402u, 0LL, 0LL);
  ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), LRESULT))(*v5)[13])(v5, v9);
  v10 = SendDlgItemMessageW(*(HWND *)(a1 + 16), 13320, 0x147u, 0LL, 0LL);
  if ( v10 <= 2 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v5)[15])(v5, dword_1806CA088[v10]);
  if ( *(int *)(a1 + 40) >= 0 )
    ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*v5)[17])(v5, a1 + 596);
  ClassID = (**v5)(v5, &GUID_0000010b_0000_0000_c000_000000000046, &v16);
  if ( ClassID >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 32LL))(v16) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v16 + 48LL))(v16, 0LL, 1LL);
      if ( ClassID != -2147024891 )
        goto LABEL_41;
      if ( !a2 )
      {
        v12 = _ShowElevationDialog(*(HWND *)(a1 + 16));
        ClassID = v12;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            ClassID = -2147023673;
            goto LABEL_48;
          }
        }
        else
        {
          ClassID = IUnknown_GetClassID(v5, &v18);
          if ( ClassID < 0 )
            goto LABEL_42;
          v13 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&CLSID_ShellLink.Data1;
          if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&CLSID_ShellLink.Data1 )
            v13 = *(_QWORD *)v18.Data4 - *(_QWORD *)CLSID_ShellLink.Data4;
          if ( !v13 )
            v18 = CLSID_ElevatableShellLink;
          ClassID = CoCreateInstanceAsAdmin(*(HWND *)(a1 + 16), &v18, &GUID_000214f9_0000_0000_c000_000000000046, &v15);
          if ( ClassID < 0 )
          {
LABEL_42:
            if ( ClassID != -2147023673 && ClassID != -2144927744 )
            {
              if ( !a2 )
              {
                FileNameW = PathFindFileNameW((LPCWSTR)(a1 + 76));
                SHSysErrorMessageBox(*(HWND *)(a1 + 16), 0LL, 4217, ClassID & 0xFFF, FileNameW, 0x30u);
              }
              goto LABEL_49;
            }
            goto LABEL_48;
          }
          ClassID = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v15)(
                      v15,
                      &GUID_0000010b_0000_0000_c000_000000000046,
                      &v17);
          if ( ClassID >= 0 )
          {
            ClassID = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v17 + 40LL))(v17, a1 + 76, 2LL);
            if ( ClassID >= 0 )
              ClassID = SaveLinkWithElevation(a1, v15);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
        }
LABEL_41:
        if ( ClassID < 0 )
          goto LABEL_42;
LABEL_48:
        *(_DWORD *)(a1 + 36) = 0;
      }
    }
LABEL_49:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)ClassID;
}
