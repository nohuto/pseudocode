/*
 * XREFs of ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18037F6B4
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803733F0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x180371CAC (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessDPIChangedEvent(HFONT **this, const struct DirectUI::Event *a2)
{
  char v2; // bl
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::WindowDpiChanged;
    if ( operator==((_QWORD *)a2 + 1, &v5) )
    {
      COperationStatusTileRateChart::OnDPIChanged(this[22]);
      return 1;
    }
  }
  return v2;
}
