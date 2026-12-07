/*
 * XREFs of ??1?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@QEAA@XZ
 * Callers:
 *     ?Release@?$merged_data@U_tip_UserLogonToUxShownTest@UserLogonTip@@U12@@details@tip2@@AEAAKXZ
 * Callees:
 *     ??1?$shared_data@$00$0A@$0A@@details@tip2@@QEAA@XZ
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::~merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>(
        __int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 8;
  *(_QWORD *)a1 = &tip2::details::merged_data<UserLogonTip::_tip_UserLogonToUxShownTest,UserLogonTip::_tip_UserLogonToUxShownTest>::`vftable';
  if ( *(_QWORD *)(a1 + 240) && (*(_BYTE *)(a1 + 28) & 1) == 0 )
  {
    tip2::details::shared_data<1,0,0>::complete_helper(a1 + 8, 4u);
  }
  tip2::details::shared_data<1,0,0>::~shared_data<1,0,0>(v1);
}
