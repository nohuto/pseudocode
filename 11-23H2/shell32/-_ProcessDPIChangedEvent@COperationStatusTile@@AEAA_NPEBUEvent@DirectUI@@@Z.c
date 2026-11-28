/*
 * XREFs of ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1801BBB30
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F9270 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7B08 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803F7C7C (-OnDPIChanged@COperationStatusTileRateChart@@QEAAXXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessDPIChangedEvent(
        COperationStatusTileRateChart **this,
        const struct DirectUI::Event *a2)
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
