/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@UEAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1802A45A0
 * Callers:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1800CE070 (-IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@.c)
 *     ?IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1800CE090 (-IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        CAppListTileFactory *this,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  __int64 result; // rax
  struct TileActivatedEvent *v4; // rcx

  if ( *((_QWORD *)a2 + 1) == TileActivatedEvent::TileActivated )
  {
    result = 1LL;
    v4 = (struct DirectUI::Event *)((char *)a2 - 8);
  }
  else
  {
    result = 0LL;
    v4 = 0LL;
  }
  *a3 = v4;
  return result;
}
