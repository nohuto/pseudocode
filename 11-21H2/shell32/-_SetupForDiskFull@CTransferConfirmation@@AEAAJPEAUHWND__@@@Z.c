/*
 * XREFs of ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x18046354C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804625AC (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003C958 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18016E1E4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     GetDiskCleanupPath @ 0x18028428C (GetDiskCleanupPath.c)
 *     ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18045DE0C (-GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTransferConfirmation::_SetupForDiskFull(CTransferConfirmation *this, HWND a2)
{
  int v4; // r15d
  HWND DlgItem; // rax
  __int64 v6; // r8
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64, LPVOID *); // rbx
  const struct _GUID *v9; // rdx
  HWND v10; // rax
  struct IShellItem *v11; // rbx
  int ItemVolumeRoot; // eax
  int v13; // ecx
  unsigned int v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // edi
  unsigned __int16 v20; // [rsp+30h] [rbp-D0h] BYREF
  void *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  DlgItem = GetDlgItem(a2, 1001);
  ShowWindow(DlgItem, 0);
  if ( *((_DWORD *)this + 96) )
  {
    pv[0] = 0LL;
    v7 = *((_QWORD *)this + 36);
    v8 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL);
    CoTaskMemFree(0LL);
    if ( v8(v7, 2147844096LL, pv) >= 0
      && (unsigned int)GetDiskCleanupPath(0LL, 0)
      && (int)StringCchCopyW((char *)pszPath, 260LL, (char *)pv[0]) >= 0 )
    {
      PathStripToRootW(pszPath);
      ppv = 0LL;
      if ( SHCoCreateInstance(0LL, &CLSID_RecycleBinManager, 0LL, &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc, &ppv) >= 0
        && (*(int (__fastcall **)(void *, WCHAR *, GUID *, unsigned __int16 **))(*(_QWORD *)ppv + 160LL))(
             ppv,
             pszPath,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v22) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v22 + 128LL))(v22, 0LL) )
        {
          v4 = 1;
          v10 = GetDlgItem(a2, 1001);
          ShowWindow(v10, 5);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
    v11 = (struct IShellItem *)*((_QWORD *)this + 36);
    v21 = 0LL;
    ItemVolumeRoot = GetItemVolumeRoot(v11, v9, &v21);
    if ( ItemVolumeRoot == -2147221019 )
      ItemVolumeRoot = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))v11->lpVtbl->QueryInterface)(
                         v11,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v21);
    if ( ItemVolumeRoot >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 38));
      (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)v21 + 40LL))(v21, 0LL, (char *)this + 304);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    CoTaskMemFree(pv[0]);
  }
  v13 = 6284;
  v14 = 6285;
  v15 = *(_QWORD *)((char *)this + 36) - STCONFIRM_COPY_DISK_FULL;
  if ( !v15 )
    v15 = *(_QWORD *)((char *)this + 44);
  if ( v15 )
  {
    v16 = *(_QWORD *)((char *)this + 36) - STCONFIRM_MOVE_DISK_FULL;
    if ( !v16 )
      v16 = *(_QWORD *)((char *)this + 44);
    if ( v16 )
    {
      v17 = *(_QWORD *)((char *)this + 36) - STCONFIRM_RECYCLE_DISK_FULL;
      if ( !v17 )
        v17 = *(_QWORD *)((char *)this + 44);
      if ( !v17 )
      {
        v13 = 6296;
        v14 = 6297;
      }
    }
    else
    {
      v13 = 6282;
      v14 = 6283;
    }
  }
  else
  {
    v13 = 6280;
    v14 = 6281;
  }
  if ( !v4 )
    v14 = v13;
  if ( *((_QWORD *)this + 24) )
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  v18 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v14, v6, (const unsigned __int16 **)&v22, &v20) )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (__int64)this + 192,
                           v22,
                           v20);
  return v18;
}
