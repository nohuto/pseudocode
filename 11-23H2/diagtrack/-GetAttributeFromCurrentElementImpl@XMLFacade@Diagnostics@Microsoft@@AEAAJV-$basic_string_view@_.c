/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007D7E0
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007D644 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x180036490 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        void **a4)
{
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // xmm0_8
  void **v15; // rbx
  int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // ebx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // rsi
  void **v21; // rbx
  void **v22; // rcx
  unsigned __int64 v23; // rdi
  int v24; // ebx
  unsigned __int64 v25; // r8
  int v26; // eax
  int v27; // ebx
  __int64 *v28; // rcx
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  void *v31; // rcx
  __int64 result; // rax
  int v33; // eax
  unsigned int v34; // ebx
  int v35; // [rsp+20h] [rbp-98h]
  int v36; // [rsp+30h] [rbp-88h] BYREF
  void *Src[2]; // [rsp+38h] [rbp-80h] BYREF
  void *v38; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v39[8]; // [rsp+50h] [rbp-68h] BYREF
  void *v40[2]; // [rsp+58h] [rbp-60h] BYREF
  unsigned __int64 v41; // [rsp+68h] [rbp-50h]
  unsigned __int64 v42; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    std::wstring::assign(a4, &LocaleName);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48));
    v10 = v8;
    if ( v8 )
    {
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8,
          v35);
      result = v10;
    }
    else
    {
      while ( 1 )
      {
        v40[0] = 0LL;
        v41 = 0LL;
        v42 = 7LL;
        v11 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                v39,
                &v36);
        if ( (v11 & 0x80000000) != 0 )
          goto LABEL_39;
        if ( v36 )
        {
          *(_OWORD *)Src = *a2;
          v13 = v41;
          v14 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
          if ( v14 > v42 - v41 )
          {
            std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
              v40,
              v14,
              v12,
              Src[0],
              v14);
          }
          else
          {
            v41 += v14;
            v15 = v40;
            if ( v42 >= 8 )
              v15 = (void **)v40[0];
            memmove_0((char *)v15 + 2 * v13, Src[0], 2 * v14);
            *((_WORD *)v15 + v14 + v13) = 0;
          }
        }
        v16 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                &v38,
                0LL);
        v18 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v16,
            v35);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          return v18;
        }
        v19 = -1LL;
        do
          ++v19;
        while ( *((_WORD *)v38 + v19) );
        v20 = v41;
        if ( v19 > v42 - v41 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
            v40,
            v19,
            v17,
            v38,
            v19);
        }
        else
        {
          v41 += v19;
          v21 = v40;
          if ( v42 >= 8 )
            v21 = (void **)v40[0];
          memmove_0((char *)v21 + 2 * v20, v38, 2 * v19);
          *((_WORD *)v21 + v20 + v19) = 0;
        }
        v22 = v40;
        if ( v42 >= 8 )
          v22 = (void **)v40[0];
        v23 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        v24 = v41;
        v25 = v23;
        if ( v23 >= v41 )
          v25 = v41;
        v26 = _o__wcsnicmp(v22, a3->m128i_i64[0], v25);
        v27 = v26 ? v26 : v24 - v23;
        v28 = *(__int64 **)(a1 + 48);
        v29 = *v28;
        if ( !v27 )
          break;
        v11 = (*(__int64 (**)(void))(v29 + 72))();
        if ( v42 >= 8 )
        {
          v30 = 2 * v42 + 2;
          v31 = v40[0];
          if ( v30 >= 0x1000 )
          {
            v30 = 2 * v42 + 41;
            v31 = (void *)*((_QWORD *)v40[0] - 1);
            if ( (unsigned __int64)((char *)v40[0] - (char *)v31 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v31, v30);
LABEL_39:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x23E,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                (const char *)v11,
                v35);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
              return v11;
            }
          }
          operator delete(v31, v30);
        }
        if ( v11 )
          return v11;
      }
      v33 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(v29 + 128))(v28, Src, 0LL);
      v34 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v33,
          v35);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        result = v34;
      }
      else
      {
        std::wstring::assign(a4, (_WORD *)Src[0]);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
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
                           v9);
  }
  return result;
}
