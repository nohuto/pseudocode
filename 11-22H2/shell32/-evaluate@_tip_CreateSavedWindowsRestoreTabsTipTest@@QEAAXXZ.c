/*
 * XREFs of ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ @ 0x180149554
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXXZ @ 0x180149540 (-evaluate@-$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x1800ACC88 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 */

void __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::evaluate(
        _tip_CreateSavedWindowsRestoreTabsTipTest *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rdx
  const char *v5; // rax
  __int16 v6; // r11
  __int64 v7; // rcx
  __int64 v8; // r9
  __int16 v9; // ax
  const char *v10; // rax
  __int64 v11; // r9
  char v12; // r11
  __int16 v13; // cx
  char v14; // r11
  char v15; // r11
  char v16; // r11
  const char *v17; // rax
  char v18; // r11
  char v19; // r11

  if ( !wil::ProcessShutdownInProgress(this, a2, a3) )
  {
    v8 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      if ( *(_BYTE *)(v8 + 72) )
        return;
      *(_BYTE *)(v8 + 72) = 3;
      v9 = 0x4000;
LABEL_32:
      *(_QWORD *)(v8 + 80) = 0LL;
LABEL_33:
      *(_WORD *)(v8 + 74) = v9;
      return;
    }
    if ( *((_BYTE *)this + 12) )
    {
      v10 = tip::details::reason_string((tip::details *)"Reason::success_noRestartTabsKey", v4);
      if ( *(_BYTE *)(v11 + 72) != v12 )
        return;
      *(_BYTE *)(v11 + 72) = 1;
      v13 = 6;
    }
    else if ( *((_BYTE *)this + 13) )
    {
      v10 = tip::details::reason_string((tip::details *)"Reason::success_noPersistOrRestart", v4);
      if ( *(_BYTE *)(v11 + 72) != v14 )
        return;
      *(_BYTE *)(v11 + 72) = 1;
      v13 = 7;
    }
    else if ( *((_BYTE *)this + 8) )
    {
      if ( *((_BYTE *)this + 9) )
      {
        if ( !*((_BYTE *)this + 10) )
        {
          v17 = tip::details::reason_string((tip::details *)"Reason::failed_improperlyFormattedWindowSkipped", v4);
          if ( *(_BYTE *)(v8 + 72) != v18 )
            return;
          *(_QWORD *)(v8 + 80) = v17;
          *(_BYTE *)(v8 + 72) = 2;
          v9 = 3;
          goto LABEL_33;
        }
        if ( *((_BYTE *)this + 11) )
        {
          if ( (*(_DWORD *)v8 & 0x200) != 0 )
          {
            if ( *(_BYTE *)(v8 + 72) )
              return;
            v9 = 0x8000;
            *(_BYTE *)(v8 + 72) = 1;
          }
          else
          {
            if ( *(_BYTE *)(v8 + 72) )
              return;
            *(_BYTE *)(v8 + 72) = 3;
            v9 = 16385;
          }
          goto LABEL_32;
        }
        v10 = tip::details::reason_string((tip::details *)"Reason::failed_showWindowWithTabs", v4);
        if ( *(_BYTE *)(v11 + 72) != v19 )
          return;
        *(_BYTE *)(v11 + 72) = 2;
        *(_WORD *)(v11 + 74) = 4;
LABEL_11:
        *(_QWORD *)(v11 + 80) = v10;
        return;
      }
      v10 = tip::details::reason_string((tip::details *)"Reason::failed_improperlyFormattedTabSkipped", v4);
      if ( *(_BYTE *)(v11 + 72) != v16 )
        return;
      v13 = 2;
      *(_BYTE *)(v11 + 72) = 2;
    }
    else
    {
      v10 = tip::details::reason_string((tip::details *)"Reason::failed_registryValueEnumeration", v4);
      if ( *(_BYTE *)(v11 + 72) != v15 )
        return;
      *(_BYTE *)(v11 + 72) = 2;
      v13 = 1;
    }
    *(_WORD *)(v11 + 74) = v13;
    goto LABEL_11;
  }
  v5 = tip::details::reason_string((tip::details *)"Reason::shutdown", v4);
  v7 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 72LL) == (_BYTE)v6 )
  {
    *(_QWORD *)(v7 + 80) = v5;
    *(_BYTE *)(v7 + 72) = v6 + 4;
    *(_WORD *)(v7 + 74) = v6 + 5;
  }
}
