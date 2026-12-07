/*
 * XREFs of NtfsQuerySupportedFeatures
 * Callers:
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 * Callees:
 *     NtfsQueryOffloadSupport
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  ULONG64 v7; // r8
  unsigned __int64 v8; // rax
  bool v9; // al
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7840);
  if ( a4 || v4 != 3 )
  {
    v7 = SharedUserData.TickCountQuad - *(_QWORD *)(a1 + 7848);
    v8 = 0x218711A00uLL / (unsigned int)dword_1C00A7EB0;
    if ( v7 >= v8 )
    {
      v4 = 3;
    }
    v9 = v7 >= v8;
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7848), SharedUserData.TickCountQuad);
      v4 = OffloadSupport | v4 & 0xFFFFFFFC;
    }
    else if ( !v9 )
    {
      return v4 & 1;
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 7840), v4);
  }
  return v4 & 1;
}
