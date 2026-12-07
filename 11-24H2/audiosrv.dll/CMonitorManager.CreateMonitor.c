/*
 * XREFs of ?CreateMonitor@CMonitorManager@@AEAAJPEBG0PEAUStreamConnectionSettings@@_NPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@PEAPEAVCaptureMonitor@1@@Z
 * Callers:
 *     ?CreateStreamConnection@CMonitorManager@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0PEAUStreamConnectionSettings@@AEAV?$shared_ptr@VCStreamConnection@@@3@@Z
 *     ?DoCreateMonitorForCaptureDeviceIfAppropriate@CMonitorManager@@AEAAJPEAUIMMDevice@@@Z
 *     ?Initialize@CMonitorManager@@QEAAJK_KPEBK@Z
 * Callees:
 *     ??0CaptureMonitor@CMonitorManager@@QEAA@PEAV1@PEBG1PEAUStreamConnectionSettings@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Initialize@CaptureMonitor@CMonitorManager@@QEAAJPEAUICapabilityUsageSession@Management@CapabilityAccess@Internal@Windows@@@Z
 *     WPP_SF_q
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMonitorManager::CreateMonitor(
        CMonitorManager *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct StreamConnectionSettings *a4,
        bool a5,
        struct Windows::Internal::CapabilityAccess::Management::ICapabilityUsageSession *a6,
        struct CMonitorManager::CaptureMonitor **a7)
{
  struct CMonitorManager::CaptureMonitor **v11; // rsi
  int v12; // edi
  CMonitorManager::CaptureMonitor *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  char *v16; // rbx
  int v17; // eax
  unsigned int v18; // edi
  const char *v19; // r9
  __int64 result; // rax
  ATL::CAtlException *v21; // rbx
  int v22; // [rsp+20h] [rbp-48h]
  char *v23; // [rsp+38h] [rbp-30h] BYREF
  __int64 v24; // [rsp+40h] [rbp-28h] BYREF
  ATL::CAtlException *v25; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v24 = 0LL;
  v23 = 0LL;
  v11 = a7;
  *a7 = 0LL;
  v12 = 0;
  v13 = (CMonitorManager::CaptureMonitor *)operator new(0xD8uLL, (const struct std::nothrow_t *)&std::nothrow);
  try
  {
    try
    {
      if ( v13 )
      {
        v16 = (char *)CMonitorManager::CaptureMonitor::CaptureMonitor(v13, this, a2, a3, a4, a5);
      }
      else
      {
        v16 = 0LL;
      }
      v23 = v16;
    }
    catch ( ATL::CAtlException *v25 )
    {
      v21 = v25;
      if ( *(_DWORD *)v25 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v11 = a7;
      v12 = *(_DWORD *)v21;
      v16 = v23;
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2903LL,
        (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
        (const char *)(unsigned int)v12,
        v22);
    }
    if ( !v16 )
    {
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        2905LL,
        (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
        v15);
    }
    v17 = CMonitorManager::CaptureMonitor::Initialize(v16, a6, v14);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        2909LL,
        (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
        (const char *)(unsigned int)v17,
        v22);
    }
    v23 = 0LL;
    *v11 = (struct CMonitorManager::CaptureMonitor *)v16;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
        v16);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v23);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v24);
    result = v18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB65,
                           (__int64)"avcore\\audiocore\\capturemonitor\\monitormanager.cpp",
                           v19);
  }
  return result;
}
