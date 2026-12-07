/*
 * XREFs of ??1Shell32Instance@@QEAA@XZ
 * Callers:
 *     __CreateLinkRetryDesktop_::_1_::dtor$0
 *     __DeleteRecycleBinDirectory_::_1_::dtor$0
 *     __lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()_::_1_::dtor$11
 *     _CMountPoint::_NotifyBackgroundFormat_::_1_::dtor$1
 *     _CMountPoint::_NotifyPreparingEject_::_1_::dtor$1
 *     _CMtPtLocal::_ShowElevationDialog_::_1_::dtor$0
 *     _CMtPtLocal::_TryClassicEject_::_1_::dtor$0
 *     _CMtPtLocal::Eject_::_1_::dtor$0
 *     _CMtPtLocal::SetLabel_::_1_::dtor$0
 *     _GetVersionKey_::_1_::dtor$1
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()
 * Callees:
 *     <none>
 */

void __fastcall Shell32Instance::~Shell32Instance(HMODULE *this)
{
  HMODULE v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    FreeLibrary(v1);
  }
}
