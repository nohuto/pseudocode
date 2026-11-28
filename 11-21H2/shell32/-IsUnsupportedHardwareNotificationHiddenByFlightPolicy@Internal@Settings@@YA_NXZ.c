/*
 * XREFs of ?IsUnsupportedHardwareNotificationHiddenByFlightPolicy@Internal@Settings@@YA_NXZ @ 0x1801212F0
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1801218C8 (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18011624C (--1-$com_ptr_t@UIPersist@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Settings::Internal::IsUnsupportedHardwareNotificationHiddenByFlightPolicy(Settings::Internal *this)
{
  char v1; // bl
  HRESULT v2; // eax
  int v3; // eax
  int v4; // eax
  const char *v5; // r9
  unsigned __int16 *v6; // rax
  int v7; // r8d
  int v8; // ecx
  __int16 v10; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v12; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = 0;
  ppv = 0LL;
  v2 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_e833feb2_c58a_45e4_8d93_08874744febb, &ppv);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9C,
      (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v10 = 0;
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, &v10);
    if ( v3 < 0 )
    {
      v10 = 0;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8C,
        (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
        (const char *)(unsigned int)v3);
    }
    if ( v10 == -1 )
    {
      v12 = 0LL;
      v4 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)ppv + 80LL))(ppv, &v12);
      v5 = (const char *)(unsigned int)v4;
      if ( v4 < 0 )
        goto LABEL_10;
      v6 = v12;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v6 + (char *)L"ReleasePreview" - (char *)v12);
        v8 = *v6 - v7;
        if ( v8 )
          break;
        ++v6;
      }
      while ( v7 );
      if ( v8 )
LABEL_10:
        v1 = 1;
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x97,
          (int)"onecoreuap\\internal\\shell\\inc\\UnsupportedHardwareNotificationCache.h",
          v5);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
    }
  }
  wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>((__int64 *)&ppv);
  return v1;
}
