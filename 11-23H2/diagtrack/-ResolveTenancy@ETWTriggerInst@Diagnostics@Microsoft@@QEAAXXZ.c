/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002CD60
 * Callers:
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x18010A04C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180017C10 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  char *v1; // rdi
  bool v3; // cf
  _WORD *v4; // rcx
  _QWORD *v5; // r14
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbp
  void *v10; // r15
  __int64 v11; // rbx
  unsigned __int64 v12; // rdx
  __int64 size_of; // rax
  _WORD *v14; // rax
  _WORD *v15; // r15
  unsigned __int64 v16; // rax
  __int64 v17; // r10
  __int64 v18; // rax
  _BYTE v19[32]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (char *)this + 336;
  v3 = *((_QWORD *)this + 45) < 8uLL;
  v4 = (_WORD *)((char *)this + 336);
  if ( !v3 )
    v4 = *(_WORD **)v1;
  v5 = v1 + 16;
  if ( *((_QWORD *)v1 + 2) < 5uLL
    || ((*v4 - 79) & 0xFFDF) != 0
    || v4[1] != 58
    || v4[2] == 45
    || (v16 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, *((_QWORD *)v1 + 2), 3uLL, 45), v16 < 3)
    || v16 >= v17 - 1 )
  {
    v6 = (_QWORD *)((char *)this + 368);
    v7 = (_QWORD *)(*((_QWORD *)this + 72) + 80LL);
    if ( v6 != v7 )
    {
      v8 = v7[2];
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v9 = v6[3];
      if ( v8 > v9 )
      {
        v11 = 0x7FFFFFFFFFFFFFFELL;
        if ( v8 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          v12 = v9 >> 1;
          if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
          {
            v11 = v12 + v9;
            if ( (v8 | 7) >= v12 + v9 )
              v11 = v8 | 7;
          }
        }
        size_of = std::_Get_size_of_n<2>(v11 + 1);
        v14 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        v6[3] = v11;
        v6[2] = v8;
        v15 = v14;
        memcpy_0(v14, v7, 2 * v8);
        v15[v8] = 0;
        if ( v9 >= 8 )
          std::_Deallocate<16,0>(*v6, 2 * v9 + 2);
        *v6 = v15;
      }
      else
      {
        v10 = v6;
        if ( v9 >= 8 )
          v10 = (void *)*v6;
        v6[2] = v8;
        memmove_0(v10, v7, 2 * v8);
        *((_WORD *)v10 + v8) = 0;
      }
    }
  }
  else
  {
    v18 = std::wstring::substr(v1, v19, 2LL, -1LL);
    std::wstring::operator=((char *)this + 368, v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(char **)v1;
    *v5 = 0LL;
    *(_WORD *)v1 = 0;
  }
}
