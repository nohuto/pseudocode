/*
 * XREFs of HvlQueryNumaDistance
 * Callers:
 *     KiComputeNumaCosts
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlQueryNumaDistance(unsigned __int16 a1, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  PHYSICAL_ADDRESS *v6; // rbx
  PHYSICAL_ADDRESS *v7; // r14
  __int64 v8; // rcx
  __int16 v9; // ax
  __int64 QuadPart; // rcx
  unsigned int v11; // ebx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]

  v3 = a2;
  v4 = a1;
  v16 = 0LL;
  LODWORD(v17) = 0;
  LODWORD(v14) = 0;
  v15 = 0LL;
  v6 = HvlpAcquireHypercallPage((__int64)&v15, 1, 0LL, 8LL, 0LL, 0LL, 0LL, v14);
  v7 = HvlpAcquireHypercallPage((__int64)&v13, 2, 0LL, 8LL);
  v8 = KeNodeBlock[v3];
  v6->LowPart = *(_DWORD *)(KeNodeBlock[*(unsigned __int16 *)(KeNodeBlock[v4] + 2)] + 4);
  v6->HighPart = *(_DWORD *)(KeNodeBlock[*(unsigned __int16 *)(v8 + 2)] + 4);
  v9 = HvcallInitiateHypercall(120);
  if ( v9 )
  {
    QuadPart = -1LL;
  }
  else
  {
    QuadPart = v7->QuadPart;
  }
  *a3 = QuadPart;
  v11 = v9 != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((__int64)&v13);
  HvlpReleaseHypercallPage((__int64)&v15);
  return v11;
}
