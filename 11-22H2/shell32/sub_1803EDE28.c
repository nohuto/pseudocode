/*
 * XREFs of sub_1803EDE28 @ 0x1803EDE28
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803EDE28(CLayoutDefinition *a1, __int32 a2, int *a3, struct _ITEMIDLIST_ABSOLUTE **a4)
{
  char v4; // of

  if ( !v4 )
    JUMPOUT(0x1803EDE25LL);
  return CLayoutDefinition::GetPossibleRedirectTarget(
           a1,
           (const struct _GUID *)(unsigned int)_InterlockedExchange((volatile __int32 *)(9LL * (_QWORD)a1), a2),
           a3,
           a4);
}
