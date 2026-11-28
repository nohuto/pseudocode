/*
 * XREFs of ?AddRef@CMenuBandMetrics@@UEAAKXZ @ 0x1800ED7E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBandMetrics::AddRef(CMenuBandMetrics *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 29) + 1);
  *((_DWORD *)this + 29) = result;
  return result;
}
