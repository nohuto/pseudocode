/*
 * XREFs of ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_InitializeColors(COperationStatusTileRateChart *this)
{
  unsigned int BackgroundStdColor; // eax
  __int64 v3; // rax
  __int64 v4; // rcx
  unsigned int ForegroundStdColor; // eax
  __int64 v6; // rax

  BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*((_QWORD *)this + 1));
  v3 = ARGBColorFromEnumI(BackgroundStdColor);
  v4 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 50) = v3 & 0xFFFFFF;
  ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v4);
  v6 = ARGBColorFromEnumI(ForegroundStdColor);
  *((_DWORD *)this + 515) = 1;
  *((_DWORD *)this + 51) = v6 & 0xFFFFFF;
}
