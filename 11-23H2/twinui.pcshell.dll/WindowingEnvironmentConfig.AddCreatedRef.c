/*
 * XREFs of ?AddCreatedRef@WindowingEnvironmentConfig@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowingEnvironmentConfig::AddCreatedRef(WindowingEnvironmentConfig *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 4);
}
