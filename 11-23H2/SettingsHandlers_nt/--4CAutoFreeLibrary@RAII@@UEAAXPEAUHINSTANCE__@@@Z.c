/*
 * XREFs of ??4CAutoFreeLibrary@RAII@@UEAAXPEAUHINSTANCE__@@@Z @ 0x1800EFA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall RAII::CAutoFreeLibrary::operator=(_QWORD *a1, __int64 a2)
{
  return RAII::CAutoCleanupBase<HINSTANCE__ *>::operator=(a1, a2);
}
