/*
 * XREFs of ?evaluate@_tip_CreateSavedWindowsRestoreTabsTipTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_CreateSavedWindowsRestoreTabsTipTest@@@details@tip@@EEAAXXZ
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_CreateSavedWindowsRestoreTabsTipTest::evaluate(_tip_CreateSavedWindowsRestoreTabsTipTest *this)
{
  const char *v2; // rdx
  const char *v3; // rax
  __int16 v4; // r11
  __int64 v5; // rcx
  __int64 v6; // r9
  __int16 v7; // ax
  const char *v8; // rax
  __int64 v9; // r9
  char v10; // r11
  __int16 v11; // cx
  char v12; // r11
  char v13; // r11
  char v14; // r11
  const char *v15; // rax
  char v16; // r11
  char v17; // r11

  if ( !wil::ProcessShutdownInProgress(this) )
  {
    v6 = *(_QWORD *)this;
    if ( *(_QWORD *)(*(_QWORD *)this + 8LL) != *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      if ( *(_BYTE *)(v6 + 72) )
      {
        return;
      }
      *(_BYTE *)(v6 + 72) = 3;
      v7 = 0x4000;
LABEL_32:
      *(_QWORD *)(v6 + 80) = 0LL;
LABEL_33:
      *(_WORD *)(v6 + 74) = v7;
      return;
    }
    if ( *((_BYTE *)this + 12) )
    {
      v8 = tip::details::reason_string((tip::details *)"Reason::success_noRestartTabsKey", v2);
      if ( *(_BYTE *)(v9 + 72) != v10 )
      {
        return;
      }
      *(_BYTE *)(v9 + 72) = 1;
      v11 = 6;
    }
    else if ( *((_BYTE *)this + 13) )
    {
      v8 = tip::details::reason_string((tip::details *)"Reason::success_noPersistOrRestart", v2);
      if ( *(_BYTE *)(v9 + 72) != v12 )
      {
        return;
      }
      *(_BYTE *)(v9 + 72) = 1;
      v11 = 7;
    }
    else if ( *((_BYTE *)this + 8) )
    {
      if ( *((_BYTE *)this + 9) )
      {
        if ( !*((_BYTE *)this + 10) )
        {
          v15 = tip::details::reason_string((tip::details *)"Reason::failed_improperlyFormattedWindowSkipped", v2);
          if ( *(_BYTE *)(v6 + 72) != v16 )
          {
            return;
          }
          *(_QWORD *)(v6 + 80) = v15;
          *(_BYTE *)(v6 + 72) = 2;
          v7 = 3;
          goto LABEL_33;
        }
        if ( *((_BYTE *)this + 11) )
        {
          if ( (*(_DWORD *)v6 & 0x200) != 0 )
          {
            if ( *(_BYTE *)(v6 + 72) )
            {
              return;
            }
            v7 = 0x8000;
            *(_BYTE *)(v6 + 72) = 1;
          }
          else
          {
            if ( *(_BYTE *)(v6 + 72) )
            {
              return;
            }
            *(_BYTE *)(v6 + 72) = 3;
            v7 = 16385;
          }
          goto LABEL_32;
        }
        v8 = tip::details::reason_string((tip::details *)"Reason::failed_showWindowWithTabs", v2);
        if ( *(_BYTE *)(v9 + 72) != v17 )
        {
          return;
        }
        *(_BYTE *)(v9 + 72) = 2;
        *(_WORD *)(v9 + 74) = 4;
LABEL_11:
        *(_QWORD *)(v9 + 80) = v8;
        return;
      }
      v8 = tip::details::reason_string((tip::details *)"Reason::failed_improperlyFormattedTabSkipped", v2);
      if ( *(_BYTE *)(v9 + 72) != v14 )
      {
        return;
      }
      v11 = 2;
      *(_BYTE *)(v9 + 72) = 2;
    }
    else
    {
      v8 = tip::details::reason_string((tip::details *)"Reason::failed_registryValueEnumeration", v2);
      if ( *(_BYTE *)(v9 + 72) != v13 )
      {
        return;
      }
      *(_BYTE *)(v9 + 72) = 2;
      v11 = 1;
    }
    *(_WORD *)(v9 + 74) = v11;
    goto LABEL_11;
  }
  v3 = tip::details::reason_string((tip::details *)"Reason::shutdown", v2);
  v5 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 72LL) == (_BYTE)v4 )
  {
    *(_QWORD *)(v5 + 80) = v3;
    *(_BYTE *)(v5 + 72) = v4 + 4;
    *(_WORD *)(v5 + 74) = v4 + 5;
  }
}
