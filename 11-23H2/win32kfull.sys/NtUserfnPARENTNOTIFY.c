/*
 * XREFs of NtUserfnPARENTNOTIFY
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     NtUserfnDWORD
 *     NtUserfnPOINTERINPUT
 */

__int64 __fastcall NtUserfnPARENTNOTIFY(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  __int64 v12; // [rsp+30h] [rbp-18h]

  PtiCurrentShared();
  if ( a2 == 528 && (_WORD)a3 == 582 )
  {
    LODWORD(v12) = a7;
    return NtUserfnPOINTERINPUT(a1, 0x210u, a3, a4, a5, a6, v12);
  }
  else
  {
    LODWORD(v12) = a7;
    return NtUserfnDWORD(a1, a2, a3, a4, a5, a6, v12);
  }
}
