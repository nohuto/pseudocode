/*
 * XREFs of ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x18059855C
 * Callers:
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596688 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 * Callees:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x180058298 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EE8C4 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$?8U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@YA_NAEBV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@0@$$T@Z @ 0x1801005F8 (--$-8U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders@@@details@wil@@QEAA_NXZ @ 0x18013B318 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??$out_param@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180271740 (--$out_param@V-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-CoTas.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802721FC (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x180590B60 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QEAA@XZ @ 0x180591070 (--1-$unique_ptr@VCBackupLocationManager@@U-$default_delete@VCBackupLocationManager@@@wistd@@@wis.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1805928D8 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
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
  unsigned int v13; // edx
  __int64 v14; // rax
  int TombstoneLnk; // eax
  char v16; // bl
  LPITEMIDLIST v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  LPITEMIDLIST v20; // rax
  void *v21; // rcx
  void *v22; // rdx
  struct _ITEMIDLIST_RELATIVE *v23; // rax
  void **v25; // [rsp+28h] [rbp-D8h] BYREF
  struct _ITEMIDLIST_RELATIVE *v26; // [rsp+30h] [rbp-D0h] BYREF
  char v27; // [rsp+38h] [rbp-C8h]
  struct _ITEMIDLIST_RELATIVE *v28; // [rsp+40h] [rbp-C0h] BYREF
  void *v29; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR *ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME v33; // [rsp+68h] [rbp-98h]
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
    v28 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarWin32RestorePlaceholders>::GetImpl'::`2'::impl) )
    {
      if ( !*a3
        || (v14 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                    (__int64)&v25,
                    (__int64)&v28),
            v7 = 1,
            TombstoneLnk = CBackupLocationManager::CreateTombstoneLnk(
                             (CBackupLocationManager *)v8,
                             *a4,
                             (struct _ITEMIDLIST_ABSOLUTE **)(v14 + 8)),
            v16 = 0,
            TombstoneLnk < 0) )
      {
        v16 = 1;
      }
      if ( (v7 & 1) != 0 )
        wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v25);
      if ( v16 )
      {
        v17 = ILClone(*a4);
        wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v28,
          v17);
        if ( wistd::operator==<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v28) )
        {
          v18 = 2606LL;
LABEL_18:
          v9 = -2147024882;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v18,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v9);
LABEL_20:
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v28);
          goto LABEL_32;
        }
      }
    }
    else if ( *a3 )
    {
      v19 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
              (__int64)&v25,
              (__int64)&v28);
      v9 = CBackupLocationManager::CreateTombstoneLnk(
             (CBackupLocationManager *)v8,
             *a4,
             (struct _ITEMIDLIST_ABSOLUTE **)(v19 + 8));
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&v25);
      if ( v9 < 0 )
      {
        v18 = 2613LL;
        goto LABEL_19;
      }
    }
    else
    {
      v20 = ILClone(*a4);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v28,
        v20);
      if ( wistd::operator==<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v28) )
      {
        v18 = 2618LL;
        goto LABEL_18;
      }
    }
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v32[0] = 16;
    v32[1] = -1091633108;
    v33 = SystemTimeAsFileTime;
    v29 = 0LL;
    v25 = &v29;
    v26 = 0LL;
    v27 = 1;
    v9 = ILCloneWithHiddenID(v28, (const struct _HIDDENITEMID *)v32, &v26);
    if ( v27 )
    {
      v21 = *v25;
      *v25 = v26;
      if ( v21 )
        CoTaskMemFree(v21);
    }
    if ( v9 >= 0 )
    {
      v22 = v29;
      v29 = 0LL;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v28,
        v22);
      CoTaskMemFree((LPVOID)*a4);
      v23 = v28;
      v28 = 0LL;
      *a4 = (LPCITEMIDLIST)v23;
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v29);
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v28);
      v9 = 0;
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA43,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v9);
    wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v29);
    goto LABEL_20;
  }
  v9 = -2147024882;
  v10 = 2147942414LL;
  v11 = 2593LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v10);
LABEL_32:
  wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>(
    (CBackupLocationManager **)&ppwsz,
    v13);
  return (unsigned int)v9;
}
