/*
 * XREFs of ?DriverDetected@HolographicDriverDetectedWatcher@Mirage@Windows@@SA_NXZ
 * Callers:
 *     ?RegisterForCMNotifications@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJXZ
 * Callees:
 *     ?_FailFast_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char Windows::Mirage::HolographicDriverDetectedWatcher::DriverDetected(void)
{
  char v0; // di
  CONFIGRET Device_Interface_List_SizeW; // eax
  DWORD v2; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  WCHAR *v5; // rax
  const char *v6; // r9
  WCHAR *v7; // rbx
  CONFIGRET Device_Interface_ListW; // eax
  DWORD v9; // eax
  __int64 v10; // r8
  ULONG ulFlags; // [rsp+20h] [rbp-38h]
  ULONG pulLen; // [rsp+30h] [rbp-28h] BYREF
  GUID InterfaceClassGuid; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v0 = 0;
  InterfaceClassGuid = GUID_DEVINTERFACE_HOLOGRAPHIC_DISPLAY;
  while ( 1 )
  {
    pulLen = 0;
    Device_Interface_List_SizeW = CM_Get_Device_Interface_List_SizeW(&pulLen, &InterfaceClassGuid, 0LL, 0);
    v2 = CM_MapCrToWin32Err(Device_Interface_List_SizeW, 0x507u);
    if ( v2 )
    {
      wil::details::in1diag3::_FailFast_Win32(retaddr, 119LL, v3, (const char *)v2, ulFlags);
    }
    v4 = 2LL * pulLen;
    if ( !is_mul_ok(pulLen, 2uLL) )
    {
      v4 = -1LL;
    }
    v5 = (WCHAR *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                    WPF::g_pProcessHeap,
                    v4);
    v7 = v5;
    if ( !v5 )
    {
      wil::details::in1diag3::_FailFast_NullAlloc(
        retaddr,
        122LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\HolographicDriverDetectedWatcher.h",
        v6);
    }
    Device_Interface_ListW = CM_Get_Device_Interface_ListW(&InterfaceClassGuid, 0LL, v5, pulLen, 0);
    if ( Device_Interface_ListW != 26 )
    {
      v9 = CM_MapCrToWin32Err(Device_Interface_ListW, 0x507u);
      if ( v9 )
      {
        wil::details::in1diag3::_FailFast_Win32(retaddr, 133LL, v10, (const char *)v9, ulFlags);
      }
      v0 = 1;
      if ( *v7 )
      {
        break;
      }
    }
    (*(void (__fastcall **)(WPF::HeapBase *, WCHAR *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, v7);
    if ( v0 )
    {
      return 0;
    }
  }
  (*(void (__fastcall **)(WPF::HeapBase *, WCHAR *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, v7);
  return 1;
}
