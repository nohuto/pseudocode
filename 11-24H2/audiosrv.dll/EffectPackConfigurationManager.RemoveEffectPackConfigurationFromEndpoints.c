/*
 * XREFs of ?RemoveEffectPackConfigurationFromEndpoints@EffectPackConfigurationManager@@AEAAJU_GUID@@@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_a7bc8f932fb9701aec2db37acfb54999__void_::_Do_call
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPackConfigurationManager::RemoveEffectPackConfigurationFromEndpoints(
        EffectPackConfigurationManager *this,
        struct _GUID *a2)
{
  __int64 v2; // rax
  int v3; // ebx
  _QWORD *v4; // rdx
  _QWORD v6[7]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(_QWORD *)g_pEndpointCharacteristicsCache;
  v6[0] = off_180176108;
  v6[1] = a2;
  v7 = v6;
  v3 = (*(__int64 (__fastcall **)(PVOID, _QWORD *))(v2 + 48))(g_pEndpointCharacteristicsCache, v6);
  if ( v7 )
  {
    v4 = v6;
    LOBYTE(v4) = v7 != v6;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v7 + 32LL))(v7, v4);
  }
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\effectpackconfigurationmanager.cpp",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
