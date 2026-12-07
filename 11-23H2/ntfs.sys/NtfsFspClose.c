/*
 * XREFs of NtfsFspClose
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsFspCloseInternal
 *     NtfsInitializeIrpContextInternal
 */

void __fastcall NtfsFspClose(__int64 a1)
{
  _LIST_ENTRY *v2; // [rsp+30h] [rbp-2B8h] BYREF
  _LIST_ENTRY v3[41]; // [rsp+40h] [rbp-2A8h] BYREF

  v2 = v3;
  memset(v3, 0, 648);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v2) )
  {
    WORD1(v2->Flink) = 648;
  }
  NtfsFspCloseInternal(v3, a1, 1, 1, 0);
}
