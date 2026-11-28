/*
 * XREFs of ?Setup@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180220C4C
 * Callers:
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021FF0C (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Alloc_proxy@V?$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV?$allocator@U_Container_proxy@std@@@1@@Z @ 0x1800F4548 (--$_Alloc_proxy@V-$allocator@U_Container_proxy@std@@@std@@@_Container_base12@std@@QEAAX$$QEAV-$a.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x180220730 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 *     McTemplateU0zqqqqqt_EventWriteTransfer @ 0x180220FD8 (McTemplateU0zqqqqqt_EventWriteTransfer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IIdleResource::Setup(Microsoft::Diagnostics::IIdleResource *this)
{
  char v1; // bl
  unsigned __int64 i; // rbp
  _QWORD *v4; // rdx
  _QWORD *v5; // rcx
  unsigned int v6; // edi
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE v10[32]; // [rsp+58h] [rbp-30h] BYREF

  v1 = 0;
  (*(void (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 32LL))(this);
  for ( i = 0LL;
        i < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
        ++i )
  {
    v4 = (_QWORD *)*((_QWORD *)this + 5);
    if ( v4 == *((_QWORD **)this + 6) )
    {
      std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::_Emplace_reallocate<>(
        (__int64 *)this + 4,
        (__int64)v4);
    }
    else
    {
      v5 = (_QWORD *)*((_QWORD *)this + 5);
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[4] = 0LL;
      std::_Container_base12::_Alloc_proxy<std::allocator<std::_Container_proxy>>(v5);
      *((_QWORD *)this + 5) += 40LL;
    }
  }
  if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 1) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
    v7 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                     this,
                     v10);
    v1 = 1;
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    McTemplateU0zqqqqqt_EventWriteTransfer(v9, v8, v7, v6);
  }
  if ( (v1 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
}
