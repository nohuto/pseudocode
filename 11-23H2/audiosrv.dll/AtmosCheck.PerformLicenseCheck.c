/*
 * XREFs of ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?StaticAtmosRefreshTimerCallback@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?StaticClientAtmosCheckEventFired@AtmosCheck@@SAXPEAXE@Z
 *     ?StaticGracePeriodExpiredFired@AtmosCheck@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     _lambda_1df835b24497147b2d93aade403b0d0c_::operator()
 *     _lambda_306411e1888b4c6b6a6c7d2021597688_::operator()
 *     _lambda_aa5001744ce94bbd4d4a1356ce3da641_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_365355403e96d7deb3da145a5ed01100___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs___::Invoke
 *     std::_Func_impl_no_alloc__lambda_b6b344f51bd20fdb0c730f08461ce397__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@D@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@D@@53@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnableAllSpatialCapabilities@AtmosCheck@@AEAAXXZ
 *     ?IsLogLicenseResult@AtmosCheck@@AEAA_NPEAUSpatialLicenseResult@@@Z
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     ?TraceResult@AtmosCheck@@AEAAXJ_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     IsGetDefaultSpatialRenderingModePresent
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::PerformLicenseCheck(AtmosCheck *this, char a2)
{
  int v4; // eax
  HRESULT ApartmentType; // eax
  DWORD CurrentThreadId; // r13d
  unsigned int v7; // r12d
  _DWORD *v8; // rax
  __int64 v9; // rbx
  AtmosCheck *v10; // r15
  AtmosCheck *v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // ebx
  int v14; // eax
  const char *v15; // r9
  const char *v16; // r10
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  const CHAR *v24; // r9
  const CHAR *v25; // r10
  unsigned __int8 IsLogLicenseResult; // bl
  int v27; // ecx
  char v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  APTTYPE pAptType; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v34; // [rsp+68h] [rbp-98h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+6Ch] [rbp-94h] BYREF
  const CHAR *v36; // [rsp+70h] [rbp-90h] BYREF
  const CHAR *v37; // [rsp+78h] [rbp-88h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+90h] [rbp-70h]
  int v40; // [rsp+94h] [rbp-6Ch]
  int v41; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-50h]
  int v44; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  void *v46; // [rsp+D0h] [rbp-30h]
  int v47; // [rsp+D8h] [rbp-28h]
  int v48; // [rsp+DCh] [rbp-24h]
  int *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  char *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  const char *v53; // [rsp+100h] [rbp+0h]
  int v54; // [rsp+108h] [rbp+8h]
  int v55; // [rsp+10Ch] [rbp+Ch]
  const char *v56; // [rsp+110h] [rbp+10h]
  int v57; // [rsp+118h] [rbp+18h]
  int v58; // [rsp+11Ch] [rbp+1Ch]
  unsigned int *v59; // [rsp+120h] [rbp+20h]
  __int64 v60; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v29 = 0;
  pAptType = APTTYPE_MTA;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v39 = -2147023728;
  v40 = -2147023728;
  v41 = -2147023728;
  v28 = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1301LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  if ( *((_BYTE *)this + 696) )
  {
    if ( (unsigned int)dword_1801CD2B8 > 5 )
    {
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1801CD2B8,
        (unsigned __int8 *)dword_180198EA0,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)&EventDescriptor);
    }
    return 0LL;
  }
  else
  {
    v4 = *((_DWORD *)this + 48);
    if ( v4 != 3 && v4 != 16 && !AtmosCheck::IsRunningOnXbox(this) )
    {
      *((_DWORD *)this + 47) = 1;
      IsLogLicenseResult = 0;
LABEL_52:
      AtmosCheck::TraceResult(this, 0, IsLogLicenseResult);
      return 0LL;
    }
    if ( IsGetDefaultSpatialRenderingModePresent() && (unsigned int)IsDolbyLicenseCheckSkippedOnCurrentPlatform() )
    {
      *((_DWORD *)this + 47) = 2;
      EventDescriptor = 0LL;
      v43 = 0LL;
      v44 = 0;
      IsLogLicenseResult = AtmosCheck::IsLogLicenseResult(this, (struct SpatialLicenseResult *)&EventDescriptor);
      AtmosCheck::EnableAllSpatialCapabilities(this);
      goto LABEL_52;
    }
    ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
    if ( ApartmentType < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1350LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)ApartmentType);
    }
    (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)this + 8LL))(this);
    (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)this + 8LL))(this);
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0;
    if ( pAptType == APTTYPE_MTA )
    {
      v7 = 4;
    }
    v8 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = (__int64)v8;
    if ( v8 )
    {
      v8[3] = 1;
      *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      v10 = 0LL;
      *(_QWORD *)(v9 + 16) = this;
      *(_QWORD *)(v9 + 24) = &si128;
      *(_QWORD *)(v9 + 32) = &v29;
      *(_QWORD *)(v9 + 40) = &v28;
      *(_BYTE *)(v9 + 48) = a2;
      *(_QWORD *)v9 = &off_18016DDA0;
    }
    else
    {
      v9 = 0LL;
      v10 = this;
    }
    SHTaskPoolQueueTask(v7, 32LL, CurrentThreadId, 0LL, v9, 0LL);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(AtmosCheck *))(*(_QWORD *)this + 16LL))(this);
    v13 = v29;
    if ( v29 >= 0 )
    {
      if ( a2 )
      {
        if ( v28 || (v14 = *((_DWORD *)this + 46), v14 == 8) || v14 == 3 )
        {
          if ( *((_QWORD *)this + 5) )
          {
            AtmosCheck::Trace(v11, "Calling AtmosCodecsStatusChanged callback", 0LL, v12);
            (***((void (__fastcall ****)(_QWORD))this + 5))(*((_QWORD *)this + 5));
            v13 = v29;
          }
        }
      }
    }
    v15 = "None";
    v16 = "None";
    v17 = *((_DWORD *)this + 46);
    if ( v17 == 2 )
    {
      v15 = "AppInstallation";
    }
    else
    {
      switch ( v17 )
      {
        case 1:
          v15 = "Initialization";
          break;
        case 3:
          v15 = "AppUninstallation";
          break;
        case 4:
          v15 = "AppUpdating";
          break;
        case 5:
          v15 = "TimerCallback";
          break;
        case 6:
          v15 = "LicenseRefreshTimerCallback";
          break;
        case 7:
          v15 = "ForceLicenseRefresh";
          break;
        case 8:
          v15 = "ClientEventFired";
          break;
        default:
          break;
      }
    }
    v18 = *((_DWORD *)this + 47);
    if ( v18 )
    {
      v27 = v18 - 1;
      if ( v27 )
      {
        if ( v27 == 1 )
        {
          v16 = "Skipped";
        }
      }
      else
      {
        v16 = "Disabled";
      }
    }
    else
    {
      v16 = "Enabled";
    }
    if ( !*((_BYTE *)this + 98) || v28 )
    {
      if ( (unsigned int)dword_1801CD2B8 > 4 && tlgKeywordOn((__int64)&dword_1801CD2B8, 0x400000000000LL) )
      {
        v34 = v13;
        v36 = v25;
        v37 = v24;
        *(_QWORD *)&EventDescriptor.Id = (char *)this + 168;
        v31 = 3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v22,
          byte_180198CA7,
          v23,
          (__int64)v24,
          (__int64)&v31,
          (__int64 *)&EventDescriptor,
          &v37,
          &v36,
          (__int64)&v34);
      }
      *((_BYTE *)this + 98) = 1;
    }
    else if ( (unsigned int)dword_1801CD2B8 > 4 )
    {
      v32 = v13;
      v33 = 3;
      v59 = &v32;
      v60 = 4LL;
      v19 = -1LL;
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v16[v20] );
      v56 = v16;
      v57 = v20 + 1;
      v58 = 0;
      do
      {
        ++v19;
      }
      while ( v15[v19] );
      v53 = v15;
      v54 = v19 + 1;
      v55 = 0;
      v51 = (char *)this + 168;
      v52 = 16LL;
      v49 = &v33;
      v50 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = (ULONGLONG)off_1801CD2C0;
      UserData.Size = *(unsigned __int16 *)off_1801CD2C0;
      UserData.Reserved = 2;
      v46 = &unk_180198D99;
      v47 = 86;
      v48 = 1;
      v31 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
    }
    *((_DWORD *)this + 46) = 7;
    return v13;
  }
}
