/*
 * XREFs of FlpPCFCheckPersistentConfig @ 0x1C00BF588
 * Callers:
 *     Fl68Start @ 0x1C00BF450 (Fl68Start.c)
 *     Fl48Start @ 0x1C00BF4F0 (Fl48Start.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpPCFCheckPersistentConfig(__int64 a1)
{
  __int64 v2; // rdx
  char v3; // [rsp+70h] [rbp+8h] BYREF
  char v4; // [rsp+71h] [rbp+9h]

  if ( *(_QWORD *)(a1 + 624) )
  {
    if ( TcpipIsServerSKU )
    {
      *(_QWORD *)(a1 + 624) = 0LL;
    }
    else
    {
      v2 = *(_QWORD *)(a1 + 568);
      v3 = *(_BYTE *)(a1 + 640);
      v4 = *(_BYTE *)(a1 + 641);
      if ( (int)NsiGetAllParameters(0LL, v2, 0LL, 0LL, 0, &v3, 2, 0LL, 0, 0LL, 0) >= 0 )
      {
        *(_BYTE *)(a1 + 640) = v3;
        *(_BYTE *)(a1 + 641) = v4;
      }
    }
  }
}
