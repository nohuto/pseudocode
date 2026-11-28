/*
 * XREFs of ?Steal@?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEAAPEAUHINSTANCE__@@XZ @ 0x1800F1D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::Steal(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
