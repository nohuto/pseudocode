/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800603B0
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x18005FEB8 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18026FD14 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801870B8 (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  const void *v2; // r13
  const void *v3; // r9
  unsigned __int64 v4; // r14
  char *v5; // rdi
  _QWORD *v6; // rdi
  unsigned __int64 *v7; // r12
  unsigned __int64 v8; // rbp
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v13; // r15

  v2 = &qword_180402878;
  v3 = &qword_180402878;
  if ( (unsigned __int64)qword_180402890 >= 8 )
    v3 = (const void *)qword_180402878;
  v4 = qword_180402888;
  if ( (unsigned __int64)qword_180402890 >= 8 )
    v2 = (const void *)qword_180402878;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v5 = (char *)this + 16;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  if ( v4 > *((_QWORD *)this + 5) )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v5);
  }
  else
  {
    *((_QWORD *)this + 4) = v4;
    memmove_0(v5, v3, 2 * v4);
    *(_WORD *)&v5[2 * v4] = 0;
  }
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(GUID *)((char *)this + 56) = GUID_NULL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 511;
  v6 = (_QWORD *)((char *)this + 96);
  v7 = (unsigned __int64 *)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  v8 = *((_QWORD *)this + 15);
  if ( v4 > v8 )
  {
    v10 = 0x7FFFFFFFFFFFFFFELL;
    if ( v4 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL || (v11 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
    {
      v12 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v10 = v11 + v8;
      if ( (v4 | 7) >= v11 + v8 )
        v10 = v4 | 7;
      v12 = v10 + 1;
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    v13 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v12);
    *v7 = v4;
    *((_QWORD *)this + 15) = v10;
    memcpy_0(v13, v2, 2 * v4);
    *((_WORD *)v13 + v4) = 0;
    if ( v8 >= 8 )
      std::_Deallocate<16,0>(*v6, 2 * v8 + 2);
    *v6 = v13;
  }
  else
  {
    if ( v8 >= 8 )
      v6 = (_QWORD *)*v6;
    *v7 = v4;
    memmove_0(v6, v2, 2 * v4);
    *((_WORD *)v6 + v4) = 0;
  }
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
