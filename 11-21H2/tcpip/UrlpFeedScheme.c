/*
 * XREFs of UrlpFeedScheme @ 0x1C0246FC0
 * Callers:
 *     RtlCanonicalizeUrl @ 0x1C0246394 (RtlCanonicalizeUrl.c)
 * Callees:
 *     UrlpDetectScheme @ 0x1C0246A28 (UrlpDetectScheme.c)
 */

__int64 __fastcall UrlpFeedScheme(__int64 a1)
{
  WCHAR *v1; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int16 *v6; // rdx
  signed __int64 v7; // rdi
  __int64 v8; // r10
  __int16 v9; // r9
  __int16 v10; // ax
  __int16 v11; // cx
  unsigned __int16 v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(WCHAR **)(a1 + 8);
  v12 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v1) >> 1;
  if ( !(unsigned int)UrlpDetectScheme(v1, v12, (__int16 *)&v12) )
    return 3221225485LL;
  v4 = *(unsigned __int16 *)(a1 + 48);
  v5 = v12;
  v6 = (__int16 *)(*(_QWORD *)(a1 + 40) + 2 * v4);
  if ( v12 )
  {
    v7 = (char *)v1 - (char *)v6;
    v8 = v12;
    do
    {
      v9 = *(__int16 *)((char *)v6 + v7);
      if ( v9 == 92 )
      {
        v10 = 47;
      }
      else
      {
        v11 = v9 + 32;
        if ( (unsigned __int16)(v9 - 65) > 0x19u )
          v11 = *(__int16 *)((char *)v6 + v7);
        v10 = v11;
      }
      *v6++ = v10;
      --v8;
    }
    while ( v8 );
    LOWORD(v4) = *(_WORD *)(a1 + 48);
  }
  *(_WORD *)(a1 + 48) = v5 + v4;
  *(_QWORD *)(a1 + 8) += 2 * v5;
  return 0LL;
}
