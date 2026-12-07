/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z
 * Callers:
 *     ?PinShellLink@CPinnedList@@W7EAAJPEBGPEAUIShellLinkW@@@Z
 * Callees:
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@QEAA@XZ
 *     ??1CPinList@@QEAA@XZ
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  LPWSTR *v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // esi
  int BackupLnk; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 (__fastcall *v18)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, WCHAR **); // rbx
  int v19; // eax
  __int64 v20; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v22; // [rsp+30h] [rbp-D0h] BYREF
  LPWSTR *ppwsz; // [rsp+38h] [rbp-C8h] BYREF
  HDSA hdsa[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v28[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Filename[264]; // [rsp+3C0h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v28);
  v28[0] = (volatile signed __int32 *)&TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v28);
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
        1812LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)0x8007000ELL);
LABEL_5:
      wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>((LPVOID **)&ppwsz);
      goto LABEL_30;
    }
    v9 = SHStrDupW(psz, ppwsz);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1813LL,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
      wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>((LPVOID **)&ppwsz);
      v7 = v10;
      goto LABEL_30;
    }
    v22 = 0LL;
    BackupLnk = CBackupLocationManager::CreateBackupLnk((PCWSTR *)v8, a2, a3, (LPITEMIDLIST *)&v22);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1816LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)BackupLnk);
LABEL_11:
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
      goto LABEL_5;
    }
    BackupLnk = SetPinSourceForPinnedItem((ITEMIDLIST *)v22, &v22, 0);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1817LL;
      goto LABEL_10;
    }
    BackupLnk = CacheAppIDInIDList(v22, &v22);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1818LL;
      goto LABEL_10;
    }
    *(_OWORD *)hdsa = 0LL;
    v13 = CPinList::Load((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
    v7 = v13;
    if ( v13 >= 0 )
    {
      appended = CPinList::AppendPidl(hdsa, (CPinnedList *)((char *)this - 16), (ITEMIDLIST *)v22);
      if ( appended >= 0 )
      {
        ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
        PINENTRY::UpdateShellLink(ItemPtr);
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v18 = *(__int64 (__fastcall **)(CPinnedList *, struct _ITEMIDLIST_ABSOLUTE *, WCHAR **))(*(_QWORD *)this + 88LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        v19 = v18(this, v22, &v25);
        v7 = v19;
        if ( v19 >= 0 )
        {
          if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
          {
            TaskbarPinningTelemetry::PinningActivity::PinnedListAdded((__int64)v28, v25, Filename);
          }
          v19 = CPinList::Save(hdsa, (CPinnedList *)((char *)this - 16));
          v7 = v19;
          if ( v19 >= 0 )
          {
            CPinnedList::_DoNotifyPinListChange((CPinnedList *)((char *)this - 16), v22, 0);
            wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64)v28,
              0);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v25);
            CPinList::~CPinList((CPinList *)hdsa);
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v22);
            wistd::unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>::~unique_ptr<CBackupLocationManager,wistd::default_delete<CBackupLocationManager>>((LPVOID **)&ppwsz);
            v7 = 0;
            goto LABEL_30;
          }
          v20 = 1838LL;
        }
        else
        {
          v20 = 1831LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v19);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v25);
        goto LABEL_19;
      }
      v7 = -2147024882;
      v14 = 2147942414LL;
      v15 = 1823LL;
    }
    else
    {
      v14 = (unsigned int)v13;
      v15 = 1821LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v15, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v14);
LABEL_19:
    CPinList::~CPinList((CPinList *)hdsa);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1809LL,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)v6);
LABEL_30:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity(v28);
  return v7;
}
