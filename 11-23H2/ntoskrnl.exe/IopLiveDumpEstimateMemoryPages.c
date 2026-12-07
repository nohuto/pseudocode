/*
 * XREFs of IopLiveDumpEstimateMemoryPages
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlCalculateLivedumpSize
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpCapture
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpTraceQueryHvlDumpSizeFailure
 *     IopLiveDumpUncorralProcessors
 *     RtlClearAllBitsEx
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall IopLiveDumpEstimateMemoryPages(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  __int64 v3; // r15
  NTSTATUS v4; // eax
  int v5; // esi
  unsigned __int64 v6; // rax
  char v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  bool v10; // zf
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  bool v13; // al
  bool v15; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  bool *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int64 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  *(_DWORD *)(a1 + 80) |= 1u;
  v16 = 0LL;
  v3 = MillisecondCounter;
  v18 = 0LL;
  v17 = 0LL;
  IopLiveDumpCallRemovePagesCallbacks((_DWORD *)a1);
  v4 = IopLiveDumpCapture(a1);
  v5 = v4;
  if ( v4 < 0 || v4 == STATUS_TIMEOUT )
  {
    if ( (*(_DWORD *)(a1 + 320) & 1) != 0 )
    {
      IopLiveDumpUncorralProcessors(a1 + 312, 1);
    }
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    IopLiveDumpTraceMmDuplicateMemoryFailure(a1, v5);
    if ( v5 == 258 )
    {
      *(_DWORD *)(a1 + 80) |= 0x40u;
      v5 = -1073740682;
    }
  }
  else
  {
    v6 = RtlNumberOfSetBitsEx((_QWORD *)(a1 + 544));
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    v7 = *(_DWORD *)(a1 + 44);
    *(_QWORD *)(a1 + 96) = v6 + (v6 >> 4);
    *(_QWORD *)(a1 + 136) = 0LL;
    if ( (v7 & 1) != 0 )
    {
      v8 = IopLiveDumpGetMillisecondCounter(0);
      v5 = HvlCalculateLivedumpSize(v7 & 2, &v16, &v18, &v17);
      *(_QWORD *)(a1 + 288) = IopLiveDumpGetMillisecondCounter(0) - v8;
      if ( v5 < 0 )
      {
        *(_DWORD *)(a1 + 80) |= 0x10u;
        IopLiveDumpTraceQueryHvlDumpSizeFailure(v5);
        if ( (unsigned int)dword_140C03870 > 5 && tlgKeywordOn((__int64)&dword_140C03870, 0x400000000000LL) )
        {
          v17 = 0x1000000LL;
          v24 = &v17;
          v13 = (*(_DWORD *)(a1 + 80) & 0x10) != 0;
          v25 = 8LL;
          v15 = v13;
          v27 = 1LL;
          v26 = &v15;
          v28 = &v16;
          LODWORD(v16) = v5;
          v29 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140C03870, byte_14002C449, a1 + 968, a1 + 952, 5, v23);
        }
        v5 = 0;
      }
      else
      {
        v9 = v18;
        v10 = (v18 & 0xFFF) == 0;
        *(_QWORD *)(a1 + 120) = (v16 >> 12) + ((v16 & 0xFFF) != 0);
        v11 = (v9 >> 12) + !v10;
        v12 = v17;
        v10 = (v17 & 0xFFF) == 0;
        *(_QWORD *)(a1 + 128) = v11;
        *(_QWORD *)(a1 + 136) = (v12 >> 12) + !v10;
      }
    }
  }
  *(_QWORD *)(a1 + 440) = IopLiveDumpGetMillisecondCounter(0) - v3;
  IopLiveDumpTraceBufferEstimation(a1);
  RtlClearAllBitsEx((PRTL_BITMAP_EX)(a1 + 544));
  RtlClearAllBitsEx((PRTL_BITMAP_EX)(a1 + 600));
  RtlClearAllBitsEx((PRTL_BITMAP_EX)(a1 + 656));
  *(_DWORD *)(a1 + 80) &= ~1u;
  if ( (unsigned int)dword_140C03870 > 5 && tlgKeywordOn((__int64)&dword_140C03870, 0x400000000000LL) )
  {
    v17 = 0x1000000LL;
    v24 = &v17;
    v18 = *(_QWORD *)(a1 + 440);
    v25 = 8LL;
    v26 = (bool *)&v18;
    v16 = *(_QWORD *)(a1 + 448);
    v28 = &v16;
    v19 = *(_QWORD *)(a1 + 456);
    v30 = &v19;
    v20 = *(_QWORD *)(a1 + 464);
    v32 = &v20;
    v21 = *(_QWORD *)(a1 + 472);
    v34 = &v21;
    v22 = *(_QWORD *)(a1 + 288);
    v36 = &v22;
    v27 = 8LL;
    v29 = 8LL;
    v31 = 8LL;
    v33 = 8LL;
    v35 = 8LL;
    v37 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C03870, byte_14002C5C3, a1 + 968, a1 + 952, 9, v23);
  }
  return (unsigned int)v5;
}
