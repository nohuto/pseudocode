/*
 * XREFs of ?GetDiscoveredEffects@CAudioStream@@AEAAJAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z
 * Callers:
 *     ?GetAudioEffects@CAudioStream@@AEAAJPEAPEAUAudioEffectInternal@@PEAI@Z
 * Callees:
 *     ??$emplace_back@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?A_TAEBU_GUID@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioStream::GetDiscoveredEffects(__int64 a1, __int64 a2)
{
  SIZE_T v4; // rax
  bool *v5; // rax
  bool *v6; // rbx
  void *v7; // rsi
  const WNF_STATE_NAME *v8; // rax
  int v9; // eax
  const char *v10; // r9
  unsigned int v11; // edi
  __int64 result; // rax
  unsigned __int64 v13; // rsi
  unsigned int i; // edi
  struct _WNF_STATE_NAME v15; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v16[2]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 384) )
  {
    LOBYTE(v15.Value) = 0;
    v4 = 16LL * *(unsigned int *)(a1 + 344);
    if ( !is_mul_ok(*(unsigned int *)(a1 + 344), 0x10uLL) )
    {
      v4 = -1LL;
    }
    v5 = (bool *)operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    try
    {
      v6 = v5;
      v16[1] = (unsigned __int64)v5;
      v16[0] = 0LL;
      v7 = (void *)(16LL * *(unsigned int *)(a1 + 344));
      v8 = (const WNF_STATE_NAME *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 376) + 40LL))(
                                     *(_QWORD *)(a1 + 376),
                                     v17);
      v9 = wil::wnf_query_nothrow(v8, &v15, v6, v7, v16);
      v11 = v9;
      if ( v9 >= 0 )
      {
        if ( LOBYTE(v15.Value) )
        {
          v13 = v16[0] >> 4;
          for ( i = 0; i < (unsigned int)v13; ++i )
          {
            std::vector<_GUID>::emplace_back<_GUID const &>(a2, &v6[16 * i]);
          }
          if ( v6 )
          {
            operator delete(v6);
          }
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1887LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
            (const char *)0x80004005LL);
          if ( v6 )
          {
            operator delete(v6);
          }
          result = 2147500037LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1886LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
          (const char *)(unsigned int)v9);
        if ( v6 )
        {
          operator delete(v6);
        }
        result = v11;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x769,
                             (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1881LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  return result;
}
