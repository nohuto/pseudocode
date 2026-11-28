/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x18059473C
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180595A20 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180595A70 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     _GetAppIDFromIDList @ 0x18000F17C (_GetAppIDFromIDList.c)
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180092A00 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18009CA68 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800B0CB8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     SHLogILFromFSIL @ 0x1800B2320 (SHLogILFromFSIL.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x1800BEAA8 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800BEAFC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z @ 0x1800C7560 (-GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x1800C78AC (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ILFree @ 0x1800D0050 (ILFree.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1800D58E0 (--0AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1800D5988 (--1CPinList@@QEAA@XZ.c)
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z @ 0x1800DA768 (-ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800DBA50 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800E0C08 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2A14 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLER@@@Z @ 0x18013A85C (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000HW4PINNEDLISTMODIFYCALLE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarRestorePlaceholders@@@details@wil@@QEAA_NXZ @ 0x18013B2D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarRestorePlaceh_ea_18013B2D8.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180193510 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18019E7A8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180252020 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-ReleaseMutex@details@wil@@YAX0@ZU-$.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802FA85C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180590258 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x180590B60 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180590B98 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProv.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x180591154 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x18059158C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180592594 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x180592F08 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x180593948 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x1805954E4 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18059553C (-IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x180596598 (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180596688 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180596A08 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@details@wil@@QEAAX_N.c)
 *     ?SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z @ 0x180597210 (-SetBackupSubDirectory@CBackupLocationManager@@QEAAJPEAG@Z.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x180597368 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x1805974F8 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180597F38 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805988FC (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x180599544 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 */

// Hidden C++ exception states: #wind=22
__int64 __fastcall CPinnedList::InternalModify(
        CPinnedList *a1,
        ITEMIDLIST *a2,
        ITEMIDLIST *a3,
        unsigned int a4,
        int a5)
{
  ITEMIDLIST *v6; // r14
  CPinnedList *v7; // r13
  ITEMIDLIST *v9; // rax
  ITEMIDLIST *v10; // rax
  wil::details *v11; // rdi
  const WCHAR *v12; // rax
  wil::details *Mutex; // rax
  __int64 v14; // rdx
  wil::details *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  signed int LastErrorFailHr; // esi
  wil::details *v19; // rbx
  void *v20; // rdx
  wil::details **v21; // r12
  int TimestampFromPidl; // eax
  void *v23; // rcx
  int v24; // r12d
  CBackupLocationManager *v25; // rbx
  void *v26; // rcx
  wil::TraceLoggingProvider *v27; // rax
  int v28; // r13d
  CPinnedList *v29; // rsi
  void (__fastcall *v30)(char *, LPITEMIDLIST, wchar_t **); // rbx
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
  const struct _ITEMIDLIST_ABSOLUTE *v48; // rbx
  int v49; // edx
  void *v50; // rdx
  char v51[8]; // [rsp+28h] [rbp-D8h]
  bool v52; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST pidl[2]; // [rsp+48h] [rbp-B8h] BYREF
  wil::details *v54; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  wil::details *v56; // [rsp+68h] [rbp-98h] BYREF
  CPinnedList *v57; // [rsp+70h] [rbp-90h]
  ITEMIDLIST *v58; // [rsp+78h] [rbp-88h]
  LPITEMIDLIST v59; // [rsp+80h] [rbp-80h]
  LPITEMIDLIST v60; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER v61; // [rsp+90h] [rbp-70h] BYREF
  HSTRING_HEADER v62; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+D0h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t *Str; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-18h]
  __int64 v67; // [rsp+F0h] [rbp-10h]
  unsigned __int16 v68[4]; // [rsp+F8h] [rbp-8h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v69; // [rsp+100h] [rbp+0h] BYREF
  __int64 v70; // [rsp+108h] [rbp+8h]
  unsigned __int16 *v71; // [rsp+110h] [rbp+10h] BYREF
  __int64 v72; // [rsp+118h] [rbp+18h]
  __int64 v73; // [rsp+120h] [rbp+20h]
  struct _ITEMIDLIST_ABSOLUTE *Src; // [rsp+128h] [rbp+28h] BYREF
  unsigned __int16 *v75; // [rsp+130h] [rbp+30h] BYREF
  __int64 v76; // [rsp+138h] [rbp+38h]
  __int64 v77; // [rsp+140h] [rbp+40h]
  HSTRING_HEADER hstringHeader; // [rsp+148h] [rbp+48h] BYREF
  __int64 v79; // [rsp+160h] [rbp+60h]
  unsigned __int16 *v80; // [rsp+168h] [rbp+68h] BYREF
  __int64 v81; // [rsp+170h] [rbp+70h]
  __int64 v82; // [rsp+178h] [rbp+78h]
  __int128 v83; // [rsp+180h] [rbp+80h] BYREF
  CBackupLocationManager *v84; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v85[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 v86[264]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+448h]

  v55 = a4;
  v6 = a2;
  v58 = a2;
  v7 = a1;
  v57 = a1;
  if ( (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v85);
  v85[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v85);
  v59 = 0LL;
  v60 = 0LL;
  Microsoft::WRL::AgileRef::AgileRef((Microsoft::WRL::AgileRef *)&Src);
  if ( v6 )
  {
    v9 = (ITEMIDLIST *)SHLogILFromFSIL(v6);
    v59 = v9;
    if ( v9 )
      v6 = v9;
    v58 = v6;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v10 = (ITEMIDLIST *)SHLogILFromFSIL(a3);
    v60 = v10;
    if ( v10 )
      a3 = v10;
  }
  v11 = 0LL;
  v56 = 0LL;
  v12 = (const WCHAR *)(*(__int64 (__fastcall **)(CPinnedList *))(*(_QWORD *)v7 + 200LL))(v7);
  Mutex = (wil::details *)CreateMutexExW(0LL, v12, 0, 0x1F0001u);
  if ( Mutex )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v56,
      Mutex);
    LastErrorFailHr = 0;
    v11 = v56;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v15, v14, v16, v17);
  }
  v19 = 0LL;
  v54 = 0LL;
  if ( LastErrorFailHr >= 0 )
  {
    v21 = (wil::details **)_acquire___mutex_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_AV__unique_any_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil___2_PEAKKH_Z(
                             (HANDLE *)&v56,
                             &SystemTimeAsFileTime);
    if ( &v54 != v21 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v54,
        *v21);
      *v21 = 0LL;
      v19 = v54;
    }
    if ( SystemTimeAsFileTime )
      wil::details::ReleaseMutex(*(wil::details **)&SystemTimeAsFileTime, v20);
    if ( !v19 )
      LastErrorFailHr = -2147019873;
  }
  v83 = 0LL;
  if ( LastErrorFailHr >= 0 && CPinList::Load((CPinList *)&v83, v7) >= 0 )
  {
    v52 = 0;
    pidl[0] = 0LL;
    if ( !v6 )
    {
      v24 = a3 != 0LL ? -2147467259 : -2147024809;
LABEL_81:
      ILFree(pidl[0]);
      goto LABEL_83;
    }
    if ( !a3 )
      goto LABEL_42;
    if ( (unsigned __int64)a3 < 0x10000 || !ILIsEqual(v6, a3) )
    {
      v52 = 1;
      (*(void (__fastcall **)(CPinnedList *))(*(_QWORD *)v7 + 160LL))(v7);
      if ( (unsigned __int64)a3 < 0x10000 )
        goto LABEL_42;
    }
    SystemTimeAsFileTime = 0LL;
    TimestampFromPidl = GetTimestampFromPidl((__int64)v6, 3203334187LL, &SystemTimeAsFileTime);
    if ( TimestampFromPidl < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C,
        (int)"shell\\inc\\PinningTimeHelpers.h",
        (const char *)(unsigned int)TimestampFromPidl);
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    }
    v24 = SetPinTimeForPinnedItem((const struct _ITEMIDLIST_ABSOLUTE *)a3, &SystemTimeAsFileTime, &Src);
    if ( v24 < 0 )
      goto LABEL_43;
    a3 = (ITEMIDLIST *)Src;
    if ( (unsigned __int64)Src >= 0x10000 )
    {
      v24 = (*(__int64 (__fastcall **)(CPinnedList *, unsigned __int16 *, __int64))(*(_QWORD *)v7 + 96LL))(
              v7,
              v86,
              260LL);
      wil::make_unique_nothrow<CBackupLocationManager,>(&v84);
      v25 = v84;
      if ( v84 )
      {
        v24 = CBackupLocationManager::SetBackupSubDirectory(v84, v86);
        if ( v24 >= 0 )
        {
          pv = 0LL;
          *(_QWORD *)v68 = &pv;
          v69 = 0LL;
          LOBYTE(v70) = 1;
          v24 = CBackupLocationManager::CreateBackupLnk(v25, a3, &v69);
          if ( (_BYTE)v70 )
          {
            v26 = **(void ***)v68;
            **(_QWORD **)v68 = v69;
            if ( v26 )
              CoTaskMemFree(v26);
          }
          if ( v24 >= 0 )
            v24 = CPinList::ReplacePidl(&v83, v7, v6, pv, a5, pidl);
          v23 = pv;
          pv = 0LL;
          if ( v23 )
            CoTaskMemFree(v23);
        }
      }
      if ( v25 )
        CBackupLocationManager::`scalar deleting destructor'((LPVOID *)v25);
    }
    else
    {
LABEL_42:
      v24 = CPinList::ReplacePidl(&v83, v7, v6, a3, a5, pidl);
    }
LABEL_43:
    v27 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                                         v23,
                                         _lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v27, 0) )
    {
      Str = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      v28 = -1;
      if ( !pidl[0]
        || (v29 = v57,
            v30 = *(void (__fastcall **)(char *, LPITEMIDLIST, wchar_t **))(*((_QWORD *)v57 + 2) + 88LL),
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str),
            v66 = -1LL,
            v67 = -1LL,
            v30((char *)v29 + 16, pidl[0], &Str),
            !Str)
        || !*Str )
      {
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
          v66 = -1LL;
          v67 = -1LL;
          GetAppIDFromIDList((__int64)pv, v6, &Str, 0LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
      }
      if ( TaskbarPinHelper::IsPlaceholderPin((TaskbarPinHelper *)v6, v31) )
      {
        TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
          (TaskbarPinningTelemetry::PinningActivity *)v85,
          Str,
          v52);
      }
      else if ( v52 )
      {
        TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v85, Str, v55);
      }
      else
      {
        *(_QWORD *)v68 = 0LL;
        v69 = 0LL;
        v70 = 0LL;
        v80 = 0LL;
        v81 = 0LL;
        v82 = 0LL;
        v71 = 0LL;
        v72 = 0LL;
        v73 = 0LL;
        LOBYTE(v32) = 1;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::GetImpl'::`2'::impl,
          v32);
        v33 = Str;
        if ( Str )
        {
          if ( *Str )
          {
            (*(void (__fastcall **)(CPinnedList *))(*(_QWORD *)v57 + 184LL))(v57);
            v33 = Str;
          }
          if ( v33 && *v33 && SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v33, v33) )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
            v72 = -1LL;
            v73 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v80);
            v81 = -1LL;
            v82 = -1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v68);
            v69 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
            v70 = -1LL;
            TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, v68, &v80, &v71);
            SystemTimeAsFileTime = 0LL;
            v79 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.UI.StartScreen.SecondaryTile",
              0x25u,
              0x24u);
            v34 = v79;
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
                v75 = 0LL;
                v76 = 0LL;
                v77 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v75);
                v76 = -1LL;
                v77 = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                                                               Str,
                                                                               (unsigned __int16 *)&hstringHeader,
                                                                               &v75,
                                                                               v39);
                if ( AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier >= 0 )
                {
                  v42 = pv;
                  v43 = *(__int64 (__fastcall **)(LPVOID, PVOID, PVOID))(*(_QWORD *)pv + 72LL);
                  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v61,
                                (const WCHAR **)&v75,
                                v41)[1].Reserved.Reserved1;
                  v46 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v62,
                          (const WCHAR **)&hstringHeader,
                          v45);
                  v47 = v43(v42, v46[1].Reserved.Reserved1, Reserved1);
                  *(_DWORD *)v51 = -2147023728;
                  wil::details::in1diag3::Log_IfFailedWithExpected(
                    retaddr,
                    (void *)0x535,
                    (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                    (const char *)v47,
                    1u,
                    *(_QWORD *)v51);
                  v6 = v58;
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x533,
                    (int)"shell\\shell32\\pinnedlist.cpp",
                    (const char *)(unsigned int)AumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v75);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&hstringHeader);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x52F,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v38);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x52C,
                (int)"shell\\shell32\\pinnedlist.cpp",
                (const char *)(unsigned int)ActivationFactory);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
          }
        }
        if ( v71 )
        {
          v48 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl[0];
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
          v72 = -1LL;
          v73 = -1LL;
          v48 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl[0];
          ILGetHiddenStringAllocW(&pidl[0]->mkid.cb, -1091633122, (void **)&v71);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarRestorePlaceholders>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarRestorePlaceholders>::GetImpl'::`2'::impl)
          && (int)GetPinSourceForPinnedItem(v48, (enum TaskbarPinningSource *)&pv) >= 0 )
        {
          v28 = (int)pv;
        }
        TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
          (__int64)v85,
          Str,
          *(const unsigned __int16 **)v68,
          (__int64)v80,
          (__int64)v71,
          v28,
          v55);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v71);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v80);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v68);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&Str);
      v7 = v57;
    }
    if ( v24 >= 0 )
    {
      _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
        &v54,
        0LL);
      CPinnedList::_DoNotifyPinListChange(v7, (const struct _ITEMIDLIST_ABSOLUTE *)pidl[0], a3 == 0LL);
    }
    goto LABEL_81;
  }
  v24 = -2147024882;
LABEL_83:
  ILFree(v59);
  ILFree(v60);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_ReleaseMutex_details_wil__YAX0_ZU__integral_constant__K_01_wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v54,
    0LL);
  v49 = v24;
  if ( v6 && !a3 && v24 == -2147023728 )
    v49 = 0;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v85,
    v49);
  CPinList::~CPinList((HDSA *)&v83);
  if ( v54 )
    wil::details::ReleaseMutex(v54, v50);
  if ( v11 )
    wil::details::CloseHandle(v11, v50);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&Src);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v85);
  return (unsigned int)v24;
}
