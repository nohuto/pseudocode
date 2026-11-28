/*
 * XREFs of NtfsQuerySupportedFeatures @ 0x1C0001BE8
 * Callers:
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsQueryOffloadSupport @ 0x1C0055EA4 (NtfsQueryOffloadSupport.c)
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v7; // rbx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rax
  bool v10; // al
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7840);
  if ( a4 || v4 != 3 )
  {
    v7 = MEMORY[0xFFFFF78000000320];
    v8 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(a1 + 7848);
    v9 = 0x218711A00uLL / (unsigned int)dword_1C00A7EB0;
    if ( v8 >= v9 )
      v4 = 3;
    v10 = v8 >= v9;
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7848), v7);
      v4 = OffloadSupport | v4 & 0xFFFFFFFC;
    }
    else if ( !v10 )
    {
      return v4 & 1;
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 7840), v4);
  }
  return v4 & 1;
}
