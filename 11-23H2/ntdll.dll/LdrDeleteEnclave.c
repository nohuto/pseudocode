/*
 * XREFs of LdrDeleteEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpDeleteEnclave
 *     LdrpDereferenceEnclave
 *     LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry
 *     LdrpObtainLockedEnclave
 *     RtlLeaveCriticalSection
 *     ZwFreeVirtualMemory
 */

NTSTATUS LdrDeleteEnclave(PVOID BaseAddress)
{
  __int64 *v1; // rax
  __int64 *v2; // rdi
  int v3; // ebx
  NTSTATUS v4; // esi
  PVOID BaseAddressa; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp+10h] BYREF

  BaseAddressa = BaseAddress;
  v1 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v2 = v1;
  if ( !v1 )
  {
    goto LABEL_5;
  }
  v3 = *((_DWORD *)v1 + 14);
  v4 = LdrpDeleteEnclave((PVOID *)v1);
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(v2 + 2));
  LdrpDereferenceEnclave(v2);
  if ( v3 != 16 )
  {
    v2 = 0LL;
  }
  if ( v4 >= 0 )
  {
LABEL_5:
    RegionSize = 0LL;
    v4 = ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddressa, &RegionSize, 0x8000u);
  }
  if ( v2 )
  {
    LdrpLogVsmEnclaveLdrDeleteEnclaveTelemetry(v4);
  }
  return v4;
}
