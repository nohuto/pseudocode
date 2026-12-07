/*
 * XREFs of ?ClearCurrentInputAppId@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     ?OnApplicationStateChanged_Old@TouchKeyboardExperienceManager@@AEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 *     _lambda_4efd027938208ec783bf057b80dc7741_::operator()
 *     _lambda_ca8ece6d0ba6e230db3589fff51d060c_::operator()
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 */

void __fastcall TouchKeyboardExperienceManager::ClearCurrentInputAppId(_RTL_CRITICAL_SECTION *this)
{
  LONG *p_LockCount; // rax
  _RTL_CRITICAL_SECTION *v3; // rcx
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, this + 13);
  p_LockCount = &this[12].LockCount;
  if ( this[12].SpinCount >= 8 )
  {
    p_LockCount = *(LONG **)&this[12].LockCount;
  }
  v3 = lpCriticalSection;
  this[12].LockSemaphore = 0LL;
  *(_WORD *)p_LockCount = 0;
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
}
