/*
 * XREFs of ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1801218C8
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A1670 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800A177C (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180121090 (--1-$out_param_t@V-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-C.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ @ 0x1801212F0 (-IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ.c)
 *     ?IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ @ 0x180121474 (-IsUnsupportedHardwareNotificationHiddenByPolicy@Internal@Settings@@YA_NXZ.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1801216AC (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     ?TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@Z @ 0x18012170C (-TryGetValidCachedValue@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAA_NPEBGAEA_N@.c)
 *     ?reset@?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_DEVICE_HARDWARE_REQUIREMENT@@@Z @ 0x18012189C (-reset@-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFre.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CDesktopWatermark::s_IsMachineUnsupported(
        Settings::Internal::UnsupportedHardwareNotificationCache *a1,
        const unsigned __int16 *a2)
{
  Settings::Internal *v2; // rcx
  const WCHAR *v3; // rsi
  char v4; // di
  bool v5; // r14
  const unsigned __int16 *v6; // rdx
  Settings::Internal::UnsupportedHardwareNotificationCache *v7; // rcx
  const unsigned __int16 *v8; // rdx
  unsigned __int64 v9; // r9
  char *v10; // r8
  __int64 v11; // rax
  const unsigned __int16 *v12; // r9
  const char *v13; // r9
  Settings::Internal *v14; // rcx
  bool v16; // [rsp+20h] [rbp-D8h] BYREF
  void **v17; // [rsp+28h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-C8h] BYREF
  char v19; // [rsp+38h] [rbp-C0h]
  void *v20[2]; // [rsp+40h] [rbp-B8h] BYREF
  _OWORD v21[8]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v16 = 0;
  if ( Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue(a1, a2, &v16) )
  {
    v4 = 1;
  }
  else
  {
    v20[0] = 0LL;
    v3 = &pszStart;
    v17 = v20;
    v18 = 0LL;
    v4 = 1;
    v19 = 1;
    v5 = (unsigned int)CheckHardwareRequirement(L"SV1", 0LL, &v18) == 1;
    v16 = v5;
    wil::details::out_param_t<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
    if ( v5 )
    {
      v8 = 0LL;
      v9 = *((_QWORD *)v20[0] + 17);
      if ( v9 )
      {
        v10 = (char *)v20[0] + 144;
        while ( 1 )
        {
          v7 = (Settings::Internal::UnsupportedHardwareNotificationCache *)v21;
          v21[0] = *(_OWORD *)v10;
          v21[1] = *((_OWORD *)v10 + 1);
          v21[2] = *((_OWORD *)v10 + 2);
          v21[3] = *((_OWORD *)v10 + 3);
          v21[4] = *((_OWORD *)v10 + 4);
          v21[5] = *((_OWORD *)v10 + 5);
          v21[6] = *((_OWORD *)v10 + 6);
          v21[7] = *((_OWORD *)v10 + 7);
          v22 = *((_QWORD *)v10 + 16);
          if ( (_DWORD)v22 != HIDWORD(v22) )
            break;
          v8 = (const unsigned __int16 *)((char *)v8 + 1);
          v10 += 136;
          if ( (unsigned __int64)v8 >= v9 )
            goto LABEL_9;
        }
        v3 = (const WCHAR *)v21;
      }
LABEL_9:
      v11 = -1LL;
      do
        ++v11;
      while ( v3[v11] );
      v12 = v3;
      if ( !v11 )
        v12 = L"Unknown";
      try
      {
        Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v7, v8, v5, v12);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x339,
          (unsigned int)"shell\\shell32\\unicpp\\watermark.cpp",
          v13);
        v4 = 1;
      }
    }
    else
    {
      Settings::Internal::UnsupportedHardwareNotificationCache::SetCachedValueWithReason(v7, v6, 0, &pszStart);
    }
    wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      v20,
      0LL);
  }
  if ( !v16
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy(v2)
    || Settings::Internal::IsUnsupportedHardwareNotificationHiddenByPolicy(v14) )
  {
    return 0;
  }
  return v4;
}
