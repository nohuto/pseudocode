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
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int v14; // ebx
  int v15; // eax
  const char *v16; // r9
  const char *v17; // r10
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  const CHAR *v25; // r9
  const CHAR *v26; // r10
  unsigned __int8 IsLogLicenseResult; // bl
  int v28; // ecx
  char v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  APTTYPE pAptType; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v35; // [rsp+68h] [rbp-98h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+6Ch] [rbp-94h] BYREF
  const CHAR *v37; // [rsp+70h] [rbp-90h] BYREF
  const CHAR *v38; // [rsp+78h] [rbp-88h] BYREF
  __m128i si128; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+90h] [rbp-70h]
  int v41; // [rsp+94h] [rbp-6Ch]
  int v42; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+C0h] [rbp-40h] BYREF
  void *v47; // [rsp+D0h] [rbp-30h]
  int v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+DCh] [rbp-24h]
  int *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  char *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  const char *v54; // [rsp+100h] [rbp+0h]
  int v55; // [rsp+108h] [rbp+8h]
  int v56; // [rsp+10Ch] [rbp+Ch]
  const char *v57; // [rsp+110h] [rbp+10h]
  int v58; // [rsp+118h] [rbp+18h]
  int v59; // [rsp+11Ch] [rbp+1Ch]
  unsigned int *v60; // [rsp+120h] [rbp+20h]
  __int64 v61; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v30 = 0;
  pAptType = APTTYPE_MTA;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v40 = -2147023728;
  v41 = -2147023728;
  v42 = -2147023728;
  v29 = 0;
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
      v44 = 0LL;
      v45 = 0;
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
      *(_QWORD *)(v9 + 32) = &v30;
      *(_QWORD *)(v9 + 40) = &v29;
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
    v14 = v30;
    if ( v30 >= 0 )
    {
      if ( a2 )
      {
        if ( v29 || (v15 = *((_DWORD *)this + 46), v15 == 8) || v15 == 3 )
        {
          if ( *((_QWORD *)this + 5) )
          {
            AtmosCheck::Trace(v11, "Calling AtmosCodecsStatusChanged callback", 0LL, v13);
            (***((void (__fastcall ****)(_QWORD))this + 5))(*((_QWORD *)this + 5));
            v14 = v30;
          }
        }
      }
    }
    v16 = "None";
    v17 = "None";
    v18 = *((_DWORD *)this + 46);
    if ( v18 == 2 )
    {
      v16 = "AppInstallation";
    }
    else
    {
      switch ( v18 )
      {
        case 1:
          v16 = "Initialization";
          break;
        case 3:
          v16 = "AppUninstallation";
          break;
        case 4:
          v16 = "AppUpdating";
          break;
        case 5:
          v16 = "TimerCallback";
          break;
        case 6:
          v16 = "LicenseRefreshTimerCallback";
          break;
        case 7:
          v16 = "ForceLicenseRefresh";
          break;
        case 8:
          v16 = "ClientEventFired";
          break;
        default:
          break;
      }
    }
    v19 = *((_DWORD *)this + 47);
    if ( v19 )
    {
      v28 = v19 - 1;
      if ( v28 )
      {
        if ( v28 == 1 )
        {
          v17 = "Skipped";
        }
      }
      else
      {
        v17 = "Disabled";
      }
    }
    else
    {
      v17 = "Enabled";
    }
    if ( !*((_BYTE *)this + 98) || v29 )
    {
      if ( (unsigned int)dword_1801CD2B8 > 4 && tlgKeywordOn((__int64)&dword_1801CD2B8, 0x400000000000LL, v12, v16) )
      {
        v35 = v14;
        v37 = v26;
        v38 = v25;
        *(_QWORD *)&EventDescriptor.Id = (char *)this + 168;
        v32 = 3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v23,
          byte_180198CA7,
          v24,
          (__int64)v25,
          (__int64)&v32,
          (__int64 *)&EventDescriptor,
          &v38,
          &v37,
          (__int64)&v35);
      }
      *((_BYTE *)this + 98) = 1;
    }
    else if ( (unsigned int)dword_1801CD2B8 > 4 )
    {
      v33 = v14;
      v34 = 3;
      v60 = &v33;
      v61 = 4LL;
      v20 = -1LL;
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v17[v21] );
      v57 = v17;
      v58 = v21 + 1;
      v59 = 0;
      do
      {
        ++v20;
      }
      while ( v16[v20] );
      v54 = v16;
      v55 = v20 + 1;
      v56 = 0;
      v52 = (char *)this + 168;
      v53 = 16LL;
      v50 = &v34;
      v51 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 4;
      EventDescriptor.Keyword = 0LL;
      UserData.Ptr = (ULONGLONG)off_1801CD2C0;
      UserData.Size = *(unsigned __int16 *)off_1801CD2C0;
      UserData.Reserved = 2;
      v47 = &unk_180198D99;
      v48 = 86;
      v49 = 1;
      v32 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
    }
    *((_DWORD *)this + 46) = 7;
    return v14;
  }
}
