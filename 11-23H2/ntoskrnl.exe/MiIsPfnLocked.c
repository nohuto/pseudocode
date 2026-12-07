/*
 * XREFs of MiIsPfnLocked
 * Callers:
 *     MiDeletePteRun
 *     MmAreMdlPagesLocked
 * Callees:
 *     MiPfnIsNonPagedPool
 */

_BOOL8 __fastcall MiIsPfnLocked(__int64 a1)
{
  unsigned __int64 v1; // rdx

  v1 = *(unsigned __int16 *)(a1 + 32);
  return v1 > (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFuLL)
      || (unsigned __int16)v1 > 1u
      || (*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL
      || ((*(_QWORD *)(a1 + 40) >> 60) & 7) == 1
      || (*(_BYTE *)a1 & 1) == 0
      || (unsigned int)MiPfnIsNonPagedPool(a1) != 0;
}
