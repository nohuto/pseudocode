/*
 * XREFs of sub_18000EA0C @ 0x18000EA0C
 * Callers:
 *     sub_18000E844 @ 0x18000E844 (sub_18000E844.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18000EA0C(void **a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbp
  void *v5; // rbx

  v2 = 0;
  if ( a2 )
  {
    v4 = a2;
    do
    {
      v5 = *a1;
      RtlSetLastWin32Error(0);
      ++a1;
      v2 += RtlLengthSid(v5) + 16;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
