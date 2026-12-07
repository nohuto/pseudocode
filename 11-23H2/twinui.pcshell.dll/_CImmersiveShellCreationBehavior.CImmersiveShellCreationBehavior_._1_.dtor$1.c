/*
 * XREFs of _CImmersiveShellCreationBehavior::CImmersiveShellCreationBehavior_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCThreadRefHost@@U?$default_delete@VCThreadRefHost@@@wistd@@@wistd@@QEAA@XZ
 */

__int64 __fastcall CImmersiveShellCreationBehavior::CImmersiveShellCreationBehavior_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>::~unique_ptr<CThreadRefHost,wistd::default_delete<CThreadRefHost>>((__int64 (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)(a2 + 48) + 56LL));
}
