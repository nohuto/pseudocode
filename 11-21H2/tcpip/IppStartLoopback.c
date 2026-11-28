/*
 * XREFs of IppStartLoopback @ 0x1C00C59C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppStartLoopback(__int64 a1)
{
  unsigned int v1; // edx

  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x4000u);
  v1 = (unsigned int)dword_1C0219200 >> 2;
  if ( (unsigned int)dword_1C0219200 >> 2 > *(unsigned __int8 *)(a1 + 19729) )
  {
    if ( v1 >= 0x10 )
      LOBYTE(v1) = 16;
    *(_BYTE *)(a1 + 19729) = v1;
  }
  KeInitializeMutex((PRKMUTEX)(a1 + 20176), 0);
  return 0LL;
}
