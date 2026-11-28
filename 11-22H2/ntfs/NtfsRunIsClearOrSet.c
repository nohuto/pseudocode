/*
 * XREFs of NtfsRunIsClearOrSet @ 0x1C014EC94
 * Callers:
 *     NtfsPreAllocateClusters @ 0x1C014F470 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F770 (NtfsAllocateClustersPriv.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219374 (NtfsEvalSmartTrimState.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C02668B0 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C0266E6C (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     NtfsMapStream @ 0x1C014EF14 (NtfsMapStream.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0154370 (NtfsAddRecentlyDeallocated.c)
 */

__int64 __fastcall NtfsRunIsClearOrSet(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _QWORD *a6)
{
  __int64 v7; // rsi
  __int64 v9; // r10
  char v10; // r12
  PVOID v11; // rcx
  unsigned int v12; // ebx
  BOOLEAN (__stdcall *v13)(PRTL_BITMAP, ULONG, ULONG); // rax
  ULONG (__stdcall *v14)(PRTL_BITMAP, ULONG, ULONG); // rax
  __int64 v15; // rax
  signed __int64 v16; // rdi
  ULONG v17; // r14d
  __int64 v18; // rsi
  __int64 v19; // r14
  _QWORD *v20; // rbx
  unsigned int v21; // r8d
  BOOLEAN (__stdcall *v23)(PRTL_BITMAP, ULONG, ULONG); // [rsp+30h] [rbp-68h]
  ULONG (__stdcall *v24)(PRTL_BITMAP, ULONG, ULONG); // [rsp+40h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+50h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+A8h] [rbp+10h] BYREF
  PULONG BitMapBuffer; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+20h]

  v7 = a3;
  v9 = a1;
  v10 = a5;
  BitMapHeader = 0LL;
  v11 = 0LL;
  Bcb = 0LL;
  v12 = 0;
  v13 = RtlAreBitsClear;
  if ( a5 )
    v13 = RtlAreBitsSet;
  v23 = v13;
  v14 = RtlFindSetBits;
  if ( a5 )
    v14 = RtlFindClearBits;
  v24 = v14;
  v15 = *(_QWORD *)(a2 + 72);
  if ( v15 )
  {
    if ( a3 > 8LL * *(_QWORD *)(v15 + 40) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x43A92u);
      return 3221225485LL;
    }
    else
    {
      while ( a4 > 0 )
      {
        BitMapBuffer = 0LL;
        v16 = v7 & 0xFFFFFFFFFFFF8000uLL;
        if ( (__int64)(*(_QWORD *)(a2 + 296) - (v7 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000 )
          v17 = *(_DWORD *)(a2 + 296) - v16;
        else
          v17 = 0x8000;
        NtfsMapStream(v9, *(_QWORD *)(a2 + 72), v16 >> 3, (v17 + 7) >> 3, &Bcb, &BitMapBuffer);
        RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v17);
        v18 = v7 - v16;
        v19 = BitMapHeader.SizeOfBitMap - v18;
        if ( v19 > a4 )
          v19 = a4;
        if ( !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v23)(
                &BitMapHeader,
                (unsigned int)v18,
                (unsigned int)v19) )
        {
          v20 = a6;
          if ( a6 )
            *v20 = v16
                 + ((unsigned int (__fastcall *)(_RTL_BITMAP *, __int64, _QWORD))v24)(
                     &BitMapHeader,
                     1LL,
                     (unsigned int)v18);
          v12 = v10 != 0 ? -1073741779 : -1073741791;
          if ( NtfsStatusDebugFlags )
          {
            v21 = 277187;
            goto LABEL_17;
          }
          goto LABEL_18;
        }
        if ( (unsigned __int8)NtfsAddRecentlyDeallocated(a1, a2, v16, &BitMapHeader)
          && !((unsigned __int8 (__fastcall *)(_RTL_BITMAP *, _QWORD, _QWORD))v23)(
                &BitMapHeader,
                (unsigned int)v18,
                (unsigned int)v19) )
        {
          v12 = -1073741267;
          if ( NtfsStatusDebugFlags )
          {
            v21 = 277208;
LABEL_17:
            NtfsStatusTraceAndDebugInternal(0LL, v12, v21);
          }
LABEL_18:
          v11 = Bcb;
          break;
        }
        v11 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          v11 = 0LL;
          Bcb = 0LL;
        }
        a4 -= v19;
        v29 = a4;
        v7 = v16 + BitMapHeader.SizeOfBitMap;
        v9 = a1;
      }
      if ( v11 )
        CcUnpinData(v11);
      return v12;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x43A87u);
    return 3221226094LL;
  }
}
