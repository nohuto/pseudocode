/*
 * XREFs of ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ @ 0x1803D7990
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D83DC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall TabletModeHelpers::HasConvertibleSlateModeChanged(TabletModeHelpers *this)
{
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  bool v3; // zf
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF
  DWORD v6; // [rsp+58h] [rbp+10h] BYREF
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  v7 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\TabletTip\\ConvertibleSlateModeChanged",
             L"ConvertibleSlateModeChanged",
             0x10000012u,
             &v6,
             &v5,
             &v7);
  v2 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v2) = 13;
    if ( v6 == 4 )
    {
      if ( v5 <= 1 )
      {
        v2 = 0;
        v3 = v5 == 1;
LABEL_5:
        LOBYTE(ValueW) = v3;
        return v2 >= 0 && ValueW != 0;
      }
    }
    else if ( v7 == 4 && (unsigned __int16)(v5 - 48) <= 1u )
    {
      v2 = 0;
      ValueW = 0;
      v3 = (_WORD)v5 == 49;
      goto LABEL_5;
    }
    goto LABEL_12;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v2) = 13;
LABEL_12:
    v2 = (unsigned __int16)v2 | 0x80070000;
    goto LABEL_13;
  }
  if ( ValueW > 0 )
    goto LABEL_12;
LABEL_13:
  ValueW = v5;
  return v2 >= 0 && ValueW != 0;
}
