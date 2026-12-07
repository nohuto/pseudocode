/*
 * XREFs of _Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::catch$90
 * Callers:
 *     <none>
 * Callees:
 *     ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ
 *     _CxxThrowException_0
 */

__int64 __fastcall Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::catch_90(__int64 a1, __int64 a2)
{
  if ( *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 192), (_DWORD *)(a2 + 104)) != -2147023496 )
  {
    throw;
  }
  **(_QWORD **)(a2 + 296) = 0LL;
  return 0LL;
}
