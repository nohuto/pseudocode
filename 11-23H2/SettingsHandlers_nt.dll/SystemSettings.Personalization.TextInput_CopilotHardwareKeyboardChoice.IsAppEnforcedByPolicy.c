/*
 * XREFs of ?IsAppEnforcedByPolicy@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA_NXZ
 * Callers:
 *     ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 *     ?GetPossibleValues@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_CopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@AEAAKXZ
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::IsAppEnforcedByPolicy(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this)
{
  char v2; // bl
  volatile signed __int32 **v3; // rax
  __int64 *v4; // rsi
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rax
  int Policy; // eax
  int v8; // ecx
  _WORD *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 *v11; // rcx
  volatile signed __int32 *v12; // rdi
  __m128i si128; // [rsp+20h] [rbp-60h] BYREF
  __int128 v15; // [rsp+30h] [rbp-50h] BYREF
  void **v16; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[40]; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  volatile signed __int32 *v20; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+28h] BYREF
  volatile signed __int32 *v22; // [rsp+B0h] [rbp+30h] BYREF

  v2 = 0;
  v20 = 0LL;
  v3 = tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>::ensure_data(&v20);
  tip2::details::shared_data<1,0,0>::start((__int64)(*v3 + 2), &v15);
  v16 = &tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyInitializationTest,_tip_CopilotHardwareKeyInitializationTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v17,
    (struct wil::details::IFailureCallback *)&v16,
    0LL,
    1);
  v18 = v20;
  if ( v20 )
  {
    _InterlockedIncrement(v20 + 68);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>,wil::err_returncode_policy>(&v20);
  v4 = (__int64 *)((char *)this + 288);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 36);
  v6 = v18;
  *((_QWORD *)this + 36) = v18;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 68);
  }
  if ( v5 )
  {
    tip2::details::merged_data<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest,_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest>::Release(v5);
  }
  tip2::test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>::~test_watcher<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>((__int64)&v16);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v21 = 0LL;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"WindowsAI",
             (__int64)L"SetCopilotHardwareKey",
             (__int64)&si128,
             (__int64)&v21);
  if ( Policy < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1660LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)Policy);
LABEL_19:
    v11 = v4;
LABEL_20:
    tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete(v11);
    goto LABEL_21;
  }
  v8 = *(_DWORD *)(v21 + 4);
  if ( v8 != 1 )
  {
    if ( !v8 )
    {
      goto LABEL_19;
    }
LABEL_16:
    v12 = *tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>::ensure_data((volatile signed __int32 **)this + 36);
    v22 = v12;
    if ( v12 )
    {
      _InterlockedIncrement(v12 + 68);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
    *((_BYTE *)v12 + 264) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyMdmPolicyTest,_tip_CopilotHardwareKeyMdmPolicyTest>>(&v22);
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v21 + 8) != 2 )
  {
    goto LABEL_16;
  }
  v9 = *(_WORD **)(v21 + 16);
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( v9[v10] );
  std::wstring::assign((char *)this + 248, v9, v10);
  v11 = (__int64 *)((char *)this + 288);
  if ( !*((_QWORD *)this + 33) )
  {
    goto LABEL_20;
  }
  tip2::tip_test<tip2::details::merged_data<_tip_InboxedAppInstallerTest,_tip_InboxedAppInstallerTest>>::complete(v11);
  v2 = 1;
LABEL_21:
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v21);
  return v2;
}
