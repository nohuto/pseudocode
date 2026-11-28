/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ @ 0x180255928
 * Callers:
 *     _lambda_e0ab003af7022c2e349b40534e349708_::operator() @ 0x18011A180 (_lambda_e0ab003af7022c2e349b40534e349708_--operator().c)
 *     __lambda_e0ab003af7022c2e349b40534e349708_::operator()_::_1_::dtor$11 @ 0x18011AD5D (__lambda_e0ab003af7022c2e349b40534e349708_--operator()_--_1_--dtor$11.c)
 *     _GetVersionKey_::_1_::dtor$1 @ 0x180257C3D (_GetVersionKey_--_1_--dtor$1.c)
 *     __CreateLinkRetryDesktop_::_1_::dtor$0 @ 0x180275344 (__CreateLinkRetryDesktop_--_1_--dtor$0.c)
 *     __DeleteRecycleBinDirectory_::_1_::dtor$0 @ 0x1803254B1 (__DeleteRecycleBinDirectory_--_1_--dtor$0.c)
 *     _CMtPtLocal::Eject_::_1_::dtor$0 @ 0x1803C05F4 (_CMtPtLocal--Eject_--_1_--dtor$0.c)
 *     _CMtPtLocal::SetLabel_::_1_::dtor$0 @ 0x1803C341C (_CMtPtLocal--SetLabel_--_1_--dtor$0.c)
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0 @ 0x1803C59D1 (_CMtPtLocal--_ShowElevationDialog_--_1_--dtor$0.c)
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0 @ 0x1803C5D2F (_CMtPtLocal--_TryClassicEject_--_1_--dtor$0.c)
 *     _CMountPoint::_NotifyBackgroundFormat_::_1_::dtor$1 @ 0x1804DB46D (_CMountPoint--_NotifyBackgroundFormat_--_1_--dtor$1.c)
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$1 @ 0x1804DB66D (_CMountPoint--_NotifyPreparingEject_--_1_--dtor$1.c)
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
