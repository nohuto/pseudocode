/*
 * XREFs of ?EnforceEndpointExclusivity@CConstraintModelResourceManager@@UEAAJPEBG0KKW4AUDIO_DIRECTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalEnforceEndpointExclusivity@CConstraintModelResourceManager@@AEAAJPEBG0KKW4AUDIO_DIRECTION@@H@Z
 */

__int64 __fastcall CConstraintModelResourceManager::EnforceEndpointExclusivity(
        __int64 a1,
        char *a2,
        wchar_t *a3,
        int a4,
        unsigned int a5,
        int a6)
{
  return CConstraintModelResourceManager::InternalEnforceEndpointExclusivity(a1, a2, a3, a4, a5, a6, 0);
}
