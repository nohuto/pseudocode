/*
 * XREFs of NtfsRestartChangeAttributeSize
 * Callers:
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartInsertSimpleRoot
 * Callees:
 *     memmove
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsRestartChangeAttributeSize(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        char a5)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  int v10; // edi
  const void *v11; // rdx
  int v12; // r9d
  int v13; // r8d
  int v14; // ecx
  char result; // al

  v6 = a4;
  v7 = *(unsigned int *)(a3 + 4);
  v10 = a4 - v7;
  v11 = (const void *)(a3 + v7);
  v12 = *(_DWORD *)(a2 + 24);
  v13 = *(_DWORD *)(a2 + 28) - v12;
  v14 = a2 + v12 - (_DWORD)v11;
  if ( v14 < 0
    || *(_DWORD *)(a2 + 28) > LODWORD(a1[6].Flink[22].Blink)
    || v13 < 0
    || v14 >= (unsigned int)v12
    || a3 > (unsigned __int64)v11
    || v10 > v13
    || v12 <= -v10 )
  {
    if ( !a5 )
    {
      NtfsAttachCorruptionSimple((__int64)a1, 2u, 2, 0x16800033974LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x16800033974LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x33974u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 211316LL);
      JUMPOUT(0x1C01F6C92LL);
    }
    return 0;
  }
  else
  {
    memmove((void *)(a3 + v6), v11, v14);
    *(_DWORD *)(a2 + 24) += v10;
    result = 1;
    *(_DWORD *)(a3 + 4) = v6;
  }
  return result;
}
