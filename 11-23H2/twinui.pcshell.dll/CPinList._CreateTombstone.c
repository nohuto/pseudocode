/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEFBU_ITEMIDLIST@@1W4PinnedListModifyFlags@@PEAPEFAU3@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders@@@details@wil@@QEAA_NXZ
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEFBU_ITEMIDLIST@@PEAPEFAU2@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST@@PEFBU_HIDDENITEMID@@PEAPEFAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPinList::_CreateTombstone(
        CPinList *this,
        struct CPinnedList *a2,
        const unsigned __int16 *a3,
        LPCITEMIDLIST *a4)
{
  char v7; // r14
  LPWSTR *v8; // rbx
  int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  HRESULT v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  char v16; // di
  void *v17; // rcx
  void *v18; // rax
  void *v19; // rcx
  __int64 v20; // rdx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rax
  void *v24; // rcx
  const ITEMIDLIST *v25; // rax
  void *v26; // rcx
  void *v27; // rcx
  LPVOID *p_pv; // [rsp+20h] [rbp-E0h]
  struct _ITEMIDLIST *v30; // [rsp+28h] [rbp-D8h] BYREF
  char v31; // [rsp+30h] [rbp-D0h]
  int v32; // [rsp+38h] [rbp-C8h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v34; // [rsp+48h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v36[2]; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME v37; // [rsp+60h] [rbp-A0h]
  LPWSTR *ppwsz; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v7 = 0;
  v32 = 0;
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  v8 = ppwsz;
  if ( !ppwsz )
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 3018LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
      (const char *)v10);
    goto LABEL_44;
  }
  v12 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 104LL))(a2, psz, 260LL);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = 3021LL;
LABEL_7:
    v10 = (unsigned int)v12;
    goto LABEL_8;
  }
  v12 = SHStrDupW(psz, v8);
  v9 = v12;
  if ( v12 < 0 )
  {
    v11 = 3022LL;
    goto LABEL_7;
  }
  pv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders>::GetImpl'::`2'::impl,
         v13,
         v14,
         v15) )
  {
    if ( !*a3
      || (p_pv = &pv,
          v30 = 0LL,
          v31 = 1,
          v7 = 1,
          v32 = 1,
          v16 = 0,
          (int)CBackupLocationManager::CreateTombstoneLnk((PCWSTR *)v8, *a4, &v30) < 0) )
    {
      v16 = 1;
    }
    if ( (v7 & 1) != 0 )
    {
      if ( v31 )
      {
        v17 = *p_pv;
        *p_pv = v30;
        if ( v17 )
        {
          CoTaskMemFree(v17);
        }
      }
    }
    if ( v16 )
    {
      v18 = ILClone(*a4);
      v19 = pv;
      pv = v18;
      if ( v19 )
      {
        CoTaskMemFree(v19);
        v18 = pv;
      }
      if ( !v18 )
      {
        v20 = 3031LL;
LABEL_30:
        v9 = -2147024882;
        goto LABEL_31;
      }
    }
    goto LABEL_32;
  }
  if ( !*a3 )
  {
    pv = ILClone(*a4);
    if ( !pv )
    {
      v20 = 3043LL;
      goto LABEL_30;
    }
LABEL_32:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v36[0] = 16;
    v36[1] = -1091633108;
    v37 = SystemTimeAsFileTime;
    v34 = 0LL;
    v30 = 0LL;
    v31 = 1;
    v9 = ILCloneWithHiddenID((const struct _ITEMIDLIST *)pv, (const struct _HIDDENITEMID *)v36, &v30);
    if ( v31 )
    {
      v22 = v34;
      v34 = v30;
      if ( v22 )
      {
        CoTaskMemFree(v22);
      }
    }
    if ( v9 >= 0 )
    {
      v23 = v34;
      v34 = 0LL;
      v24 = pv;
      pv = v23;
      if ( v24 )
      {
        CoTaskMemFree(v24);
      }
      ILFree((LPITEMIDLIST)*a4);
      v25 = (const ITEMIDLIST *)pv;
      pv = 0LL;
      *a4 = v25;
      v9 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3052LL,
        (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
        (const char *)(unsigned int)v9);
    }
    v26 = v34;
    v34 = 0LL;
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
    goto LABEL_42;
  }
  v30 = 0LL;
  v31 = 1;
  v9 = CBackupLocationManager::CreateTombstoneLnk((PCWSTR *)v8, *a4, &v30);
  if ( v31 )
  {
    v21 = pv;
    pv = v30;
    if ( v21 )
    {
      CoTaskMemFree(v21);
    }
  }
  if ( v9 >= 0 )
  {
    goto LABEL_32;
  }
  v20 = 3038LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"pcshell\\shell\\pinninglib\\lib\\PinnedList.cpp",
    (const char *)(unsigned int)v9);
LABEL_42:
  v27 = pv;
  pv = 0LL;
  if ( v27 )
  {
    CoTaskMemFree(v27);
  }
LABEL_44:
  if ( v8 )
  {
    CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v8);
  }
  return (unsigned int)v9;
}
