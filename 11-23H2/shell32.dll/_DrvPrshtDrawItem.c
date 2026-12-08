/*
 * XREFs of ?_DrvPrshtDrawItem@@YAXPEBUDRIVEPROPSHEETPAGE@@PEBUtagDRAWITEMSTRUCT@@@Z
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?DrawColorRect@@YAXPEAUHDC__@@KPEBUtagRECT@@@Z
 *     DrawPie
 */

void __fastcall _DrvPrshtDrawItem(const struct DRIVEPROPSHEETPAGE *a1, const struct tagDRAWITEMSTRUCT *a2)
{
  UINT v3; // edx
  UINT v4; // edx
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  int v8; // edx

  v3 = a2->CtlID - 14403;
  if ( !v3 )
  {
    v8 = 14327846;
    goto LABEL_12;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = 11316396;
LABEL_12:
    DrawColorRect((__int64)a2->hDC, v8, &a2->rcItem);
    return;
  }
  if ( v4 == 7 )
  {
    v5 = *((_QWORD *)a1 + 15);
    if ( v5 )
    {
      if ( *(_DWORD *)(v5 + 8) )
      {
        v6 = *(_QWORD *)(v5 + 16);
        if ( v6 )
        {
          v7 = 1000 * (v6 - *(_QWORD *)(v5 + 24)) / v6;
        }
        else
        {
          LODWORD(v7) = 1000;
        }
        DrawPie((__int64)a2->hDC, &a2->rcItem.left, v7);
      }
    }
  }
}
