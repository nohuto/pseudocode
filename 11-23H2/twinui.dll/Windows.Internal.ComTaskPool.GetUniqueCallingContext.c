/*
 * XREFs of ?GetUniqueCallingContext@ComTaskPool@Internal@Windows@@SAKXZ
 * Callers:
 *     ??0CSharePickerExperienceManager@@QEAA@XZ
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::ComTaskPool::GetUniqueCallingContext(__int64 a1)
{
  return SHTaskPoolGetUniqueContext(a1);
}
