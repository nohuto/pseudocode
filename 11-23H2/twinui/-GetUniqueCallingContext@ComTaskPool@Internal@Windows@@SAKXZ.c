/*
 * XREFs of ?GetUniqueCallingContext@ComTaskPool@Internal@Windows@@SAKXZ @ 0x180092AF8
 * Callers:
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x1802405B4 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int Windows::Internal::ComTaskPool::GetUniqueCallingContext(void)
{
  return SHTaskPoolGetUniqueContext();
}
