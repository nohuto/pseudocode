/*
 * XREFs of ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callers:
 *     ??0CMagnifierDisplayCountSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z
 *     SystemSettings::DataModel::MagnifierGetDisplayCountText
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Construct_n@$$V@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z
 *     ??$_Emplace_reallocate@AEBUDISPLAYCONFIG_PATH_INFO@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@UMagnifierMonitorInfo@DataModel@SystemSettings@@@?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@AEAAPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU234@$$QEAU234@@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@YAPEAUDISPLAYCONFIG_PATH_INFO@@PEAU1@_KAEAV?$allocator@UDISPLAYCONFIG_PATH_INFO@@@0@@Z
 *     ??0MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@$$QEAU012@@Z
 *     ??1?$_Tidy_guard@V?$vector@UDISPLAYCONFIG_PATH_INFO@@V?$allocator@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1MagnifierMonitorInfo@DataModel@SystemSettings@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z
 *     ?GetResolutionText@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@5@@Z
 *     ?GetSettingsDisplayNumber@MagnifierDisplayTech@DataModel@SystemSettings@@SAIAEBUDISPLAYCONFIG_PATH_INFO@@AEAV?$CDSA@U_AdapterInfo@@@@@Z
 *     ?GetSourceMode@MagnifierDisplayTech@DataModel@SystemSettings@@SAPEBUDISPLAYCONFIG_SOURCE_MODE@@AEBUDISPLAYCONFIG_PATH_INFO@@AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z
 *     ?PathSourcesAreSame@MagnifierDisplayTech@DataModel@SystemSettings@@SA_NAEBUDISPLAYCONFIG_PATH_INFO@@0AEBV?$vector@UDISPLAYCONFIG_MODE_INFO@@V?$allocator@UDISPLAYCONFIG_MODE_INFO@@@std@@@std@@@Z
 *     ?ReadPerMonitorZoom@MagnifierDisplayTech@DataModel@SystemSettings@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEA_N@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors(__int64 a1)
{
  SystemSettings::DataModel::MagnifierMonitorInfo *v2; // rdx
  __int64 v3; // rbx
  unsigned __int64 size_of; // rax
  unsigned __int64 v5; // rcx
  BOOL v6; // eax
  __int64 v7; // rdx
  int v8; // r15d
  int v9; // eax
  __int64 v10; // r13
  char v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *ResolutionText; // rax
  _DWORD *i; // r14
  _DWORD *SourceMode; // rax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // [rsp+58h] [rbp-B0h] BYREF
  UINT32 numPathArrayElements; // [rsp+5Ch] [rbp-ACh] BYREF
  UINT32 numModeInfoArrayElements[2]; // [rsp+60h] [rbp-A8h] BYREF
  struct _DSA *v24; // [rsp+68h] [rbp-A0h] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray; // [rsp+70h] [rbp-98h] BYREF
  DISPLAYCONFIG_PATH_INFO *pathArray_8[2]; // [rsp+78h] [rbp-90h] BYREF
  DISPLAYCONFIG_PATH_INFO *v27; // [rsp+88h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-78h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-68h]
  DISPLAYCONFIG_MODE_INFO *modeInfoArray[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-50h]
  int *v32; // [rsp+C0h] [rbp-48h]
  struct _DSA **v33; // [rsp+C8h] [rbp-40h]
  char v34; // [rsp+D0h] [rbp-38h]
  __int128 v35; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  int PerMonitorZoom; // [rsp+F8h] [rbp-10h]
  WCHAR Value[8]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v40; // [rsp+110h] [rbp+8h]
  __int64 v41; // [rsp+118h] [rbp+10h]
  _BYTE v42[8]; // [rsp+120h] [rbp+18h] BYREF
  __int128 v43; // [rsp+128h] [rbp+20h] BYREF
  __int64 v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  __int16 v46; // [rsp+148h] [rbp+40h]
  int SettingsDisplayNumber; // [rsp+14Ch] [rbp+44h]
  void *v48[4]; // [rsp+158h] [rbp+50h] BYREF
  DISPLAYCONFIG_DEVICE_INFO_HEADER requestPacket; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v50[144]; // [rsp+18Ch] [rbp+84h] BYREF
  _WORD v51[134]; // [rsp+21Ch] [rbp+114h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  v2 = *(SystemSettings::DataModel::MagnifierMonitorInfo **)(a1 + 8);
  if ( *(SystemSettings::DataModel::MagnifierMonitorInfo **)a1 != v2 )
  {
    std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(*(void ***)a1, v2);
    *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
  }
  numPathArrayElements = 0;
  numModeInfoArrayElements[0] = 0;
  if ( !GetDisplayConfigBufferSizes(0x51u, &numPathArrayElements, numModeInfoArrayElements) && numPathArrayElements )
  {
    v3 = numPathArrayElements;
    *(_OWORD *)pathArray_8 = 0LL;
    v27 = 0LL;
    size_of = std::_Get_size_of_n<72>(numPathArrayElements);
    pathArray_8[0] = (DISPLAYCONFIG_PATH_INFO *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    v27 = &pathArray_8[0][v3];
    pathArray_8[1] = (DISPLAYCONFIG_PATH_INFO *)std::_Uninitialized_value_construct_n<std::allocator<DISPLAYCONFIG_PATH_INFO>>(
                                                  (char *)pathArray_8[0],
                                                  (unsigned int)v3);
    pathArray = 0LL;
    std::_Tidy_guard<std::vector<DISPLAYCONFIG_PATH_INFO>>::~_Tidy_guard<std::vector<DISPLAYCONFIG_PATH_INFO>>((__int64 *)&pathArray);
    *(_OWORD *)modeInfoArray = 0LL;
    v31 = 0LL;
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Construct_n<>(modeInfoArray, numModeInfoArrayElements[0]);
    if ( !QueryDisplayConfig(
            0x51u,
            &numPathArrayElements,
            pathArray_8[0],
            numModeInfoArrayElements,
            modeInfoArray[0],
            0LL) )
    {
      v5 = 0x8E38E38E38E38E39uLL * (((char *)pathArray_8[1] - (char *)pathArray_8[0]) >> 3);
      if ( numPathArrayElements >= v5 )
      {
        if ( numPathArrayElements > v5 )
        {
          if ( numPathArrayElements <= 0x8E38E38E38E38E39uLL * (((char *)v27 - (char *)pathArray_8[0]) >> 3) )
          {
            pathArray_8[1] = (DISPLAYCONFIG_PATH_INFO *)std::_Uninitialized_value_construct_n<std::allocator<DISPLAYCONFIG_PATH_INFO>>(
                                                          (char *)pathArray_8[1],
                                                          numPathArrayElements - v5);
          }
          else
          {
            std::vector<DISPLAYCONFIG_PATH_INFO>::_Resize_reallocate<std::_Value_init_tag>(
              (const void **)pathArray_8,
              numPathArrayElements);
          }
        }
      }
      else
      {
        pathArray_8[1] = &pathArray_8[0][numPathArrayElements];
      }
      v24 = 0LL;
      v6 = CDSA_Base<_AdapterInfo>::Create(&v24);
      LOBYTE(v21) = v6;
      v32 = &v21;
      v33 = &v24;
      v34 = 1;
      v8 = -2147024882;
      if ( v6 )
      {
        v9 = _BuildDisplayIndex((__int64)pathArray_8[0], v7, numPathArrayElements, &v24);
        v8 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1776LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
            (const char *)(unsigned int)v9);
        }
      }
      v28 = 0LL;
      v10 = 0LL;
      v29 = 0LL;
      v11 = 0;
      pathArray = pathArray_8[1];
      v12 = (__int64)pathArray_8[0];
      if ( pathArray_8[0] != pathArray_8[1] )
      {
        v13 = *((_QWORD *)&v28 + 1);
        v14 = (__int64)pathArray;
        do
        {
          if ( (*(_BYTE *)(v12 + 68) & 1) != 0 )
          {
            memset_0(v50, 0, 0x190uLL);
            requestPacket.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
            requestPacket.size = 420;
            requestPacket.adapterId = *(LUID *)(v12 + 20);
            requestPacket.id = *(_DWORD *)(v12 + 28);
            if ( !DisplayConfigGetDeviceInfo(&requestPacket) )
            {
              v35 = 0LL;
              v36 = 0LL;
              v37 = 7LL;
              LOWORD(v35) = 0;
              PerMonitorZoom = 100;
              *(_OWORD *)Value = 0LL;
              v40 = 0LL;
              v41 = 7LL;
              Value[0] = 0;
              v42[0] = 0;
              v43 = 0LL;
              v44 = 0LL;
              v45 = 7LL;
              LOWORD(v43) = 0;
              v46 = 0;
              SettingsDisplayNumber = 0;
              v15 = SystemSettings::DataModel::MagnifierDisplayTech::ResolveFriendlyName(v48, (__int64)&requestPacket);
              std::wstring::operator=((__int64)&v35, (__int64)v15);
              std::wstring::_Tidy_deallocate(v48);
              ResolutionText = SystemSettings::DataModel::MagnifierDisplayTech::GetResolutionText(
                                 v48,
                                 v12,
                                 modeInfoArray);
              std::wstring::operator=((__int64)&v43, (__int64)ResolutionText);
              std::wstring::_Tidy_deallocate(v48);
              if ( v8 >= 0 )
              {
                SettingsDisplayNumber = SystemSettings::DataModel::MagnifierDisplayTech::GetSettingsDisplayNumber(
                                          v12,
                                          &v24);
              }
              for ( i = (_DWORD *)v28; i != (_DWORD *)v13; i += 18 )
              {
                if ( SystemSettings::DataModel::MagnifierDisplayTech::PathSourcesAreSame(
                       i,
                       (_DWORD *)v12,
                       modeInfoArray) )
                {
                  LOBYTE(v46) = 1;
                  break;
                }
              }
              if ( !v11 )
              {
                SourceMode = SystemSettings::DataModel::MagnifierDisplayTech::GetSourceMode(v12, modeInfoArray);
                if ( SourceMode )
                {
                  if ( !SourceMode[3] && !SourceMode[4] )
                  {
                    HIBYTE(v46) = 1;
                    v11 = 1;
                  }
                }
              }
              v19 = SystemSettings::DataModel::MagnifierDisplayTech::ResolveMonitorIdentity(v48, v51, v42);
              std::wstring::operator=((__int64)Value, (__int64)v19);
              std::wstring::_Tidy_deallocate(v48);
              PerMonitorZoom = SystemSettings::DataModel::MagnifierDisplayTech::ReadPerMonitorZoom(Value);
              v20 = *(_QWORD *)(a1 + 8);
              if ( v20 == *(_QWORD *)(a1 + 16) )
              {
                std::vector<SystemSettings::DataModel::MagnifierMonitorInfo>::_Emplace_reallocate<SystemSettings::DataModel::MagnifierMonitorInfo>(
                  (__int64 *)a1,
                  *(_QWORD *)(a1 + 8),
                  (__int64)&v35);
              }
              else
              {
                SystemSettings::DataModel::MagnifierMonitorInfo::MagnifierMonitorInfo(v20, (__int64)&v35);
                *(_QWORD *)(a1 + 8) += 120LL;
              }
              if ( v13 == v10 )
              {
                std::vector<DISPLAYCONFIG_PATH_INFO>::_Emplace_reallocate<DISPLAYCONFIG_PATH_INFO const &>(
                  (const void **)&v28,
                  (_BYTE *)v13,
                  v12);
                v10 = v29;
                v13 = *((_QWORD *)&v28 + 1);
              }
              else
              {
                *(_OWORD *)v13 = *(_OWORD *)v12;
                *(_OWORD *)(v13 + 16) = *(_OWORD *)(v12 + 16);
                *(_OWORD *)(v13 + 32) = *(_OWORD *)(v12 + 32);
                *(_OWORD *)(v13 + 48) = *(_OWORD *)(v12 + 48);
                *(_QWORD *)(v13 + 64) = *(_QWORD *)(v12 + 64);
                v13 += 72LL;
                *((_QWORD *)&v28 + 1) = v13;
              }
              SystemSettings::DataModel::MagnifierMonitorInfo::~MagnifierMonitorInfo((void **)&v35);
            }
            v14 = (__int64)pathArray;
          }
          v12 += 72LL;
        }
        while ( v12 != v14 );
      }
      if ( (_BYTE)v21 )
      {
        ClearAdapterInfo(&v24, 1);
      }
      if ( !v11 && *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
      {
        *(_BYTE *)(*(_QWORD *)a1 + 113LL) = 1;
      }
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)&v28);
    }
    std::vector<DISPLAYCONFIG_MODE_INFO>::_Tidy((__int64)modeInfoArray);
    std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)pathArray_8);
  }
}
