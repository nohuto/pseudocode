/*
 * XREFs of _Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCExclusiveModeListener@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall Sarm::CSpatialAudioResourceManager::CSpatialAudioResourceManager_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<CExclusiveModeListener,wil::err_returncode_policy>::~com_ptr_t<CExclusiveModeListener,wil::err_returncode_policy>(
           (__int64 *)(*(_QWORD *)(a2 + 64) + 576LL),
           (volatile int *)a2);
}
