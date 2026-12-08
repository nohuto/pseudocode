/*
 * XREFs of ?evaluate@_tip_SnapLauncherTest@@QEAAXXZ
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@EEAAXXZ
 * Callees:
 *     ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 *     ?reason_string@details@tip@@YAPEBDPEBD@Z
 */

void __fastcall _tip_SnapLauncherTest::evaluate(_tip_SnapLauncherTest *this, const char *a2)
{
  const char *v3; // rax
  __int64 v4; // rdx
  __int16 v5; // cx
  int SnapRegionAnchorLocations; // ebx
  int v7; // r8d
  const char *v8; // rdx
  __int64 v9; // rax

  if ( *((_BYTE *)this + 16) )
  {
    v3 = tip::details::reason_string((tip::details *)"reason::snap_id_not_found", a2);
    v4 = *((_QWORD *)this + 1);
    if ( *(_BYTE *)(v4 + 152) )
    {
      return;
    }
    *(_BYTE *)(v4 + 152) = 3;
    v5 = 1;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 18) )
  {
    if ( *((_BYTE *)this + 19) )
    {
      SnapRegionAnchorLocations = SnapLayoutHelpers::GetSnapRegionAnchorLocations(
                                    (tagRECT *)((char *)this + 36),
                                    (_DWORD *)this + 13,
                                    *((_DWORD *)this + 17));
      if ( (unsigned int)SnapLayoutHelpers::GetSnapRegionAnchorLocations(
                           (tagRECT *)((char *)this + 20),
                           (_DWORD *)this + 13,
                           v7) == SnapRegionAnchorLocations )
      {
        v9 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v9 + 152) )
        {
          *(_QWORD *)(v9 + 160) = 0LL;
          *(_BYTE *)(v9 + 152) = 1;
          *(_WORD *)(v9 + 154) = 0x8000;
        }
      }
      else
      {
        v3 = tip::details::reason_string((tip::details *)"reason::not_snapped_correctly", v8);
        v4 = *((_QWORD *)this + 1);
        if ( !*(_BYTE *)(v4 + 152) )
        {
          *(_BYTE *)(v4 + 152) = 3;
          v5 = 4;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v3 = tip::details::reason_string((tip::details *)"reason::monitor_not_found", a2);
      v4 = *((_QWORD *)this + 1);
      if ( !*(_BYTE *)(v4 + 152) )
      {
        v5 = 3;
        *(_BYTE *)(v4 + 152) = 3;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v3 = tip::details::reason_string((tip::details *)"reason::snap_id_never_used", a2);
    v4 = *((_QWORD *)this + 1);
    if ( !*(_BYTE *)(v4 + 152) )
    {
      *(_BYTE *)(v4 + 152) = 3;
      v5 = 2;
LABEL_4:
      *(_WORD *)(v4 + 154) = v5;
      *(_QWORD *)(v4 + 160) = v3;
    }
  }
}
