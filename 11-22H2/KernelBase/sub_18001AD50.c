/*
 * XREFs of sub_18001AD50 @ 0x18001AD50
 * Callers:
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001AD50(
        __int64 a1,
        unsigned int a2,
        const wchar_t *a3,
        int a4,
        rsize_t SourceSize,
        void *Source)
{
  __int64 v6; // rbp
  int v8; // esi
  __int64 v9; // rbx

  v6 = a2;
  v8 = SourceSize + 14 + 2 * a2;
  v9 = *(_QWORD *)(a1 + 16) + *(unsigned int *)(a1 + 4);
  *(_DWORD *)v9 = v8;
  *(_DWORD *)(v9 + 4) = a4;
  *(_DWORD *)(v9 + 8) = a2;
  wcscpy_s((wchar_t *)(v9 + 12), a2 + 1, a3);
  memcpy_s((void *const)(v9 + 2 * (v6 + 7)), (unsigned int)SourceSize, Source, (unsigned int)SourceSize);
  *(_DWORD *)(a1 + 4) += (v8 + 7) & 0xFFFFFFF8;
  return 0LL;
}
