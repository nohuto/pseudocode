/*
 * XREFs of ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x1802AF8E4
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801DB1F0 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A6148 (--0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BCF58 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800AD2E8 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800F4548 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199E88 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 *     ??R?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMonitor@Diagnostics@Microsoft@@@Z @ 0x18019AC48 (--R-$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@QEBAXPEAVTriggerBufferMon.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@@Z @ 0x180308AB8 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@AEAVThrottleMonitor@12@AEAVTriggerBuffer@12@.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::TriggerBuffer *__fastcall Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
        Microsoft::Diagnostics::TriggerBuffer *this,
        struct Microsoft::Diagnostics::ThrottleMonitor *a2)
{
  Microsoft::Diagnostics::TriggerBufferMonitor **v4; // rdi
  Microsoft::Diagnostics::TriggerBufferMonitor *v5; // rax
  Microsoft::Diagnostics::TriggerBufferMonitor *v6; // rdx
  Microsoft::Diagnostics::TriggerBufferMonitor *v8; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(this);
  *((_QWORD *)this + 5) = -1LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  *((_QWORD *)this + 16) = 0LL;
  v4 = (Microsoft::Diagnostics::TriggerBufferMonitor **)((char *)this + 136);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_BYTE *)this + 152) = 1;
  if ( a2 )
  {
    v8 = (Microsoft::Diagnostics::TriggerBufferMonitor *)operator new(0xB0uLL);
    v5 = (Microsoft::Diagnostics::TriggerBufferMonitor *)Microsoft::Diagnostics::TriggerBufferMonitor::TriggerBufferMonitor(
                                                           v8,
                                                           a2,
                                                           this);
    v8 = v5;
    if ( v4 != &v8 )
    {
      v8 = 0LL;
      v6 = *v4;
      *v4 = v5;
      if ( v6 )
        std::default_delete<Microsoft::Diagnostics::TriggerBufferMonitor>::operator()((__int64)&v8, v6);
    }
    std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>(&v8);
  }
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 128);
  return this;
}
