/*
 * XREFs of ?evaluate@_tip_EISystemIconSettingsLoadedTest@@QEAAXXZ @ 0x1800B55C0
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@EEAAXXZ @ 0x1800B5510 (-evaluate@-$test_merged_data@U_tip_EISystemIconSettingsLoadedTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x1800B60A0 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_EISystemIconSettingsLoadedTest::evaluate(
        _tip_EISystemIconSettingsLoadedTest *this,
        const char *a2)
{
  const char *v2; // rax
  __int16 v3; // r10
  __int64 *v4; // r9
  __int64 v5; // rdx
  __int16 v6; // cx
  __int64 *v7; // r9
  char v8; // r10
  __int64 v9; // rax
  __int16 v10; // cx

  if ( *((_BYTE *)this + 8) )
  {
    v2 = tip::details::reason_string((tip::details *)"reason::failed_to_read_registry_value", a2);
    v5 = *v4;
    if ( *(_BYTE *)(*v4 + 72) != (_BYTE)v3 )
      return;
    *(_BYTE *)(v5 + 72) = v3 + 3;
    v6 = v3 + 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 9) )
  {
    v2 = tip::details::reason_string((tip::details *)"reason::failed_to_get_property_value", a2);
    v5 = *v7;
    if ( *(_BYTE *)(*v7 + 72) == v8 )
    {
      v6 = 3;
      *(_BYTE *)(v5 + 72) = 3;
LABEL_4:
      *(_WORD *)(v5 + 74) = v6;
      *(_QWORD *)(v5 + 80) = v2;
    }
  }
  else
  {
    v9 = *(_QWORD *)this;
    if ( (**(_DWORD **)this & 0x200) != 0 )
    {
      if ( *(_BYTE *)(v9 + 72) )
        return;
      *(_BYTE *)(v9 + 72) = 1;
      v10 = 0x8000;
    }
    else
    {
      if ( *(_BYTE *)(v9 + 72) )
        return;
      *(_BYTE *)(v9 + 72) = 3;
      v10 = 16385;
    }
    *(_QWORD *)(v9 + 80) = 0LL;
    *(_WORD *)(v9 + 74) = v10;
  }
}
