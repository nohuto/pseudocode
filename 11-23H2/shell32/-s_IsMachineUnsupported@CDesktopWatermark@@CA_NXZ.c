/*
 * XREFs of ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1805CE10C
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180071714 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x180093D40 (DoesDesktopHaveWatermarkText.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x18014A784 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18006CDD0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling@@@details@wil@@QEAA_NXZ @ 0x18014A748 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatil.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??$out_param@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180271740 (--$out_param@V-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-CoTas.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802721FC (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ @ 0x1805CDA70 (-IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ @ 0x1805CDBF4 (-IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1805CDDC4 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x1805CDE24 (-TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@.c)
 */

// Hidden C++ exception states: #wind=2
char CDesktopWatermark::s_IsMachineUnsupported(void)
{
  int v0; // eax
  const unsigned __int16 *v1; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v2; // rcx
  const WCHAR *v3; // rsi
  __int64 v4; // rax
  char v5; // di
  bool v6; // r14
  const unsigned __int16 *v7; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v8; // rcx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r9
  char *v11; // r8
  __int64 v12; // rax
  BYTE *v13; // r9
  Settings::Internal *v14; // rcx
  const unsigned __int16 *v16; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v17; // rcx
  const WCHAR *v18; // rsi
  __int64 v19; // rax
  bool v20; // r14
  const unsigned __int16 *v21; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v22; // rcx
  unsigned __int64 v23; // r9
  char *v24; // r8
  __int64 v25; // rax
  unsigned __int8 v26; // r8
  BYTE *v27; // r9
  bool v28; // [rsp+20h] [rbp-D8h] BYREF
  void **v29[3]; // [rsp+28h] [rbp-D0h] BYREF
  void *v30[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-88h]
  __int128 v34; // [rsp+80h] [rbp-78h]
  __int128 v35; // [rsp+90h] [rbp-68h]
  __int128 v36; // [rsp+A0h] [rbp-58h]
  __int128 v37; // [rsp+B0h] [rbp-48h]
  __int128 v38; // [rsp+C0h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v28 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DesktopWaterMarkVolatileRegistryWriteErrorHandling>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned int)IsOS_OS_ANYSERVER() )
      return 0;
    if ( Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(v17, v16, &v28) )
    {
LABEL_20:
      v5 = 1;
      goto LABEL_21;
    }
    v30[0] = 0LL;
    v18 = &pszStart;
    v19 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
            (__int64)v29,
            (__int64)v30);
    v5 = 1;
    v20 = (unsigned int)CheckHardwareRequirement(L"SV2", 0LL, v19 + 8) == 1;
    v28 = v20;
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v29);
    if ( v20 )
    {
      v21 = 0LL;
      v23 = *((_QWORD *)v30[0] + 17);
      if ( v23 )
      {
        v24 = (char *)v30[0] + 144;
        while ( 1 )
        {
          v22 = (Settings::Internal::UnsupportedHardwareNotificationCache *)&v31;
          v31 = *(_OWORD *)v24;
          v32 = *((_OWORD *)v24 + 1);
          v33 = *((_OWORD *)v24 + 2);
          v34 = *((_OWORD *)v24 + 3);
          v35 = *((_OWORD *)v24 + 4);
          v36 = *((_OWORD *)v24 + 5);
          v37 = *((_OWORD *)v24 + 6);
          v38 = *((_OWORD *)v24 + 7);
          v39 = *((_QWORD *)v24 + 16);
          if ( (_DWORD)v39 != HIDWORD(v39) )
            break;
          v21 = (const unsigned __int16 *)((char *)v21 + 1);
          v24 += 136;
          if ( (unsigned __int64)v21 >= v23 )
            goto LABEL_35;
        }
        v18 = (const WCHAR *)&v31;
      }
LABEL_35:
      v25 = -1LL;
      do
        ++v25;
      while ( v18[v25] );
      v26 = v20;
      if ( !v25 )
      {
        v27 = (BYTE *)L"Unknown";
LABEL_41:
        Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v22, v21, v26, v27);
        wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v30);
        goto LABEL_21;
      }
    }
    else
    {
      v26 = 0;
    }
    v27 = (BYTE *)v18;
    goto LABEL_41;
  }
  v0 = IsOS_OS_ANYSERVER();
  try
  {
    if ( v0 || Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(v2, v1, &v28) )
    {
      v5 = 1;
    }
    else
    {
      v30[0] = 0LL;
      v3 = &pszStart;
      v4 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
             (__int64)v29,
             (__int64)v30);
      v5 = 1;
      v6 = (unsigned int)CheckHardwareRequirement(L"SV2", 0LL, v4 + 8) == 1;
      v28 = v6;
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v29);
      if ( v6 )
      {
        v9 = 0LL;
        v10 = *((_QWORD *)v30[0] + 17);
        if ( v10 )
        {
          v11 = (char *)v30[0] + 144;
          while ( 1 )
          {
            v8 = (Settings::Internal::UnsupportedHardwareNotificationCache *)&v31;
            v31 = *(_OWORD *)v11;
            v32 = *((_OWORD *)v11 + 1);
            v33 = *((_OWORD *)v11 + 2);
            v34 = *((_OWORD *)v11 + 3);
            v35 = *((_OWORD *)v11 + 4);
            v36 = *((_OWORD *)v11 + 5);
            v37 = *((_OWORD *)v11 + 6);
            v38 = *((_OWORD *)v11 + 7);
            v39 = *((_QWORD *)v11 + 16);
            if ( (_DWORD)v39 != HIDWORD(v39) )
              break;
            v9 = (const unsigned __int16 *)((char *)v9 + 1);
            v11 += 136;
            if ( (unsigned __int64)v9 >= v10 )
              goto LABEL_12;
          }
          v3 = (const WCHAR *)&v31;
        }
LABEL_12:
        v12 = -1LL;
        do
          ++v12;
        while ( v3[v12] );
        v13 = (BYTE *)v3;
        if ( !v12 )
          v13 = (BYTE *)L"Unknown";
        Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v8, v9, v6, v13);
      }
      else
      {
        Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v8, v7, 0, (BYTE *)&pszStart);
      }
      wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(v30);
    }
  }
  catch ( ... )
  {
    if ( (unsigned int)wil::ResultFromCaughtException(v2) == -2147024891 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3F7,
        (__int64)"shell\\shell32\\unicpp\\watermark.cpp",
        (const char *)0x80070005LL);
    goto LABEL_20;
  }
LABEL_21:
  if ( !v28
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy(v2)
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByPolicy(v14) )
  {
    return 0;
  }
  return v5;
}
