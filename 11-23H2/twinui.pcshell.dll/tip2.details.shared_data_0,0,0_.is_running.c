/*
 * XREFs of ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 * Callers:
 *     ??B?$tip_test@V?$merged_data@U_tip_VirtualDesktopSwitcherShowReliabiltyTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEBA_NXZ
 *     ?v_DismissView@TaskViewHost@@MEAAXXZ
 *     ?v_DismissView@XamlAltTabViewHost@@MEAAXXZ
 *     ?v_DismissView@XamlSnapAssistViewHost@@MEAAXXZ
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 */

char __fastcall tip2::details::shared_data<0,0,0>::is_running(__int64 a1)
{
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(a1 + 192));
  if ( !*(_QWORD *)(a1 + 232) || (*(_DWORD *)(a1 + 64) & 0x100) != 0 )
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
