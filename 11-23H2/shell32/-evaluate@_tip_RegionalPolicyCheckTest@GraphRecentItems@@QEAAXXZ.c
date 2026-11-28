/*
 * XREFs of ?evaluate@_tip_RegionalPolicyCheckTest@GraphRecentItems@@QEAAXXZ @ 0x18014C6E4
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAAXXZ @ 0x18014C6D0 (-evaluate@-$test_merged_data@U_tip_RegionalPolicyCheckTest@GraphRecentItems@@@details@tip@@EEAAX.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180058B60 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall GraphRecentItems::_tip_RegionalPolicyCheckTest::evaluate(
        GraphRecentItems::_tip_RegionalPolicyCheckTest *this,
        const char *a2)
{
  _DWORD *v2; // r9
  __int16 v3; // ax
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10
  __int16 v7; // cx
  char v8; // r10

  v2 = *(_DWORD **)this;
  if ( (**(_DWORD **)this & 0x200) == 0 )
  {
    if ( *((_BYTE *)v2 + 72) )
      return;
    *((_BYTE *)v2 + 72) = 3;
    v3 = 16385;
    goto LABEL_13;
  }
  if ( !*((_BYTE *)this + 12) )
  {
    v4 = tip::details::reason_string((tip::details *)"reason::policy_check_failed", a2);
    if ( *(_BYTE *)(v5 + 72) != v6 )
      return;
    *(_BYTE *)(v5 + 72) = 3;
    v7 = 1;
    goto LABEL_7;
  }
  if ( !*((_DWORD *)this + 2) )
  {
    v4 = tip::details::reason_string((tip::details *)"reason::policy_state_undefined", a2);
    if ( *(_BYTE *)(v5 + 72) != v8 )
      return;
    v7 = 2;
    *(_BYTE *)(v5 + 72) = 2;
LABEL_7:
    *(_WORD *)(v5 + 74) = v7;
    *(_QWORD *)(v5 + 80) = v4;
    return;
  }
  if ( *((_BYTE *)v2 + 72) )
    return;
  v3 = 0x8000;
  *((_BYTE *)v2 + 72) = 1;
LABEL_13:
  *((_QWORD *)v2 + 10) = 0LL;
  *((_WORD *)v2 + 37) = v3;
}
