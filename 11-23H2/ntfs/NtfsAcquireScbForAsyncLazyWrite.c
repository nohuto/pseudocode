/*
 * XREFs of NtfsAcquireScbForAsyncLazyWrite @ 0x1C001D3A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireScbForLazyWrite @ 0x1C01485C8 (NtfsAcquireScbForLazyWrite.c)
 */

char __fastcall NtfsAcquireScbForAsyncLazyWrite(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v4; // rdi
  char v5; // cl

  LOBYTE(a2) = (a2 & 1) == 0;
  v4 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = NtfsAcquireScbForLazyWrite(a1, a2);
  if ( !v5 )
    return 0;
  if ( (*(_DWORD *)(v4 + 496) & 8) != 0 || (*(_WORD *)(v4 + 444) & 0x80FF) != 0 || NtfsDebugForceSynchronous )
    *a3 &= ~1u;
  else
    *a3 |= 1u;
  return v5;
}
