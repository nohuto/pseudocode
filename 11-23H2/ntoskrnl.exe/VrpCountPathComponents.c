/*
 * XREFs of VrpCountPathComponents
 * Callers:
 *     VrpCreateNamespaceNode
 *     VrpPostOpenOrCreate
 * Callees:
 *     RtlInitUnicodeString
 *     VrpGetNextToken
 */

__int64 __fastcall VrpCountPathComponents(unsigned __int16 *a1)
{
  unsigned __int16 v2; // bx
  UNICODE_STRING v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  v2 = 0;
  RtlInitUnicodeString(&v4, 0LL);
  while ( 1 )
  {
    VrpGetNextToken(a1, &v5, (__int64)&v4);
    if ( !v4.Length )
    {
      break;
    }
    ++v2;
  }
  return v2;
}
