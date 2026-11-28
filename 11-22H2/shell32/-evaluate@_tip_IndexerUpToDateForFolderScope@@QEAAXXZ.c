/*
 * XREFs of ?evaluate@_tip_IndexerUpToDateForFolderScope@@QEAAXXZ @ 0x180287354
 * Callers:
 *     ?evaluate@?$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@EEAAXXZ @ 0x180287340 (-evaluate@-$test_merged_data@U_tip_IndexerUpToDateForFolderScope@@@details@tip@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z @ 0x180057890 (-reason_string@details@tip@@YAPEBDPEBD@Z.c)
 *     ??$__warn@W4reason@_tip_IndexerUpToDateForFolderScope@@@?$test_data_base@V_tip_IndexerUpToDateForFolderScope_id@@@tip@@IEBAXW4reason@_tip_IndexerUpToDateForFolderScope@@PEBD@Z @ 0x18027BB28 (--$__warn@W4reason@_tip_IndexerUpToDateForFolderScope@@@-$test_data_base@V_tip_IndexerUpToDateFo.c)
 */

void __fastcall _tip_IndexerUpToDateForFolderScope::evaluate(_tip_IndexerUpToDateForFolderScope *this, const char *a2)
{
  _DWORD *v2; // r10
  __int16 v4; // ax
  const char *v5; // rax
  __int64 *v6; // r9
  __int16 v7; // dx
  const char *v8; // rax
  __int64 v9; // r10
  char v10; // r11
  __int16 v11; // cx
  char v12; // r11
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx

  v2 = *(_DWORD **)this;
  if ( (**(_DWORD **)this & 0x200) == 0 )
  {
    if ( *((_BYTE *)v2 + 72) )
      return;
    v4 = 16385;
    goto LABEL_4;
  }
  if ( *((int *)this + 7) < 0 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::galleryReindexFailed", a2);
    v7 = 22;
LABEL_55:
    tip::test_data_base<_tip_IndexerUpToDateForFolderScope_id>::__warn<enum _tip_IndexerUpToDateForFolderScope::reason>(
      v6,
      v7,
      (__int64)v5);
    return;
  }
  if ( *((int *)this + 8) < 0 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::searchCatalogManagerFailedToCreate", a2);
    v7 = 23;
    goto LABEL_55;
  }
  if ( *((_BYTE *)this + 37) )
  {
    v8 = tip::details::reason_string((tip::details *)"reason::triggeredForceReIndexing", a2);
    if ( *(_BYTE *)(v9 + 72) != v10 )
      return;
    *(_BYTE *)(v9 + 72) = 1;
    v11 = 21;
    goto LABEL_12;
  }
  if ( *((_BYTE *)this + 36) )
  {
    v8 = tip::details::reason_string((tip::details *)"reason::gallerySourcesIndexed", a2);
    if ( *(_BYTE *)(v9 + 72) != v12 )
      return;
    v11 = 1;
    *(_BYTE *)(v9 + 72) = 1;
LABEL_12:
    *(_WORD *)(v9 + 74) = v11;
    *(_QWORD *)(v9 + 80) = v8;
    return;
  }
  v13 = *((_DWORD *)this + 2);
  if ( !v13 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::indexerIdleButSourcesUnindexed", a2);
    v7 = 19;
    goto LABEL_55;
  }
  v14 = v13 - 2;
  if ( !v14 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::indexerStatusRecovering", a2);
    v7 = 2;
    goto LABEL_55;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::indexerStatusFullCrawl", a2);
    v7 = 3;
    goto LABEL_55;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::indexerStatusIncrementalCrawl", a2);
    v7 = 4;
    goto LABEL_55;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::indexerStatusProcessingNotifications", a2);
    v7 = 5;
    goto LABEL_55;
  }
  if ( v17 == 1 )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::indexerStatusShuttingDown", a2);
    v7 = 6;
    goto LABEL_55;
  }
  if ( *((_DWORD *)this + 2) == 1 )
  {
    v18 = *((_DWORD *)this + 3);
    if ( v18 > 6 )
    {
      v23 = v18 - 7;
      if ( !v23 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedDelayedRecovery", a2);
        v7 = 14;
        goto LABEL_55;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedUserActive", a2);
        v7 = 15;
        goto LABEL_55;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedExternal", a2);
        v7 = 16;
        goto LABEL_55;
      }
      if ( v25 == 1 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedUpgrading", a2);
        v7 = 17;
        goto LABEL_55;
      }
    }
    else
    {
      if ( v18 == 6 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedLowDisk", a2);
        v7 = 13;
        goto LABEL_55;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedHighIO", a2);
        v7 = 8;
        goto LABEL_55;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedHighCPU", a2);
        v7 = 9;
        goto LABEL_55;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedHighNTFRate", a2);
        v7 = 10;
        goto LABEL_55;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedLowBattery", a2);
        v7 = 11;
        goto LABEL_55;
      }
      if ( v22 == 1 )
      {
        v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedLowMemory", a2);
        v7 = 12;
        goto LABEL_55;
      }
    }
    v5 = tip::details::reason_string((tip::details *)"reason::indexerPausedReasonUnknown", a2);
    v7 = 18;
    goto LABEL_55;
  }
  if ( *((_QWORD *)v2 + 1) == *((_QWORD *)v2 + 2) )
  {
    v5 = tip::details::reason_string((tip::details *)"reason::unexpectedIndexerState", a2);
    v7 = 20;
    goto LABEL_55;
  }
  if ( !*((_BYTE *)v2 + 72) )
  {
    v4 = 0x4000;
LABEL_4:
    *((_BYTE *)v2 + 72) = 3;
    *((_WORD *)v2 + 37) = v4;
    *((_QWORD *)v2 + 10) = 0LL;
  }
}
