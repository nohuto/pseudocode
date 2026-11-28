/*
 * XREFs of ?OnDestroy@SharingUI@@UEAAXXZ @ 0x1803939A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x180394BF4 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 */

void __fastcall SharingUI::OnDestroy(SharingUI *this)
{
  SharingUI::_CleanupExtensionsAndDataFormats(this);
  FlowUIBase::OnDestroy(this);
}
