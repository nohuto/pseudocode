/*
 * XREFs of ?bInEngCall@UMPDOBJ@@QEAA_NXZ
 * Callers:
 *     ??1XUMPDOBJ@@QEAA@XZ
 * Callees:
 *     <none>
 */

bool __fastcall UMPDOBJ::bInEngCall(UMPDOBJ *this)
{
  return (_InterlockedCompareExchange((volatile signed __int32 *)this + 109, 0, 0) & 0x7FFFFFFF) != 0;
}
