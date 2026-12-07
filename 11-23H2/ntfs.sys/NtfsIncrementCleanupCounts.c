/*
 * XREFs of NtfsIncrementCleanupCounts
 * Callers:
 *     NtfsCreateInternalAttributeStream
 *     NtfsInitializeRepairLog
 *     NtfsOpenAttribute
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsIncrementCleanupCounts(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a2 + 184);
  if ( a3 )
  {
    ++*(_DWORD *)(a3 + 188);
  }
  _InterlockedAdd((volatile signed __int32 *)(a2 + 200), 1u);
  result = *(_QWORD *)(a2 + 176);
  _InterlockedAdd((volatile signed __int32 *)(result + 20), 1u);
  if ( a4 )
  {
    _InterlockedAdd((volatile signed __int32 *)(a2 + 196), 1u);
  }
  if ( a5 )
  {
    result = *(_QWORD *)(a2 + 176);
    _InterlockedAdd((volatile signed __int32 *)(result + 284), 1u);
  }
  _InterlockedAdd((volatile signed __int32 *)(v5 + 256), 1u);
  return result;
}
