/*
 * XREFs of IppStartIpsProvider @ 0x1C00C5520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStartIpsProvider(__int64 a1)
{
  __int64 v1; // rdi
  NTSTATUS result; // eax

  v1 = a1 + 19544;
  *(_DWORD *)(a1 + 19664) = 0;
  *(_QWORD *)(a1 + 19656) = a1 + 19648;
  *(_QWORD *)(a1 + 19648) = a1 + 19648;
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 19632));
  *(_DWORD *)(v1 + 96) = 0;
  result = NmrRegisterProvider((PNPI_PROVIDER_CHARACTERISTICS)v1, (PVOID)v1, (PHANDLE)(v1 + 72));
  if ( result >= 0 )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x10000u);
    return 0;
  }
  return result;
}
