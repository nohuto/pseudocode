/*
 * XREFs of ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1804EAD9C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1804E9EC4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006D504 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801C35F0 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AE9C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     GetDiskCleanupPath @ 0x1802D331C (GetDiskCleanupPath.c)
 *     ?GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E58AC (-GetItemVolumeRoot@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTransferConfirmation::_SetupForDiskFull(CTransferConfirmation *this, HWND a2)
{
  int v4; // r15d
  HWND DlgItem; // rax
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64, LPVOID *); // rbx
  const struct _GUID *v8; // rdx
  HWND v9; // rax
  struct IShellItem *v10; // rbx
  int ItemVolumeRoot; // eax
  unsigned int v12; // ebx
  int v13; // r8d
  const GUID *v14; // r9
  __int64 v15; // r8
  const GUID *v16; // r9
  char *v17; // rdi
  unsigned int v18; // esi
  unsigned __int16 v20; // [rsp+30h] [rbp-D0h] BYREF
  void *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v22; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  DlgItem = GetDlgItem(a2, 1001);
  ShowWindow(DlgItem, 0);
  if ( *((_DWORD *)this + 98) )
  {
    pv[0] = 0LL;
    v6 = *((_QWORD *)this + 37);
    v7 = *(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v6 + 40LL);
    CoTaskMemFree(0LL);
    if ( v7(v6, 2147844096LL, pv) >= 0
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
          v9 = GetDlgItem(a2, 1001);
          ShowWindow(v9, 5);
        }
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
    }
    v10 = (struct IShellItem *)*((_QWORD *)this + 37);
    v21 = 0LL;
    ItemVolumeRoot = GetItemVolumeRoot(v10, v8, &v21);
    if ( ItemVolumeRoot == -2147221019 )
      ItemVolumeRoot = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))v10->lpVtbl->QueryInterface)(
                         v10,
                         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                         &v21);
    if ( ItemVolumeRoot >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 39));
      (*(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)v21 + 40LL))(v21, 0LL, (char *)this + 312);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    CoTaskMemFree(pv[0]);
  }
  v12 = 6285;
  if ( IsEqualGUID((const GUID *)((char *)this + 44), &STCONFIRM_COPY_DISK_FULL) )
  {
    v12 = v13 - 3;
    v15 = (unsigned int)(v13 - 4);
  }
  else if ( IsEqualGUID(v14, &STCONFIRM_MOVE_DISK_FULL) )
  {
    v12 = 6283;
    v15 = 6282LL;
  }
  else if ( IsEqualGUID(v16, &STCONFIRM_RECYCLE_DISK_FULL) )
  {
    v12 = 6297;
    v15 = 6296LL;
  }
  if ( !v4 )
    v12 = v15;
  v17 = (char *)this + 200;
  if ( *((_QWORD *)this + 25) )
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  v18 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, v12, v15, (const unsigned __int16 **)&v22, &v20) )
    return (unsigned int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v17,
                           v22,
                           v20);
  return v18;
}
