/*
 * XREFs of _lambda_5430f9f17023a07e4ecfeccda9145814_::operator() @ 0x1801916C4
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_5430f9f17023a07e4ecfeccda9145814__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180192E70 (std--_Func_impl_no_alloc__lambda_5430f9f17023a07e4ecfeccda9145814__long_Microsoft--_ea_180192E70.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800565A4 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x180057AE0 (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180117DA0 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_5430f9f17023a07e4ecfeccda9145814_::operator()(__int64 a1, _QWORD **a2)
{
  __int64 v4; // rax
  __m128i *v5; // rcx
  __m128i v6; // xmm6
  __m128i v7; // xmm1
  __int64 v8; // r8
  __int128 v10; // [rsp+28h] [rbp-79h] BYREF
  __int128 v11; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v13[88]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+Fh]
  __int64 v15; // [rsp+B8h] [rbp+17h]
  char v16; // [rsp+E0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v4 = (__int64)*a2;
  v10 = *(_OWORD *)&off_18037F300;
  v11 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD **, _BYTE *))(v4 + 24))(a2, v12);
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, (__int64 *)&v10) )
  {
    if ( !*(_BYTE *)(a1 + 9)
      || (v5 = *(__m128i **)(a1 + 16), !v5->m128i_i64[1])
      || (v6 = *v5,
          v7 = *(__m128i *)((__int64 (__fastcall *)(_QWORD **, _BYTE *))(*a2)[3])(a2, v12),
          std::_Traits_equal<std::char_traits<wchar_t>>(
            v6.m128i_i64[0],
            _mm_srli_si128(v6, 8).m128i_i64[0],
            (unsigned __int16 *)v7.m128i_i64[0],
            _mm_srli_si128(v7, 8).m128i_i64[0])) )
    {
      std::_Mutex_base::lock((std::_Mutex_base *)(a2 + 1));
      if ( ((unsigned __int8 (__fastcall *)(_QWORD **))(*a2)[5])(a2) )
      {
        LOBYTE(v8) = *(_BYTE *)(a1 + 8);
        (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(*a2[14] + 8LL))(a2[14], v13, v8);
        if ( v16
          && (*(_BYTE *)(a1 + 9)
           || Microsoft::Diagnostics::Tenant::CanUpload((Microsoft::Diagnostics::Tenant *)a2, v15 - v14)) )
        {
          **(_QWORD **)(a1 + 32) = a2;
          Microsoft::Diagnostics::ReadResult::operator=(*(_QWORD *)(a1 + 24), (__int64)v13);
          **(_BYTE **)(a1 + 40) = 1;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x546,
            (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
            (const char *)0x80004005LL);
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v13);
          _Mtx_unlock((_Mtx_t)(a2 + 1));
          return 2147500037LL;
        }
        std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v13);
      }
      _Mtx_unlock((_Mtx_t)(a2 + 1));
    }
  }
  return 0LL;
}
