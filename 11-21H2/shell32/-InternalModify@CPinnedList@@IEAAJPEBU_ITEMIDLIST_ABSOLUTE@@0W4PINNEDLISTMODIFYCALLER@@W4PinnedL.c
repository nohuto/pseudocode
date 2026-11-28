/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x1804FC598
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804FDA10 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804FDA60 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     _GetAppIDFromIDList @ 0x180003F98 (_GetAppIDFromIDList.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x180031370 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1800314EC (_CacheAppIDInIDList.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800519FC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$inte.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180051A68 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180051ABC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18006889C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18006FAB0 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180080F3C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     SHLogILFromFSIL @ 0x18008B0E0 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18008E500 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800B4668 (--1CPinList@@QEAA@XZ.c)
 *     GetPinSourceForPinnedItem @ 0x1800D13EC (GetPinSourceForPinnedItem.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1800D1694 (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180162124 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801F0D30 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1804F7718 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1804F80CC (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804F8104 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x1804F8898 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x1804F8CBC (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F8CF4 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804F9B1C (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x1804FA50C (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x1804FB768 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1804FD4D8 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804FD530 (-IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804FE4D8 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x1804FE6C4 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1804FE7A4 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804FE898 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804FEC58 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@details@wil@@QEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804FEF8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804FF2D8 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x1804FF7A0 (SetPinSourceForPinnedItem.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x1804FF870 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x1804FFA00 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804FFCD8 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x1805005AC (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180500EC4 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x1805018F0 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 */

// Hidden C++ exception states: #wind=30
__int64 __fastcall CPinnedList::InternalModify(
        struct CPinnedList *a1,
        ITEMIDLIST *a2,
        ITEMIDLIST *a3,
        unsigned int a4,
        int a5)
{
  const ITEMIDLIST *v6; // rsi
  __int64 v9; // rdx
  struct _ITEMIDLIST_ABSOLUTE *v10; // rdi
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rax
  const WCHAR *v13; // rax
  wil::details *Mutex; // rax
  __int64 v15; // rdx
  wil::details *v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  signed int LastErrorFailHr; // r14d
  wil::details *v20; // rbx
  void *v21; // rdx
  wil::details **v22; // r15
  __int64 v23; // rdx
  int TimestampFromPidl; // eax
  void *v25; // rcx
  int v26; // r15d
  LPWSTR *v27; // rbx
  void *v28; // rdx
  wil::TraceLoggingProvider *v29; // rax
  void (__fastcall *v30)(char *, struct _ITEMIDLIST_ABSOLUTE *, wchar_t **); // rbx
  const struct _ITEMIDLIST_RELATIVE *v31; // rdx
  __int64 v32; // rdx
  wchar_t *v33; // rdx
  __int64 v34; // rbx
  int ActivationFactory; // eax
  _FILETIME v36; // rbx
  __int64 (__fastcall *v37)(_FILETIME, GUID *, LPVOID *); // rsi
  int v38; // eax
  unsigned __int16 **v39; // r9
  int AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier; // eax
  unsigned int v41; // r8d
  LPVOID v42; // rbx
  __int64 (__fastcall *v43)(LPVOID, PVOID, PVOID); // r14
  PVOID Reserved1; // rsi
  unsigned int v45; // r8d
  HSTRING_HEADER *v46; // rax
  unsigned int v47; // eax
  LPWSTR *v48; // rax
  CBackupLocationManager *v49; // rbx
  LPWSTR *v50; // rax
  __int64 v51; // r8
  __int64 v52; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  void (__fastcall *v55)(char *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 *); // rbx
  int v56; // eax
  __int64 v57; // rdx
  void *v58; // rdx
  void *v59; // rdx
  bool v60; // [rsp+30h] [rbp-D0h]
  TaskbarPinHelper *v62; // [rsp+38h] [rbp-C8h]
  wil::details *v63; // [rsp+40h] [rbp-C0h] BYREF
  wil::details *v64; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID v65; // [rsp+50h] [rbp-B0h]
  LPVOID v66; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER v67; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v68; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v69; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp-58h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v72[4]; // [rsp+B8h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v73; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v74; // [rsp+C8h] [rbp-38h]
  wchar_t *Str; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v76; // [rsp+D8h] [rbp-28h]
  __int64 v77; // [rsp+E0h] [rbp-20h]
  LPWSTR *ppwsz; // [rsp+E8h] [rbp-18h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v79; // [rsp+F0h] [rbp-10h] BYREF
  HDSA hdsa[2]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int16 *v81; // [rsp+108h] [rbp+8h] BYREF
  __int64 v82; // [rsp+110h] [rbp+10h]
  __int64 v83; // [rsp+118h] [rbp+18h]
  HSTRING_HEADER hstringHeader; // [rsp+120h] [rbp+20h] BYREF
  __int64 v85; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v86; // [rsp+140h] [rbp+40h] BYREF
  __int64 v87; // [rsp+148h] [rbp+48h]
  __int64 v88; // [rsp+150h] [rbp+50h]
  unsigned __int16 *v89; // [rsp+158h] [rbp+58h] BYREF
  __int64 v90; // [rsp+160h] [rbp+60h]
  __int64 v91; // [rsp+168h] [rbp+68h]
  _QWORD v92[40]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR psz[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  WCHAR Filename[264]; // [rsp+4C0h] [rbp+3C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+728h] [rbp+628h]

  v6 = a2;
  v62 = (TaskbarPinHelper *)a2;
  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v92);
  v92[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v92);
  v65 = 0LL;
  v66 = 0LL;
  v10 = 0LL;
  v79 = 0LL;
  if ( v6 )
  {
    v11 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)v6, v9);
    v65 = v11;
    if ( v11 )
      v6 = v11;
    v62 = (TaskbarPinHelper *)v6;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v12 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a3, v9);
    v66 = v12;
    if ( v12 )
      a3 = v12;
  }
  v64 = 0LL;
  v13 = (const WCHAR *)(*(__int64 (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 200LL))(a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, v13, 0, 0x1F0001u);
  if ( Mutex )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v64,
      Mutex);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v16, v15, v17, v18);
  }
  v20 = 0LL;
  v63 = 0LL;
  if ( LastErrorFailHr >= 0 )
  {
    v22 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v64,
                             &SystemTimeAsFileTime);
    if ( &v63 != v22 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v63,
        *v22);
      *v22 = 0LL;
      v20 = v63;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
      (wil::details **)&SystemTimeAsFileTime,
      v21);
    if ( !v20 )
      LastErrorFailHr = -2147019873;
  }
  *(_OWORD *)hdsa = 0LL;
  if ( LastErrorFailHr >= 0 && (int)CPinList::Load((CPinList *)hdsa, a1) >= 0 )
  {
    v60 = 0;
    v69 = 0LL;
    if ( !v6 )
    {
      if ( a3 )
      {
        v26 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(a1, psz, 260LL);
        if ( v26 >= 0 )
        {
          v48 = (LPWSTR *)operator new(8uLL);
          v49 = (CBackupLocationManager *)v48;
          ppwsz = v48;
          if ( v48 )
          {
            *v48 = 0LL;
            v26 = SHStrDupW(psz, v48);
            v50 = (LPWSTR *)v49;
            if ( v26 >= 0 )
            {
              v26 = CBackupLocationManager::CreateBackupLnk(v49, a3, &v69);
              v50 = (LPWSTR *)v49;
              if ( v26 >= 0 )
              {
                if ( (int)GetPinSourceForPinnedItem(a3, &pv) < 0 || (v51 = (unsigned int)pv, (_DWORD)pv == 6) )
                  v51 = 0LL;
                v26 = SetPinSourceForPinnedItem(v69, &v69, v51);
                LOBYTE(v52) = 1;
                wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(
                  &`wil::Feature<__WilFeatureTraits_Feature_ExplorerUsageTracking>::GetImpl'::`2'::impl,
                  v52);
                v50 = (LPWSTR *)v49;
                if ( v26 >= 0 )
                {
                  SystemTimeAsFileTime = 0LL;
                  v26 = SetPinTimeForPinnedItem(v69, 0LL, (struct _ITEMIDLIST_ABSOLUTE **)&SystemTimeAsFileTime);
                  CoTaskMemFree(v69);
                  v69 = (struct _ITEMIDLIST_ABSOLUTE *)SystemTimeAsFileTime;
                  CoTaskMemFree(0LL);
                  v50 = (LPWSTR *)v49;
                  if ( v26 >= 0 )
                  {
                    v26 = CacheAppIDInIDList((const ITEMIDLIST *)v69, &v69);
                    v50 = (LPWSTR *)v49;
                    if ( v26 >= 0 )
                    {
                      appended = CPinList::AppendPidl(hdsa, a1, v69);
                      if ( appended < 0 )
                      {
                        v26 = -2147024882;
                        v50 = (LPWSTR *)v49;
                      }
                      else
                      {
                        ItemPtr = (PINENTRY *)DSA_GetItemPtr(hdsa[0], appended);
                        PINENTRY::UpdateShellLink(ItemPtr);
                        ppwsz = (LPWSTR *)v49;
                        *(_QWORD *)v72 = 0LL;
                        v73 = 0LL;
                        v74 = 0LL;
                        v55 = *(void (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, unsigned __int16 *))(*((_QWORD *)a1 + 2) + 88LL);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
                        v73 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                        v74 = -1LL;
                        v55((char *)a1 + 16, v69, v72);
                        if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                          TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v92, *(_QWORD *)v72, Filename, a4);
                        v26 = CPinList::Save((CPinList *)hdsa, a1);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
                        v50 = ppwsz;
                      }
                    }
                  }
                }
              }
            }
            CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v50);
          }
          else
          {
            v26 = -2147024882;
          }
          goto LABEL_92;
        }
      }
      else
      {
        v26 = -2147024809;
      }
LABEL_99:
      CoTaskMemFree(v69);
      goto LABEL_101;
    }
    if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(v6, a3)) )
    {
      v60 = 1;
      (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 160LL))(a1);
    }
    LOBYTE(v23) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_ExplorerUsageTracking>::GetImpl'::`2'::impl,
      v23);
    if ( (unsigned __int64)a3 >= 0x10000 )
    {
      SystemTimeAsFileTime = 0LL;
      TimestampFromPidl = GetTimestampFromPidl((__int64)v6, 3203334187LL, &SystemTimeAsFileTime);
      if ( TimestampFromPidl < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (int)"Shell\\inc\\PinningTimeHelpers.h",
          (const char *)(unsigned int)TimestampFromPidl);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      }
      v26 = SetPinTimeForPinnedItem((const struct _ITEMIDLIST_ABSOLUTE *)a3, &SystemTimeAsFileTime, &v79);
      v10 = v79;
      if ( v26 < 0 )
      {
LABEL_42:
        v29 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                                             v25,
                                             _lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_);
        if ( !wil::TraceLoggingProvider::IsEnabled_(v29) )
        {
LABEL_92:
          if ( v26 < 0 )
          {
            v6 = (const ITEMIDLIST *)v62;
          }
          else
          {
            _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
              &v63,
              0LL);
            v6 = (const ITEMIDLIST *)v62;
            if ( !v62 || (v56 = 1, a3) )
              v56 = 0;
            CPinnedList::_DoNotifyPinListChange(a1, v69, v56);
          }
          goto LABEL_99;
        }
        Str = 0LL;
        v76 = 0LL;
        v77 = 0LL;
        if ( v69 )
        {
          v30 = *(void (__fastcall **)(char *, struct _ITEMIDLIST_ABSOLUTE *, wchar_t **))(*((_QWORD *)a1 + 2) + 88LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          v76 = -1LL;
          v77 = -1LL;
          v30((char *)a1 + 16, v69, &Str);
          if ( Str && *Str )
          {
LABEL_50:
            if ( TaskbarPinHelper::IsPlaceholderPin(v62, v31) )
            {
              TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
                (TaskbarPinningTelemetry::PinningActivity *)v92,
                Str,
                v60);
            }
            else if ( v60 )
            {
              TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v92, Str, a4);
            }
            else
            {
              *(_QWORD *)v72 = 0LL;
              v73 = 0LL;
              v74 = 0LL;
              v89 = 0LL;
              v90 = 0LL;
              v91 = 0LL;
              v86 = 0LL;
              v87 = 0LL;
              v88 = 0LL;
              LOBYTE(v32) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
                v32);
              v33 = Str;
              if ( Str )
              {
                if ( *Str )
                {
                  (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 184LL))(a1);
                  v33 = Str;
                }
                if ( v33 && *v33 )
                {
                  if ( SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v33, v33) )
                  {
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
                    v87 = -1LL;
                    v88 = -1LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
                    v90 = -1LL;
                    v91 = -1LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
                    v73 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                    v74 = -1LL;
                    TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, v72, &v89, &v86);
                    SystemTimeAsFileTime = 0LL;
                    v85 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &hstringHeader,
                      L"Windows.UI.StartScreen.SecondaryTile",
                      0x25u,
                      0x24u);
                    v34 = v85;
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                    ActivationFactory = RoGetActivationFactory(
                                          v34,
                                          &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a,
                                          &SystemTimeAsFileTime);
                    if ( ActivationFactory >= 0 )
                    {
                      pv = 0LL;
                      v36 = SystemTimeAsFileTime;
                      v37 = ***(__int64 (__fastcall ****)(_FILETIME, GUID *, LPVOID *))&SystemTimeAsFileTime;
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
                      v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v37)(
                              v36,
                              &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                              &pv);
                      if ( v38 >= 0 )
                      {
                        memset(&hstringHeader, 0, sizeof(hstringHeader));
                        v81 = 0LL;
                        v82 = 0LL;
                        v83 = 0LL;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
                        v82 = -1LL;
                        v83 = -1LL;
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                        AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                                       Str,
                                                                                       (unsigned __int16 *)&hstringHeader,
                                                                                       &v81,
                                                                                       v39);
                        if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
                        {
                          v42 = pv;
                          v43 = *(__int64 (__fastcall **)(LPVOID, PVOID, PVOID))(*(_QWORD *)pv + 72LL);
                          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                        &v67,
                                        (const WCHAR **)&v81,
                                        v41)[1].Reserved.Reserved1;
                          v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                  &v68,
                                  (const WCHAR **)&hstringHeader,
                                  v45);
                          v47 = v43(v42, v46[1].Reserved.Reserved1, Reserved1);
                          wil::details::in1diag3::Log_IfFailedWithExpected(
                            retaddr,
                            (void *)0x4F2,
                            (int)"shell\\shell32\\pinnedlist.cpp",
                            (const char *)v47,
                            1u,
                            0x80070490);
                        }
                        else
                        {
                          wil::details::in1diag3::_Log_Hr(
                            retaddr,
                            (void *)0x4F0,
                            (int)"shell\\shell32\\pinnedlist.cpp",
                            (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
                        }
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v81);
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                      }
                      else
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x4EC,
                          (int)"shell\\shell32\\pinnedlist.cpp",
                          (const char *)(unsigned int)v38);
                      }
                      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
                    }
                    else
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x4E9,
                        (int)"shell\\shell32\\pinnedlist.cpp",
                        (const char *)(unsigned int)ActivationFactory);
                    }
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
                  }
                  v33 = Str;
                }
              }
              TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(v92, v33, *(_QWORD *)v72, v89, v86, a4);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v86);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v89);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v72);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
            goto LABEL_92;
          }
          v6 = (const ITEMIDLIST *)v62;
        }
        pv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        if ( CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               &pv) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          v76 = -1LL;
          v77 = -1LL;
          GetAppIDFromIDList((__int64)pv, v6, &Str, 0LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
        goto LABEL_50;
      }
      a3 = (ITEMIDLIST *)v79;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
      1u);
    if ( (unsigned __int64)a3 < 0x10000 )
    {
      v26 = CPinList::ReplacePidl(hdsa, a1, v6, a3, a5, &v69);
    }
    else
    {
      v26 = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(a1, psz, 260LL);
      wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
      v27 = ppwsz;
      if ( ppwsz )
      {
        v26 = SHStrDupW(psz, ppwsz);
        if ( v26 >= 0 )
        {
          pv = 0LL;
          *(_QWORD *)v72 = &pv;
          v73 = 0LL;
          LOBYTE(v74) = 1;
          v26 = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v27, a3, &v73);
          if ( (_BYTE)v74 )
          {
            v28 = **(void ***)v72;
            **(_QWORD **)v72 = v73;
            if ( v28 )
              CoTaskMemFree(v28);
          }
          if ( v26 >= 0 )
            v26 = CPinList::ReplacePidl(hdsa, a1, v6, pv, a5, &v69);
          v25 = pv;
          pv = 0LL;
          if ( v25 )
            CoTaskMemFree(v25);
        }
      }
      if ( v27 )
        CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v27);
    }
    goto LABEL_42;
  }
  v26 = -2147024882;
LABEL_101:
  CoTaskMemFree(v65);
  CoTaskMemFree(v66);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v63,
    0LL);
  v57 = (unsigned int)v26;
  if ( v6 && !a3 && v26 == -2147023728 )
    v57 = 0LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v92, v57);
  CPinList::~CPinList(hdsa);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    &v63,
    v58);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    &v64,
    v59);
  CoTaskMemFree(v10);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v92);
  return (unsigned int)v26;
}
