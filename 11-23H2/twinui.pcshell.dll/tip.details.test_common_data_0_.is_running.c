/*
 * XREFs of ?is_running@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 * Callers:
 *     ??B?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEBA_NXZ
 *     ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?ShutdownServices@TouchKeyboardExperienceManager@@UEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 */

char __fastcall tip::details::test_common_data<0>::is_running(__int64 a1)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+20h] [rbp-18h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 16));
  if ( !*(_QWORD *)(a1 + 152) || (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
  {
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return 0;
  }
  else
  {
    if ( lpCriticalSection )
    {
      LeaveCriticalSection(lpCriticalSection);
    }
    return 1;
  }
}
