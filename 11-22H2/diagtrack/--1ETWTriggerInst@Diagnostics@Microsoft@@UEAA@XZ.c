/*
 * XREFs of ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003C3EC
 * Callers:
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800C5084 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800EBD1C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z @ 0x180203A58 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEBU_GUID@@0PEB_WPEBK12PEB_KPEAH@Z.c)
 *     _Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn_::_1_::dtor$0 @ 0x18034F438 (_Microsoft--Diagnostics--SentinelMonitor--IsCategorySampledIn_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HeartBeat::GenerateFlagsField_::_1_::dtor$5 @ 0x180350969 (_Microsoft--Diagnostics--HeartBeat--GenerateFlagsField_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UtcApiManager::IsSampledInImpl_::_1_::dtor$1 @ 0x18035DD90 (_Microsoft--Diagnostics--UtcApiManager--IsSampledInImpl_--_1_--dtor$1.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  unsigned __int64 v1; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  char *v6; // rcx

  v1 = *((_QWORD *)this + 131);
  if ( v1 >= 8 )
  {
    v3 = (char *)*((_QWORD *)this + 128);
    v4 = 2 * v1 + 2;
    if ( v4 >= 0x1000 )
    {
      v5 = (char *)*((_QWORD *)v3 - 1);
      v4 += 39LL;
      v6 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6, v4);
        __debugbreak();
        JUMPOUT(0x18003C488LL);
      }
      v3 = v5;
    }
    operator delete(v3, v4);
  }
  *((_QWORD *)this + 131) = 7LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_WORD *)this + 512) = 0;
  *((_QWORD *)this + 116) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWTriggerInst *)((char *)this + 944));
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((__int64 (__fastcall ****)())this);
}
