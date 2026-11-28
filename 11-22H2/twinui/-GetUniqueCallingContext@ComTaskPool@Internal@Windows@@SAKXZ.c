/*
 * XREFs of ?GetUniqueCallingContext@ComTaskPool@Internal@Windows@@SAKXZ @ 0x180092C48
 * Callers:
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x180240B24 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int Windows::Internal::ComTaskPool::GetUniqueCallingContext(void)
{
  return SHTaskPoolGetUniqueContext();
}
