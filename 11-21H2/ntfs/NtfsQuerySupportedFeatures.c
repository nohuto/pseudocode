/*
 * XREFs of NtfsQuerySupportedFeatures @ 0x1C0028908
 * Callers:
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsQueryOffloadSupport @ 0x1C0053414 (NtfsQueryOffloadSupport.c)
 */

char __fastcall NtfsQuerySupportedFeatures(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  bool v9; // al
  int OffloadSupport; // eax

  v4 = *(_DWORD *)(a1 + 7824);
  if ( a4 || v4 != 3 )
  {
    v6 = MEMORY[0xFFFFF78000000320];
    v7 = MEMORY[0xFFFFF78000000320] - *(_QWORD *)(a1 + 7832);
    v8 = 0x218711A00uLL / (unsigned int)dword_1C00A3ED0;
    if ( v7 >= v8 )
      v4 = 3;
    v9 = v7 >= v8;
    if ( a4 && (v4 & 2) != 0 )
    {
      OffloadSupport = NtfsQueryOffloadSupport(a1, a2);
      _InterlockedExchange64((volatile __int64 *)(a1 + 7832), v6);
      v4 = OffloadSupport | v4 & 0xFFFFFFFC;
      goto LABEL_8;
    }
    if ( v9 )
LABEL_8:
      _InterlockedExchange((volatile __int32 *)(a1 + 7824), v4);
  }
  return v4 & 1;
}
