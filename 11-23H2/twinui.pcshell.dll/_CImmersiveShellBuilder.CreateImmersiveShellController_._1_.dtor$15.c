/*
 * XREFs of _CImmersiveShellBuilder::CreateImmersiveShellController_::_1_::dtor$15
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCImmersiveShellCreationBehavior@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CImmersiveShellBuilder::CreateImmersiveShellController_::_1_::dtor_15(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 48) & 8;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 48) &= ~8u;
    return Microsoft::WRL::ComPtr<CImmersiveShellCreationBehavior>::~ComPtr<CImmersiveShellCreationBehavior>(
             (__int64 *)(a2 + 56),
             (volatile int *)a2);
  }
  return result;
}
