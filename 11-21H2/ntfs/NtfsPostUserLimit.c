/*
 * XREFs of NtfsPostUserLimit @ 0x1C024AE14
 * Callers:
 *     NtfsUpdateFileQuota @ 0x1C024C5C4 (NtfsUpdateFileQuota.c)
 * Callees:
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostUserLimit(__int64 a1, __int64 a2, __int64 a3)
{
  struct _FAST_MUTEX *v6; // rdi
  int v7; // eax

  v6 = (struct _FAST_MUTEX *)(a2 + 4608);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4608));
  v7 = *(_DWORD *)(a3 + 8);
  if ( (v7 & 1) != 0 )
  {
    KeReleaseGuardedMutex(v6);
  }
  else
  {
    *(_DWORD *)(a3 + 8) = v7 | 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 12));
    KeReleaseGuardedMutex(v6);
    NtfsPostSpecial(a1, a2, (__int64 (__fastcall *)(int))NtfsMarkUserLimit, (_QWORD *)a3, 16);
  }
}
