/*
 * XREFs of IPsecOffloadIfCapacity
 * Callers:
 *     IPSecCheckSaForOffloadProcessing
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecDeRefItomIf
 *     IPSecFindAndRefUpInterface
 *     RtlReleaseScalableWriteLock
 */

bool __fastcall IPsecOffloadIfCapacity(__int64 a1, __int64 *a2)
{
  bool v2; // bl
  __int64 *v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  _KLOCK_QUEUE_HANDLE v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  memset(&v8, 0, sizeof(v8));
  v9 = 0LL;
  if ( !IPSecFindAndRefUpInterface(a2, (int)a2, &v9) )
  {
    v3 = v9;
    IPSecAcquireLockItomIf((__int64)v9, &v8);
    v4 = *((_DWORD *)v3 + 17);
    LODWORD(v3) = *((_DWORD *)v3 + 25);
    RtlReleaseScalableWriteLock(v5, &v8);
    IPSecDeRefItomIf(v6, (PVOID *)&v9);
    return v4 < (unsigned int)v3;
  }
  return v2;
}
