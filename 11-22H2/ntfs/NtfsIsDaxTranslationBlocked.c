/*
 * XREFs of NtfsIsDaxTranslationBlocked @ 0x1C0005C10
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsDaxTranslationBlocked(__int64 a1, __int64 a2)
{
  return (*(_DWORD *)(a2 + 16) & 0x200) != 0
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2160LL)) == 0;
}
