/*
 * XREFs of _winrt::Windows::Internal::Shell::implementation::AppBackupListener::AppBackupListener_::_1_::dtor$13
 * Callers:
 *     <none>
 * Callees:
 *     ??1mutex@std@@QEAA@XZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::AppBackupListener::AppBackupListener_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  std::mutex::~mutex((_Mtx_t)(*(_QWORD *)(a2 + 112) + 320LL));
}
