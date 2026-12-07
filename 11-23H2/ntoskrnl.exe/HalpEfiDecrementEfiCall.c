/*
 * XREFs of HalpEfiDecrementEfiCall
 * Callers:
 *     HalEfiGetEnvironmentVariable
 *     HalEfiGetTime
 *     HalEfiQueryCapsuleCapabilities
 *     HalEfiQueryVariableInfo
 *     HalEfiResetSystem
 *     HalEfiSetEnvironmentVariable
 *     HalEfiSetTime
 *     HalEfiUpdateCapsule
 *     HalpEnumerateEnvironmentVariablesWithFilter
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpEfiDecrementEfiCall(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedDecrement(&HalpEfiCalls);
  if ( a1 )
  {
    return (unsigned int)_InterlockedDecrement(a1);
  }
  return result;
}
