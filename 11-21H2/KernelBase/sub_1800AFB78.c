/*
 * XREFs of sub_1800AFB78 @ 0x1800AFB78
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AFB78(void *a1, char *a2, char *a3)
{
  char v3; // of

  if ( !v3 )
    JUMPOUT(0x1800AFB65LL);
  return AppContainerRegisterSid(a1, a2, a3);
}
