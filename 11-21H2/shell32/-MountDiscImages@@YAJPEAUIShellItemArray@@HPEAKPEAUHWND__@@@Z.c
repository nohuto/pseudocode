/*
 * XREFs of ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A7FC
 * Callers:
 *     ?Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18040A2E0 (-Mount@CElevatableDiscImageMount@@UEAAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18040AB40 (-MountThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SetAppStartingCursor @ 0x1800AB170 (SetAppStartingCursor.c)
 *     ShellExecuteExW @ 0x1800ABA10 (ShellExecuteExW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ShellExecuteW @ 0x180217780 (ShellExecuteW.c)
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x180409A30 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18040A380 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall MountDiscImages(struct IShellItem *a1, int a2, unsigned int *a3, HWND a4)
{
  int v5; // r12d
  int v6; // esi
  int DriveLetterFromVirtualDiskImageFile; // ebx
  unsigned __int16 *v8; // rdi
  bool v9; // r13
  unsigned int v10; // r14d
  struct IShellItem *v11; // r15
  unsigned __int16 *v12; // rax
  HWND v13; // r15
  unsigned int v14; // eax
  __int64 v15; // r8
  char v17; // [rsp+30h] [rbp-D0h]
  bool v18; // [rsp+31h] [rbp-CFh] BYREF
  int v19; // [rsp+34h] [rbp-CCh]
  unsigned int *v20; // [rsp+38h] [rbp-C8h]
  unsigned __int16 *v21; // [rsp+40h] [rbp-C0h]
  HWND hWnd; // [rsp+48h] [rbp-B8h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+C0h] [rbp-40h] BYREF
  struct IShellItem *v25; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v29; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]

  hWnd = a4;
  v20 = a3;
  v19 = a2;
  v25 = a1;
  v5 = 0;
  v6 = 0;
  DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, unsigned int *))a1->lpVtbl->Compare)(
                                          a1,
                                          &v24);
  if ( DriveLetterFromVirtualDiskImageFile >= 0 )
  {
    v8 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    v9 = 1;
    v17 = 1;
    SetAppStartingCursor(a4, 1);
    v10 = 0;
    v11 = v25;
    do
    {
      if ( v10 >= v24 )
        break;
      v25 = 0LL;
      DriveLetterFromVirtualDiskImageFile = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, struct IShellItem **))v11->lpVtbl[1].QueryInterface)(
                                              v11,
                                              v10,
                                              &v25);
      if ( DriveLetterFromVirtualDiskImageFile >= 0 )
      {
        v6 = MountDiscImage(v25, v19, v20);
        if ( v6 < 0 )
        {
          if ( v6 == -2147023446 )
            DriveLetterFromVirtualDiskImageFile = -2147023446;
        }
        else
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          DriveLetterFromVirtualDiskImageFile = GetDriveLetterFromVirtualDiskImageFile(v25, (char **)&v26, &v18);
          if ( DriveLetterFromVirtualDiskImageFile >= 0 )
          {
            v9 = v18;
            v12 = v26;
            v21 = v26;
            if ( v26 && !v18 )
              ++v5;
            if ( v10 )
            {
              v9 = v17;
            }
            else
            {
              v26 = 0LL;
              v28 = 0LL;
              v27 = 0LL;
              if ( v8 )
              {
                CoTaskMemFree(v8);
                v12 = v21;
              }
              v8 = v12;
              v29 = v12;
              v31 = -1LL;
              v30 = -1LL;
              v17 = v9;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v25);
      ++v10;
    }
    while ( DriveLetterFromVirtualDiskImageFile >= 0 );
    v13 = hWnd;
    SetAppStartingCursor(hWnd, 0);
    v14 = v24;
    if ( v5 == v24 )
    {
      if ( DriveLetterFromVirtualDiskImageFile < 0 )
        goto LABEL_41;
    }
    else
    {
      if ( v5 )
      {
        DriveLetterFromVirtualDiskImageFile = 1;
        goto LABEL_34;
      }
      if ( v24 > 1 )
      {
        DriveLetterFromVirtualDiskImageFile = -2147467259;
LABEL_41:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        return (unsigned int)DriveLetterFromVirtualDiskImageFile;
      }
      if ( v6 < 0 )
      {
        DriveLetterFromVirtualDiskImageFile = v6;
        goto LABEL_41;
      }
      if ( DriveLetterFromVirtualDiskImageFile < 0 )
        goto LABEL_41;
      if ( v9 )
      {
        if ( v6 != 1 )
          goto LABEL_34;
        v15 = 32059LL;
        goto LABEL_30;
      }
      if ( !v8 )
      {
        v15 = 32058LL;
LABEL_30:
        ShellMessageBoxW(g_hinst, v13, (LPCWSTR)v15, (LPCWSTR)0x7D30, 0x10u);
        v14 = v24;
      }
    }
LABEL_34:
    if ( !v19 )
    {
      if ( v14 == 1 )
      {
        if ( v8 && !v9 )
        {
          pExecInfo.cbSize = 112;
          pExecInfo.fMask = 0;
          pExecInfo.hwnd = v13;
          pExecInfo.lpVerb = L"open";
          pExecInfo.lpFile = v8;
          *(_OWORD *)&pExecInfo.lpParameters = 0LL;
          pExecInfo.nShow = 5;
          memset(&pExecInfo.hInstApp, 0, 56);
          ShellExecuteExW(&pExecInfo);
        }
      }
      else if ( v14 )
      {
        ShellExecuteW(v13, 0LL, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}", 0LL, 0LL, 5);
      }
    }
    goto LABEL_41;
  }
  return (unsigned int)DriveLetterFromVirtualDiskImageFile;
}
