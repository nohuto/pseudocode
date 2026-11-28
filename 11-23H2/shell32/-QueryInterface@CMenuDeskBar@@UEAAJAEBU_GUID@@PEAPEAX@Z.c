/*
 * XREFs of ?QueryInterface@CMenuDeskBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180668A40
 * Callers:
 *     ?QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182CC0 (-QueryInterface@CMenuDeskBar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182CE0 (-QueryInterface@CMenuDeskBar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182D00 (-QueryInterface@CMenuDeskBar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182D20 (-QueryInterface@CMenuDeskBar@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182D40 (-QueryInterface@CMenuDeskBar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182D60 (-QueryInterface@CMenuDeskBar@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182D80 (-QueryInterface@CMenuDeskBar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182DA0 (-QueryInterface@CMenuDeskBar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1806878C0 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CMenuDeskBar::QueryInterface(CMenuDeskBar *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180711210, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806E3730, riid, ppv);
  return result;
}
