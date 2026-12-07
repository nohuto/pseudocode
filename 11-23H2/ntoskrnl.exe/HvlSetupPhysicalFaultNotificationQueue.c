/*
 * XREFs of HvlSetupPhysicalFaultNotificationQueue
 * Callers:
 *     KeInitSystem
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAllocateOverlayPages
 *     HvlpReleaseHypercallPage
 *     memset
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlSetupPhysicalFaultNotificationQueue(_QWORD *a1, _DWORD *a2)
{
  PVOID OverlayPages; // rax
  unsigned int v5; // r14d
  void *v6; // r15
  PHYSICAL_ADDRESS PhysicalAddress; // rbx
  PHYSICAL_ADDRESS *v8; // rdi
  PHYSICAL_ADDRESS *v9; // rsi
  __int16 v10; // ax
  ULONG LowPart; // edi
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h]
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  __int64 v18; // [rsp+58h] [rbp-8h]

  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  v13 = 0LL;
  v14 = 0LL;
  LODWORD(v15) = 0;
  OverlayPages = HvlpAllocateOverlayPages();
  v5 = 0;
  v6 = OverlayPages;
  if ( OverlayPages )
  {
    memset(OverlayPages, 0, 0x1000uLL);
    PhysicalAddress = MmGetPhysicalAddress(v6);
    v8 = HvlpAcquireHypercallPage((__int64)&v16, 1, 0LL, 24LL, v13, v14, v15);
    v9 = HvlpAcquireHypercallPage((__int64)&v13, 2, 0LL, 8LL);
    v8->QuadPart = 1LL;
    v8[2].QuadPart = 1LL;
    v8[1].QuadPart = PhysicalAddress.QuadPart / 4096;
    v10 = HvcallInitiateHypercall(32772);
    LowPart = v9->LowPart;
    LOWORD(PhysicalAddress.LowPart) = v10;
    HvlpReleaseHypercallPage((__int64)&v13);
    HvlpReleaseHypercallPage((__int64)&v16);
    if ( LOWORD(PhysicalAddress.LowPart) )
    {
      v5 = -1073741823;
      MmFreeContiguousMemory(v6);
    }
    else
    {
      *a2 = LowPart << 12;
      *a1 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
