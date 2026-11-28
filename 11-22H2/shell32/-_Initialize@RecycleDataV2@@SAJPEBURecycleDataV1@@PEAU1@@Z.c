/*
 * XREFs of ?_Initialize@RecycleDataV2@@SAJPEBURecycleDataV1@@PEAU1@@Z @ 0x1805B487C
 * Callers:
 *     ?_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z @ 0x1805B4C3C (-_ReadRecycleData@CRecycleBinBase@@IEAAJPEBGPEAURecycleDataV2@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_InitRestorePathLength@RecycleDataV2@@AEAAXXZ @ 0x1805B470C (-_InitRestorePathLength@RecycleDataV2@@AEAAXXZ.c)
 */

__int64 __fastcall RecycleDataV2::_Initialize(const struct RecycleDataV1 *a1, struct RecycleDataV2 *a2)
{
  char **v2; // rsi
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *v8; // r8
  unsigned __int64 v9; // r9
  int v10; // r9d
  __int64 v12; // [rsp+20h] [rbp-18h]

  v2 = (char **)((char *)a2 + 32);
  *((_QWORD *)a2 + 1) = *((_QWORD *)a1 + 1);
  *(_DWORD *)a2 = 2;
  *((_QWORD *)a2 + 2) = *((_QWORD *)a1 + 2);
  v5 = (void *)*((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 4) = 0LL;
  CoTaskMemFree(v5);
  v8 = (const WCHAR *)((char *)a1 + 24);
  v9 = -1LL;
  do
    ++v9;
  while ( v8[v9] );
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v8, v9, v12, v2);
  if ( v10 >= 0 )
    RecycleDataV2::_InitRestorePathLength(a2);
  return (unsigned int)v10;
}
