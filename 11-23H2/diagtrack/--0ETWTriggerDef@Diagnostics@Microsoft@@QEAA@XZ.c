/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030604
 * Callers:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180030590 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800C8B2C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1802A8574 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        __int64 a2,
        __int64 a3)
{
  const void *v4; // r13
  const void *v5; // r9
  unsigned __int64 v6; // r14
  char *v7; // rdi
  char *v8; // rcx
  _QWORD *v9; // rdi
  unsigned __int64 *v10; // r12
  unsigned __int64 v11; // rbp
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // r15

  v4 = &Src;
  v5 = &Src;
  if ( (unsigned __int64)qword_180453B90 >= 8 )
    v5 = (const void *)Src;
  v6 = qword_180453B88;
  if ( (unsigned __int64)qword_180453B90 >= 8 )
    v4 = (const void *)Src;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v7 = (char *)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  v8 = (char *)this + 16;
  if ( v6 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v8, v6, a3, v5);
  }
  else
  {
    *((_QWORD *)v7 + 2) = v6;
    memmove_0(v8, v5, 2 * v6);
    *(_WORD *)&v7[2 * v6] = 0;
  }
  *((_BYTE *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  *(GUID *)((char *)this + 56) = GUID_NULL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 511;
  v9 = (_QWORD *)((char *)this + 96);
  *((_QWORD *)this + 12) = 0LL;
  v10 = (unsigned __int64 *)((char *)this + 112);
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 7LL;
  *((_WORD *)this + 48) = 0;
  v11 = *((_QWORD *)this + 15);
  if ( v6 > 7 )
  {
    v13 = 0x7FFFFFFFFFFFFFFELL;
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL || (v14 = v11 >> 1, v11 > 0x7FFFFFFFFFFFFFFELL - (v11 >> 1)) )
    {
      v15 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v13 = v14 + v11;
      if ( (v6 | 7) >= v14 + v11 )
        v13 = v6 | 7;
      v15 = v13 + 1;
      if ( (unsigned __int64)(v13 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    v16 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v15);
    *v10 = v6;
    *((_QWORD *)this + 15) = v13;
    memcpy_0(v16, v4, 2 * v6);
    *((_WORD *)v16 + v6) = 0;
    if ( v11 >= 8 )
      std::_Deallocate<16,0>(*v9, 2 * v11 + 2);
    *v9 = v16;
  }
  else
  {
    if ( v11 >= 8 )
      v9 = (_QWORD *)*v9;
    *v10 = v6;
    memmove_0(v9, v4, 2 * v6);
    *((_WORD *)v9 + v6) = 0;
  }
  *((_DWORD *)this + 32) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  return this;
}
