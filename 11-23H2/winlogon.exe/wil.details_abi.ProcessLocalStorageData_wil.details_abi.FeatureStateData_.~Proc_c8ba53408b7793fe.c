/*
 * XREFs of ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ
 *     ??_G?$ProcessLocalStorage@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z
 * Callees:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        __int64 a1)
{
  void *v2; // rdx
  wil::details *v3; // rcx
  wil::details *v4; // rcx
  wil::details *v5; // rcx

  wil::details_abi::FeatureStateData::~FeatureStateData((_RTL_CRITICAL_SECTION *)(a1 + 32));
  v3 = *(wil::details **)(a1 + 24);
  if ( v3 )
  {
    wil::details::CloseHandle(v3, v2);
  }
  v4 = *(wil::details **)(a1 + 16);
  if ( v4 )
  {
    wil::details::CloseHandle(v4, v2);
  }
  v5 = *(wil::details **)(a1 + 8);
  if ( v5 )
  {
    wil::details::CloseHandle(v5, v2);
  }
}
