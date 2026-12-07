/*
 * XREFs of _Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@XP6AHPEBX@Z@std@@QEAA@XZ
 */

__int64 __fastcall Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>(a2 + 128);
}
