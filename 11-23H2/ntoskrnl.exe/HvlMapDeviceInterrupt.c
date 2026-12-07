/*
 * XREFs of HvlMapDeviceInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memset
 */

__int64 __fastcall HvlMapDeviceInterrupt(PHYSICAL_ADDRESS a1, _OWORD *a2, __int64 *a3, _OWORD *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdx
  PHYSICAL_ADDRESS *v11; // r14
  PHYSICAL_ADDRESS *v12; // rbx
  int v13; // eax
  unsigned int v14; // eax
  __int16 v15; // bx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int128 v18; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  _QWORD v24[34]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v25[112]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v26[288]; // [rsp+1F0h] [rbp+F0h] BYREF

  v19 = 0LL;
  LODWORD(v20) = 0;
  v22 = 0LL;
  LODWORD(v23) = 0;
  v18 = 0LL;
  v21 = 0LL;
  memset(v24, 0, 0x108uLL);
  v8 = 0;
  if ( a3 )
  {
    LODWORD(v24[0]) = 2097153;
    memset((char *)v24 + 4, 0, 0x104uLL);
    v9 = *((unsigned __int16 *)a3 + 4);
    v10 = *a3;
    if ( (_WORD)v9 )
    {
      if ( WORD1(v24[0]) <= (unsigned __int16)v9 )
      {
        goto LABEL_6;
      }
      LOWORD(v24[0]) = v9 + 1;
    }
    v24[v9 + 1] |= v10;
  }
  while ( 1 )
  {
LABEL_6:
    v11 = HvlpAcquireHypercallPage((__int64)&v21, 2, (__int64)v25, 56LL, v17);
    v12 = HvlpAcquireHypercallPage((__int64)&v18, 1, (__int64)v26, 144LL);
    memset(v12, 0, 0x48uLL);
    *(_OWORD *)&v12[5].LowPart = *a2;
    *(_OWORD *)&v12[7].LowPart = a2[1];
    if ( a3 )
    {
      v13 = HvlpAffinityToHvProcessorSet((__int64)v24, (PHYSICAL_ADDRESS *)&v12[8].QuadPart, (v18 & 2) != 0 ? 64 : 4016);
      if ( v13 == -1 )
      {
        HvlpReleaseHypercallPage((__int64)&v18);
        v12 = HvlpAcquireHypercallPage((__int64)&v18, 1, 0LL, 0LL);
        memset(v12, 0, 0x48uLL);
        *(_OWORD *)&v12[5].LowPart = *a2;
        *(_OWORD *)&v12[7].LowPart = a2[1];
        v13 = HvlpAffinityToHvProcessorSet((__int64)v24, (PHYSICAL_ADDRESS *)&v12[8].QuadPart, 0xFB0u);
      }
      v12[7].HighPart |= 2u;
      v14 = v13 + 80;
      v8 = v14 - 72;
      if ( v14 <= 0x48 )
      {
        v8 = 0;
      }
    }
    else
    {
      *(_OWORD *)&v12[7].LowPart = 0LL;
    }
    v12->QuadPart = -1LL;
    v12[1] = a1;
    v17 = ((v8 + 7) << 14) & 0x3FE0000 | 0x7CLL;
    v8 = 0;
    v15 = HvcallInitiateHypercall(v17);
    if ( !v15 )
    {
      *a4 = *(_OWORD *)&v11->LowPart;
    }
    HvlpReleaseHypercallPage((__int64)&v18);
    HvlpReleaseHypercallPage((__int64)&v21);
    if ( !HvlpHvStatusIsInsufficientMemory(v15) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v15) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v15);
}
