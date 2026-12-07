/*
 * XREFs of ?SetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXPEBG@Z
 * Callers:
 *     ?OnApplicationStateChanged_Old@TouchKeyboardExperienceManager@@AEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     ?OnInputAppChangeApproved@TouchKeyboardExperienceManager@@AEAAJPEBG@Z
 *     _lambda_4efd027938208ec783bf057b80dc7741_::operator()
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::SetCurrentInputAppId(
        TouchKeyboardExperienceManager *this,
        unsigned __int16 *a2)
{
  unsigned __int64 v4; // r8
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)this + 13);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  std::wstring::assign((void **)this + 61, a2, v4);
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
}
