/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B27A8
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x1800B24A0 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        void **a4)
{
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdi
  void **v18; // rbx
  void **v19; // rcx
  int v20; // ebx
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // xmm0_8
  int v23; // eax
  int v24; // ebx
  __int64 *v25; // rcx
  __int64 v26; // rax
  __int64 result; // rax
  unsigned __int64 v28; // rdx
  void *v29; // rcx
  int v30; // eax
  unsigned int v31; // ebx
  int v32; // [rsp+20h] [rbp-98h]
  int v33; // [rsp+30h] [rbp-88h] BYREF
  void *Src; // [rsp+38h] [rbp-80h] BYREF
  void *v35; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v36[8]; // [rsp+48h] [rbp-70h] BYREF
  void *v37[2]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-58h]
  unsigned __int64 v39; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    std::wstring::assign(a4, &LocaleName);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48));
    v9 = v7;
    if ( v7 )
    {
      if ( v7 < 0 )
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)v9,
          v32);
      result = v9;
    }
    else
    {
      while ( 1 )
      {
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37[0]) = 0;
        v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                v36,
                &v33);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10,
            v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v11;
        }
        if ( v33 )
          std::wstring::append<std::wstring_view,0>(v37);
        v12 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                &Src,
                0LL);
        v14 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v12,
            v32);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
          return v14;
        }
        v15 = -1LL;
        do
          ++v15;
        while ( *((_WORD *)Src + v15) );
        v16 = v38;
        if ( v15 > v39 - v38 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
            v37,
            v15,
            v13,
            Src,
            v15);
        }
        else
        {
          v17 = v38 + v15;
          v38 += v15;
          v18 = v37;
          if ( v39 >= 8 )
            v18 = (void **)v37[0];
          memmove_0((char *)v18 + 2 * v16, Src, 2 * v15);
          *((_WORD *)v18 + v17) = 0;
        }
        v19 = v37;
        if ( v39 >= 8 )
          v19 = (void **)v37[0];
        v20 = v38;
        v21 = v38;
        v22 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        if ( v22 < v38 )
          v21 = v22;
        v23 = _o__wcsnicmp(v19, a3->m128i_i64[0], v21);
        v24 = v23 ? v23 : v20 - v22;
        v25 = *(__int64 **)(a1 + 48);
        v26 = *v25;
        if ( !v24 )
          break;
        v9 = (*(__int64 (**)(void))(v26 + 72))();
        if ( v39 >= 8 )
        {
          v28 = 2 * v39 + 2;
          v29 = v37[0];
          if ( v28 >= 0x1000 )
          {
            v28 = 2 * v39 + 41;
            v29 = (void *)*((_QWORD *)v37[0] - 1);
            if ( (unsigned __int64)((char *)v37[0] - (char *)v29 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v29, v28);
              __debugbreak();
              goto LABEL_36;
            }
          }
          operator delete(v29, v28);
        }
        if ( v9 )
          return v9;
      }
      v30 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(v26 + 128))(v25, &v35, 0LL);
      v31 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v30,
          v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        result = v31;
      }
      else
      {
        std::wstring::assign(a4, v35);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v8);
  }
  return result;
}
