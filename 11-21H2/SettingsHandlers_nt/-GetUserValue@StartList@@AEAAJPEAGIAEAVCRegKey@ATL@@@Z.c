/*
 * XREFs of ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801FAE14
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801FB770 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1801E4A98 (WPP_SF_d_ea_1801E4A98.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801F7A84 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall StartList::GetUserValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4)
{
  LSTATUS v6; // ebx
  LSTATUS v7; // r9d
  HKEY v9; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  *(_WORD *)a2 = 0;
  v9 = 0LL;
  v6 = RegOpenKeyExW(HKEY_CURRENT_USER, StartList::_accessibilityKeyString, 0, 0x20019u, &v9);
  if ( v6 )
    goto LABEL_17;
  v6 = 0;
  if ( *a4 )
    v6 = RegCloseKey(*a4);
  *a4 = v9;
  if ( v6 )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v6);
    if ( v6 > 0 )
      return (unsigned __int16)v6 | 0x80070000;
    return (unsigned int)v6;
  }
  else
  {
    v10 = 1024;
    v7 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)L"Configuration", a2, &v10);
    if ( v7 == 2 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, 2);
      return 2147942402LL;
    }
    else
    {
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, &WPP_5d172a9a1f6130d08b601377ccdf497b_Traceguids, v7);
        *(_WORD *)a2 = 0;
      }
      return 0LL;
    }
  }
}
