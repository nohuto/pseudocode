/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z
 * Callees:
 *     ??$?8U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@YA_NAEBV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@0@$$T@Z
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??$out_param@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders@@@details@wil@@QEAA_NXZ
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILClone
 */

// Hidden C++ exception states: #wind=7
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
  __int64 v13; // rax
  int TombstoneLnk; // eax
  char v15; // bl
  LPITEMIDLIST v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  LPITEMIDLIST v19; // rax
  void *v20; // rcx
  void *v21; // rdx
  struct _ITEMIDLIST_RELATIVE *v22; // rax
  void **v24; // [rsp+28h] [rbp-D8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v25; // [rsp+30h] [rbp-D0h] BYREF
  char v26; // [rsp+38h] [rbp-C8h]
  struct _ITEMIDLIST_RELATIVE *v27; // [rsp+40h] [rbp-C0h] BYREF
  void *v28; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR *ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME v32; // [rsp+68h] [rbp-98h]
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v7 = 0;
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  v8 = ppwsz;
  if ( ppwsz )
  {
    v12 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a2 + 96LL))(a2, psz, 260LL);
    v9 = v12;
    if ( v12 < 0 )
    {
      v11 = 2596LL;
LABEL_5:
      v10 = (unsigned int)v12;
      goto LABEL_6;
    }
    v12 = SHStrDupW(psz, v8);
    v9 = v12;
    if ( v12 < 0 )
    {
      v11 = 2597LL;
      goto LABEL_5;
    }
    v27 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders>::GetImpl'::`2'::impl) )
    {
      if ( !*a3
        || (v13 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                    (__int64)&v24,
                    (__int64)&v27),
            v7 = 1,
            TombstoneLnk = CBackupLocationManager::CreateTombstoneLnk(
                             (PCWSTR *)v8,
                             *a4,
                             (struct _ITEMIDLIST_ABSOLUTE **)(v13 + 8)),
            v15 = 0,
            TombstoneLnk < 0) )
      {
        v15 = 1;
      }
      if ( (v7 & 1) != 0 )
      {
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v24);
      }
      if ( v15 )
      {
        v16 = ILClone(*a4);
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v27,
          v16);
        if ( wistd::operator==<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v27) )
        {
          v17 = 2606LL;
LABEL_18:
          v9 = -2147024882;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v9);
LABEL_20:
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v27);
          goto LABEL_32;
        }
      }
    }
    else if ( *a3 )
    {
      v18 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (__int64)&v24,
              (__int64)&v27);
      v9 = CBackupLocationManager::CreateTombstoneLnk((PCWSTR *)v8, *a4, (struct _ITEMIDLIST_ABSOLUTE **)(v18 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v24);
      if ( v9 < 0 )
      {
        v17 = 2613LL;
        goto LABEL_19;
      }
    }
    else
    {
      v19 = ILClone(*a4);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v27,
        v19);
      if ( wistd::operator==<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v27) )
      {
        v17 = 2618LL;
        goto LABEL_18;
      }
    }
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v31[0] = 16;
    v31[1] = -1091633108;
    v32 = SystemTimeAsFileTime;
    v28 = 0LL;
    v24 = &v28;
    v25 = 0LL;
    v26 = 1;
    v9 = ILCloneWithHiddenID(v27, (const struct _HIDDENITEMID *)v31, &v25);
    if ( v26 )
    {
      v20 = *v24;
      *v24 = v25;
      if ( v20 )
      {
        CoTaskMemFree(v20);
      }
    }
    if ( v9 >= 0 )
    {
      v21 = v28;
      v28 = 0LL;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v27,
        v21);
      CoTaskMemFree((LPVOID)*a4);
      v22 = v27;
      v27 = 0LL;
      *a4 = (LPCITEMIDLIST)v22;
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v28);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v27);
      v9 = 0;
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2627LL,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v28);
    goto LABEL_20;
  }
  v9 = -2147024882;
  v10 = 2147942414LL;
  v11 = 2593LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v10);
LABEL_32:
  wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>((LPVOID **)&ppwsz);
  return (unsigned int)v9;
}
