/*
 * XREFs of ?ResolveTenancy@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180067604
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentTelemetryEventMessage@23@@Z @ 0x180150244 (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ResolveTenancy(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  _QWORD *v1; // rdi
  bool v3; // cf
  _WORD *v4; // rcx
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbp
  void *v9; // r15
  __int64 v10; // rbx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  _WORD *v13; // rax
  _WORD *v14; // r15
  unsigned __int64 v15; // rax
  __int64 v16; // r10
  _QWORD *v17; // rax
  _WORD *v18; // rcx
  _QWORD v19[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (_QWORD *)((char *)this + 320);
  v3 = *((_QWORD *)this + 43) < 8uLL;
  v4 = (_WORD *)((char *)this + 320);
  if ( !v3 )
    v4 = (_WORD *)*v1;
  if ( v1[2] < 5uLL
    || ((*v4 - 79) & 0xFFDF) != 0
    || v4[1] != 58
    || v4[2] == 45
    || (v15 = std::_Traits_find_ch<std::char_traits<wchar_t>>((__int64)v4, v1[2], 3uLL, 45), v15 < 3)
    || v15 >= v16 - 1 )
  {
    v5 = (_QWORD *)((char *)this + 352);
    v6 = (_QWORD *)(*((_QWORD *)this + 67) + 80LL);
    if ( v5 != v6 )
    {
      v7 = v6[2];
      if ( v6[3] >= 8uLL )
        v6 = (_QWORD *)*v6;
      v8 = v5[3];
      if ( v7 > v8 )
      {
        v10 = 0x7FFFFFFFFFFFFFFELL;
        if ( v7 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlen_string();
        if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          v11 = v8 >> 1;
          if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
          {
            v10 = v11 + v8;
            if ( (v7 | 7) >= v11 + v8 )
              v10 = v7 | 7;
          }
        }
        size_of = std::_Get_size_of_n<2>(v10 + 1);
        v13 = (_WORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
        v5[3] = v10;
        v5[2] = v7;
        v14 = v13;
        memcpy_0(v13, v6, 2 * v7);
        v14[v7] = 0;
        if ( v8 >= 8 )
          std::_Deallocate<16,0>(*v5, 2 * v8 + 2);
        *v5 = v14;
      }
      else
      {
        v9 = v5;
        if ( v8 >= 8 )
          v9 = (void *)*v5;
        v5[2] = v7;
        memmove_0(v9, v6, 2 * v7);
        *((_WORD *)v9 + v7) = 0;
      }
    }
  }
  else
  {
    v17 = std::wstring::substr(v1, v19, 2uLL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::operator=((__int64)this + 352, (__int64)v17);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    v18 = v1;
    if ( v1[3] >= 8uLL )
      v18 = (_WORD *)*v1;
    v1[2] = 0LL;
    *v18 = 0;
  }
}
