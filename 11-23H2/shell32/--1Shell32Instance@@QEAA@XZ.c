/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ @ 0x180298298
 * Callers:
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator() @ 0x180115E04 (_lambda_d694473eca8714b8a50ef0ac9e801d20_--operator().c)
 *     __lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()_::_1_::dtor$11 @ 0x1801172A7 (__lambda_d694473eca8714b8a50ef0ac9e801d20_--operator()_--_1_--dtor$11.c)
 *     _GetVersionKey_::_1_::dtor$1 @ 0x18029A08D (_GetVersionKey_--_1_--dtor$1.c)
 *     __CreateLinkRetryDesktop_::_1_::dtor$0 @ 0x1802B8664 (__CreateLinkRetryDesktop_--_1_--dtor$0.c)
 *     __DeleteRecycleBinDirectory_::_1_::dtor$0 @ 0x18039B921 (__DeleteRecycleBinDirectory_--_1_--dtor$0.c)
 *     _CMtPtLocal::Eject_::_1_::dtor$0 @ 0x1804410E2 (_CMtPtLocal--Eject_--_1_--dtor$0.c)
 *     _CMtPtLocal::SetLabel_::_1_::dtor$0 @ 0x180443A8A (_CMtPtLocal--SetLabel_--_1_--dtor$0.c)
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0 @ 0x180445BE8 (_CMtPtLocal--_ShowElevationDialog_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0 @ 0x180445F6E (_CMtPtLocal--_TryClassicEject_--_1_--dtor$0.c)
 *     _CMountPoint::_NotifyBackgroundFormat_::_1_::dtor$1 @ 0x1805744C9 (_CMountPoint--_NotifyBackgroundFormat_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$1 @ 0x1805746C9 (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  HMODULE v1; // rcx

  v1 = *this;
  if ( v1 )
    FreeLibrary(v1);
}
