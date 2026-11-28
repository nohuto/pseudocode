/*
 * XREFs of ?InitializePolicyValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@AEAAXXZ @ 0x180113F50
 * Callers:
 *     ??0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801138E0 (--0VoiceTypingKeyEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18010C89C (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 */

void __fastcall SystemSettings::DataModel::VoiceTypingKeyEnabled::InitializePolicyValue(
        SystemSettings::DataModel::VoiceTypingKeyEnabled *this)
{
  bool v2; // bl
  int v3; // ecx
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v4[0] = 1;
  v2 = 0;
  v4[1] = 2;
  v5 = 0LL;
  v6 = 0LL;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, _DWORD *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"TouchKeyboardDictationButtonAvailability",
              v4,
              &v6) >= 0
    && *(_DWORD *)(v6 + 4) )
  {
    v3 = *(_DWORD *)(v6 + 16);
    *((_BYTE *)this + 240) = v3 != 0;
    if ( v3 )
      v2 = v3 == 1;
    *((_BYTE *)this + 241) = v2;
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v6);
}
