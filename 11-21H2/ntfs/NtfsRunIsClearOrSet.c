/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C00D1EE8
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C00D1C50 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsEvalSmartTrimState @ 0x1C020FDB0 (NtfsEvalSmartTrimState.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C025EB08 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C025F0C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00D086C (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapOrPinPageInBitmap @ 0x1C00D2110 (NtfsMapOrPinPageInBitmap.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  __int64 v7; // rdi
  int v8; // r10d
  char v9; // r14
  PVOID v10; // rcx
  unsigned int v11; // ebx
  BOOLEAN (__stdcall *v12)(PRTL_BITMAP, ULONG, ULONG); // r13
  ULONG (__stdcall *v13)(PRTL_BITMAP, ULONG, ULONG); // rax
  __int64 v14; // rax
  LONGLONG v15; // r12
  __int64 v16; // rdi
  __int64 v17; // r15
  _QWORD *v18; // rbx
  unsigned int v19; // r8d
  int v21[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v22; // [rsp+48h] [rbp-60h]
  ULONG (__stdcall *v23)(PRTL_BITMAP, ULONG, ULONG); // [rsp+50h] [rbp-58h]
  __int64 v24; // [rsp+58h] [rbp-50h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+10h]
  PVOID Bcb; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+C8h] [rbp+20h]

  v27 = a2;
  v7 = a3;
  v8 = a1;
  v9 = a5;
  BitMapHeader = 0LL;
  v10 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v21 = 0LL;
  v11 = 0;
  v12 = RtlAreBitsClear;
  if ( a5 )
    v12 = RtlAreBitsSet;
  v13 = RtlFindSetBits;
  if ( a5 )
    v13 = RtlFindClearBits;
  v23 = v13;
  v14 = *(_QWORD *)(a2 + 72);
  if ( v14 )
  {
    if ( a3 > 8LL * *(_QWORD *)(v14 + 40) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x43946u);
      return 3221225485LL;
    }
    else
    {
      while ( a4 > 0 )
      {
        NtfsMapOrPinPageInBitmap(v8, a2, v7, (int)v21, &BitMapHeader, (__int64)&Bcb, 0);
        v15 = *(_QWORD *)v21;
        v16 = v7 - *(_QWORD *)v21;
        v24 = v16;
        v17 = BitMapHeader.SizeOfBitMap - v16;
        v22 = v17;
        if ( v17 > a4 )
          v17 = a4;
        v22 = v17;
        if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v12)(
                &BitMapHeader,
                (unsigned int)v16,
                (unsigned int)v17) )
        {
          v18 = a6;
          if ( a6 )
            *v18 = v15
                 + ((unsigned int (__fastcall *)(_RTL_BITMAP *, __int64, _QWORD))v23)(
                     &BitMapHeader,
                     1LL,
                     (unsigned int)v16);
          v11 = v9 != 0 ? -1073741779 : -1073741791;
          if ( NtfsStatusDebugFlags )
          {
            v19 = 276855;
            goto LABEL_15;
          }
          goto LABEL_16;
        }
        if ( NtfsAddRecentlyDeallocated(a1, v27, v15, &BitMapHeader)
          && !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v12)(
                &BitMapHeader,
                (unsigned int)v16,
                (unsigned int)v17) )
        {
          v11 = -1073741267;
          if ( NtfsStatusDebugFlags )
          {
            v19 = 276876;
LABEL_15:
            NtfsStatusTraceAndDebugInternal(0LL, v11, v19);
          }
LABEL_16:
          v10 = Bcb;
          break;
        }
        v10 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v10 = 0LL;
          Bcb = 0LL;
        }
        a4 -= v17;
        v29 = a4;
        v7 = v15 + BitMapHeader.SizeOfBitMap;
        LODWORD(a2) = v27;
        v8 = a1;
      }
      if ( v10 )
        CcUnpinData(v10);
      return v11;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4393Bu);
    return 3221226094LL;
  }
}
