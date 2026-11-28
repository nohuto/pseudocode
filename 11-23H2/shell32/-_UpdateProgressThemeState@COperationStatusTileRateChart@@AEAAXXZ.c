/*
 * XREFs of ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180405AEC
 * Callers:
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803F7C7C (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803FB95C (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1803FD098 (-_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_UpdateProgressThemeState(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  HTHEME v3; // rax

  v2 = (void *)*((_QWORD *)this + 184);
  if ( v2 )
  {
    CloseThemeData(v2);
    *((_QWORD *)this + 184) = 0LL;
  }
  v3 = OpenThemeData(*((HWND *)this + 182), L"PROGRESS");
  *((_QWORD *)this + 184) = v3;
  *((_BYTE *)this + 1488) = v3 != 0LL;
}
