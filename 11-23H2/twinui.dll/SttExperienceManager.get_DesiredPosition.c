/*
 * XREFs of ?get_DesiredPosition@SttExperienceManager@@UEAAJPEAW4GameChatOverlayPosition@UI@Gaming@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SttExperienceManager::get_DesiredPosition(
        _RTL_CRITICAL_SECTION *this,
        enum Windows::Gaming::UI::GameChatOverlayPosition *a2)
{
  _RTL_CRITICAL_SECTION *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    wil::EnterCriticalSection(&lpCriticalSection, this + 5);
    v5 = lpCriticalSection;
    *(_DWORD *)a2 = this[3].LockSemaphore;
    if ( v5 )
    {
      LeaveCriticalSection(v5);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      586LL,
      (__int64)"shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
