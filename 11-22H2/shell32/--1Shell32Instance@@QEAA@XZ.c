/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ @ 0x1802982E8
 * Callers:
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator() @ 0x1801143F4 (_lambda_d694473eca8714b8a50ef0ac9e801d20_--operator().c)
 *     __lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()_::_1_::dtor$11 @ 0x180115897 (__lambda_d694473eca8714b8a50ef0ac9e801d20_--operator()_--_1_--dtor$11.c)
 *     _GetVersionKey_::_1_::dtor$1 @ 0x18029A0DD (_GetVersionKey_--_1_--dtor$1.c)
 *     __CreateLinkRetryDesktop_::_1_::dtor$0 @ 0x1802B8804 (__CreateLinkRetryDesktop_--_1_--dtor$0.c)
 *     __DeleteRecycleBinDirectory_::_1_::dtor$0 @ 0x18039C141 (__DeleteRecycleBinDirectory_--_1_--dtor$0.c)
 *     _CMtPtLocal::Eject_::_1_::dtor$0 @ 0x180441902 (_CMtPtLocal--Eject_--_1_--dtor$0.c)
 *     _CMtPtLocal::SetLabel_::_1_::dtor$0 @ 0x1804442AA (_CMtPtLocal--SetLabel_--_1_--dtor$0.c)
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0 @ 0x180446408 (_CMtPtLocal--_ShowElevationDialog_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0 @ 0x18044678E (_CMtPtLocal--_TryClassicEject_--_1_--dtor$0.c)
 *     _CMountPoint::_NotifyBackgroundFormat_::_1_::dtor$1 @ 0x180574DA9 (_CMountPoint--_NotifyBackgroundFormat_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$1 @ 0x180574FA9 (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$1.c)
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
