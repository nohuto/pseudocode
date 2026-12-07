/*
 * XREFs of HvlpGetVpIndexFromApicId
 * Callers:
 *     HvlHalGetVpIndexFromApicId
 *     HvlpEnableNextLogicalProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpGetVpIndexFromApicId(ULONG a1, ULONG *a2)
{
  PHYSICAL_ADDRESS *v4; // rbx
  ULONG LowPart; // esi
  PHYSICAL_ADDRESS *v6; // r14
  __int16 v7; // ax
  unsigned int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]

  v13 = 0LL;
  LODWORD(v14) = 0;
  LODWORD(v11) = 0;
  v12 = 0LL;
  v4 = HvlpAcquireHypercallPage((__int64)&v12, 1, 0LL, 16LL, 0LL, 0LL, 0LL, v11);
  LowPart = 0;
  v6 = HvlpAcquireHypercallPage((__int64)&v10, 2, 0LL, 4LL);
  v4->QuadPart = -1LL;
  v4[1].QuadPart = 0LL;
  v4[2].LowPart = a1;
  v7 = HvcallInitiateHypercall(154);
  if ( !v7 )
  {
    LowPart = v6->LowPart;
  }
  *a2 = LowPart;
  v8 = v7 != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((__int64)&v10);
  HvlpReleaseHypercallPage((__int64)&v12);
  return v8;
}
