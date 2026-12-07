/*
 * XREFs of RtlHashBytes2
 * Callers:
 *     MiFindUserSidHotPatchContext
 *     MiLoadHotPatchForUserSid
 * Callees:
 *     ?Hash@MetroHash64@@SAXPEBE_KQEAE1@Z
 */

__int64 __fastcall RtlHashBytes2(const unsigned __int8 *a1, unsigned __int64 a2)
{
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  MetroHash64::Hash(a1, a2, (unsigned __int8 *const)&v3);
  return v3;
}
