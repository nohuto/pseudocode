/*
 * XREFs of sub_180048058
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LOGICAL __fastcall sub_180048058(_RTL_RUN_ONCE *a1, void *a2, PVOID *a3)
{
  char v3; // cf
  char v4; // of
  __int64 v5; // rdi

  if ( !v4 )
  {
    JUMPOUT(0x180048092LL);
  }
  LOBYTE(a2) = *(_BYTE *)(5 * v5) + v3 + (_BYTE)a2;
  return RtlpTestHookInitialize(a1, a2, a3);
}
