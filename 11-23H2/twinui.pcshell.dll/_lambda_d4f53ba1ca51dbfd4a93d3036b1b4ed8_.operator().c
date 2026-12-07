/*
 * XREFs of _lambda_d4f53ba1ca51dbfd4a93d3036b1b4ed8_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9051cf98f0ba0655adca5ac41533fb86___::Run
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VoiceAssistantPositioner@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall lambda_d4f53ba1ca51dbfd4a93d3036b1b4ed8_::operator()(unsigned int *a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  int *v4; // r9
  bool v5; // zf
  int v6; // eax
  const char *v7; // r9
  int v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 *v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+30h] [rbp-28h]
  __int128 v11; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *((_QWORD *)a1 + 2);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v1 + 120) + 112LL))(*(_QWORD *)(v1 + 120), *a1, a1[1]);
  v5 = (a1[1] & 0x20) == 0;
  v6 = _mm_cvtsi128_si32((__m128i)0LL);
  v11 = 0LL;
  if ( !v5 )
  {
    v6 = 5;
  }
  LODWORD(v11) = v6;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_VoiceAssistantPositioner>::GetImpl'::`2'::impl,
    1u,
    v3,
    v4);
  if ( (a1[1] & 0x100) != 0 )
  {
    DWORD1(v11) |= 0x1E0u;
  }
  v8 = 19;
  v9 = &v11;
  v10 = 16;
  if ( !(unsigned int)SetWindowCompositionAttribute(*(_QWORD *)(v1 + 128), (__int64)&v8) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x542,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      v7);
  }
  if ( *((_BYTE *)a1 + 8) )
  {
    AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
    (*(void (__fastcall **)(PVOID, _QWORD, _QWORD))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr + 24LL))(
      CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
      *(_QWORD *)(v1 + 128),
      0LL);
    ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  }
}
