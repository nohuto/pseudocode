/*
 * XREFs of wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___ @ 0x1800B0B60
 * Callers:
 *     _CSharePickerExperienceManager::PersistentShareShow_::_1_::dtor$19 @ 0x1800B5B03 (_CSharePickerExperienceManager--PersistentShareShow_--_1_--dtor$19.c)
 * Callees:
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180244644 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___::_ScopeExitFn__lambda_c9245da3971fc8bc57887d48e01b41af___(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return ShellExperienceHelpers::ModalWindowHelper::StopModal(*(_QWORD *)a1 + 760LL, a2, **(_QWORD **)(a1 + 8));
  }
  return result;
}
