/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1805961D0
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z @ 0x180173AA0 (-PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180057EE0 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x18005805C (_CacheAppIDInIDList.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800D5988 (--1CPinList@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z @ 0x18013A66C (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FA85C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x180590B60 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180590B98 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QEAA@XZ @ 0x180591070 (--1-$unique_ptr@VCBackupLocationManager@@U-$default_delete@VCBackupLocationManager@@@wistd@@@wis.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180591154 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805915C4 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805922BC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180596D48 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x18059722C (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x1805974F8 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805988FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR *v8; // rbx
  unsigned int v9; // edx
  HRESULT v10; // eax
  HRESULT v11; // esi
  unsigned int v12; // edx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v20)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 **); // rbx
  int v21; // eax
  __int64 v22; // rdx
  unsigned int v23; // edx
  struct _ITEMIDLIST_ABSOLUTE *v25; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR *ppwsz; // [rsp+38h] [rbp-C8h] BYREF
  HDSA hdsa[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  _QWORD v31[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Filename[264]; // [rsp+3C0h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v31);
  v31[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v31);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 96LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 >= 0 )
  {
    wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
    v8 = ppwsz;
    if ( !ppwsz )
    {
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x714,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
LABEL_5:
      wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>(
        (CBackupLocationManager **)&ppwsz,
        v9);
      goto LABEL_30;
    }
    v10 = SHStrDupW(psz, ppwsz);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x715,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v10);
      wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>(
        (CBackupLocationManager **)&ppwsz,
        v12);
      v7 = v11;
      goto LABEL_30;
    }
    v25 = 0LL;
    v13 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v8, a2, a3, &v25);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 1816LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v13);
LABEL_11:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v25);
      goto LABEL_5;
    }
    v13 = SetPinSourceForPinnedItem(v25, &v25, 0LL);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 1817LL;
      goto LABEL_10;
    }
    v13 = CacheAppIDInIDList((const ITEMIDLIST *)v25, &v25);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 1818LL;
      goto LABEL_10;
    }
    *(_OWORD *)hdsa = 0LL;
    v15 = CPinList::Load((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
    v7 = v15;
    if ( v15 >= 0 )
    {
      appended = CPinList::AppendPidl(hdsa, (CPinnedList *)((char *)this - 16), (const ITEMIDLIST *)v25);
      if ( appended >= 0 )
      {
        ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
        PINENTRY::UpdateShellLink(ItemPtr);
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v20 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 **))(*(_QWORD *)this + 88LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        v21 = v20(this, v25, &v28);
        v7 = v21;
        if ( v21 >= 0 )
        {
          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
            TaskbarPinningTelemetry::PinningActivity::PinnedListAdded((__int64)v31, v28, Filename);
          v21 = CPinList::Save((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
          v7 = v21;
          if ( v21 >= 0 )
          {
            CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v25, 0);
            wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64)v31,
              0);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v28);
            CPinList::~CPinList(hdsa);
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v25);
            wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>(
              (CBackupLocationManager **)&ppwsz,
              v23);
            v7 = 0;
            goto LABEL_30;
          }
          v22 = 1838LL;
        }
        else
        {
          v22 = 1831LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v28);
        goto LABEL_19;
      }
      v7 = -2147024882;
      v16 = 2147942414LL;
      v17 = 1823LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 1821LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v17, (int)"shell\\shell32\\pinnedlist.cpp", (const char *)v16);
LABEL_19:
    CPinList::~CPinList(hdsa);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x711,
    (int)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v6);
LABEL_30:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v31);
  return v7;
}
