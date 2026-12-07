/*
 * XREFs of KiInitializeUserApc
 * Callers:
 *     KiDeliverApc
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KeContextFromKframes
 *     KeCopyExceptionRecord
 *     KePopulateContinuationContext
 *     KiDispatchException
 *     KiInsertQueueDpc
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetupForInstrumentationReturn
 *     KiUnwindUserSspForApcContextCopyBypass
 *     memset
 *     ProbeForWrite
 *     RtlpGetNonLegacyXStateAreaLength
 *     RtlRaiseStatus
 */

unsigned __int64 __fastcall KiInitializeUserApc(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rbx
  __int64 v8; // r14
  struct _KTHREAD *CurrentThread; // rcx
  int v11; // r15d
  unsigned __int64 v12; // rbx
  __int64 v13; // rbx
  _QWORD *v14; // rcx
  _QWORD *v15; // r14
  __int64 v16; // r12
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 result; // rax
  _QWORD *v21; // r8
  const char *i; // rax
  unsigned int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  NTSTATUS v27; // eax
  _DWORD *v28; // rcx
  unsigned int Size; // [rsp+34h] [rbp-194h]
  _QWORD *v31; // [rsp+40h] [rbp-188h]
  __int64 v33; // [rsp+60h] [rbp-168h]
  _QWORD *v35; // [rsp+80h] [rbp-148h]
  struct _KTHREAD *v36; // [rsp+88h] [rbp-140h]
  char v37[2]; // [rsp+A8h] [rbp-120h] BYREF
  __int64 v38; // [rsp+AAh] [rbp-11Eh]
  _QWORD *v39; // [rsp+B8h] [rbp-110h]
  _QWORD *v40; // [rsp+C0h] [rbp-108h]
  _QWORD *v41; // [rsp+C8h] [rbp-100h]
  SIZE_T v42; // [rsp+D0h] [rbp-F8h]
  EXCEPTION_RECORD ExceptionRecord; // [rsp+F0h] [rbp-D8h] BYREF

  v7 = a4;
  v8 = a3;
  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  CurrentThread = KeGetCurrentThread();
  v36 = CurrentThread;
  if ( a1 )
  {
    v11 = 1048603;
    v12 = 0LL;
    if ( (a7 & 2) != 0 && (KeFeatureBits & 0x800000) != 0 )
    {
      v11 = 1048667;
      v12 = (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledUserVisibleSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    if ( (CurrentThread->MiscFlags & 0x100000) != 0 )
    {
      v11 |= 0x100040u;
      v13 = v12 | 0x800;
    }
    else
    {
      v13 = v12 & 0xFFFFFFFFFFFFF7FFuLL;
    }
    v14 = *(_QWORD **)(a2 + 384);
    v31 = v14;
    v15 = v14;
    Size = 0;
    if ( (v11 & 0x100040) == 0x100040 )
    {
      Size = RtlpGetNonLegacyXStateAreaLength(v13);
      v15 = (_QWORD *)(((unsigned __int64)v15 - Size) & 0xFFFFFFFFFFFFFFC0uLL);
      v14 = v31;
    }
    v35 = (_QWORD *)((unsigned __int64)(v15 - 5) & 0xFFFFFFFFFFFFFFF0uLL);
    v39 = v35;
    v16 = (__int64)(v35 - 4);
    v40 = v35 - 8;
    v41 = v35 - 12;
    v17 = (__int64)(v35 - 166);
    v42 = (char *)v14 - (char *)(v35 - 166);
    ProbeForWrite(v35 - 166, v42, 0x10u);
    *((_OWORD *)v35 - 4) = 0LL;
    *(v35 - 6) = 0LL;
    *((_DWORD *)v35 - 16) = 1;
    *((_DWORD *)v35 - 15) = 2;
    if ( (a7 & 1) != 0 )
    {
      *((_DWORD *)v35 - 15) = 3;
    }
    if ( (v11 & 0x100040) == 0x100040 )
    {
      v28 = v35 - 12;
      *v28 = -1232;
      v28[1] = *(_DWORD *)(a2 + 384) - v17;
      v28[2] = -1232;
      v28[3] = 1232;
      v28[4] = (_DWORD)v15 - ((_DWORD)v35 - 96);
      v28[5] = *(_DWORD *)(a2 + 384) - (_DWORD)v15;
      memset(v15, 0, Size);
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v15[1] = v13 | 0x8000000000000000uLL;
      }
    }
    *(_DWORD *)(v17 + 48) = v11;
    KeContextFromKframes(a2, a1, v17);
    *(_QWORD *)(((unsigned __int64)(v15 - 5) & 0xFFFFFFFFFFFFFFF0uLL) + 0x18) = *(_QWORD *)(v17 + 152);
    v18 = *(_QWORD *)(v17 + 248);
    *v35 = v18;
    KePopulateContinuationContext(v18);
    v7 = a4;
    v8 = a3;
  }
  else
  {
    v33 = *(_QWORD *)(a2 + 208);
    v26 = v33 + 1296;
    if ( (((_BYTE)v33 + 16) & 0xF) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( v26 >= 0x7FFFFFFF0000LL )
    {
      v26 = 0x7FFFFFFF0000LL;
    }
    *(_BYTE *)v26 = *(_BYTE *)v26;
    *(_BYTE *)(v26 + 31) = *(_BYTE *)(v26 + 31);
    v17 = v33;
    if ( (v36->MiscFlags & 0x100000) != 0 )
    {
      v27 = KiUnwindUserSspForApcContextCopyBypass(v33);
      if ( v27 < 0 )
      {
        RtlRaiseStatus(v27);
      }
    }
    v16 = v33 + 1296;
  }
  *(_OWORD *)v16 = 0LL;
  *(_OWORD *)(v16 + 16) = 0LL;
  v19 = a7;
  if ( (a7 & 4) != 0 )
  {
    *(_QWORD *)v16 = a5;
    *(_QWORD *)(v16 + 8) = v17;
    a5 = v16;
  }
  *(_QWORD *)v17 = v7;
  *(_QWORD *)(v17 + 8) = a5;
  *(_QWORD *)(v17 + 16) = a6;
  *(_QWORD *)(v17 + 24) = v8;
  *(_QWORD *)(v17 + 32) = a7;
  *(_QWORD *)(a2 + 384) = v17;
  *(_QWORD *)(a2 + 360) = qword_140D1F348;
  *(_WORD *)(a2 + 368) = 51;
  if ( *(_BYTE *)(a2 + 43) != 2 )
  {
    KiSetupForInstrumentationReturn(a2);
  }
  LOBYTE(v19) = 1;
  result = KiQueryUnbiasedInterruptTime(v19);
  if ( result >= qword_140C64D40 )
  {
    __sidt(v37);
    v21 = (_QWORD *)v38;
    for ( i = (const char *)v38; (unsigned __int64)i < v38 + 848; i += 64 )
    {
      _mm_prefetch(i, 0);
    }
    v23 = 848;
    v24 = qword_140C64D30;
    v25 = (unsigned int)qword_140C64D38;
    while ( v23 >= 8 )
    {
      v24 = __ROR8__(v24 - *v21++, qword_140C64D38);
      v23 -= 8;
    }
    while ( v23 )
    {
      v24 = __ROR8__(v24 - *(unsigned __int8 *)v21, qword_140C64D38);
      v21 = (_QWORD *)((char *)v21 + 1);
      --v23;
    }
    if ( qword_140C64D48 != v24 )
    {
      if ( qword_140C64D00 )
      {
        goto LABEL_28;
      }
      qword_140C64D00 = (unsigned int)__ROR4__(150994945, 88);
      qword_140C64D08 = 0LL;
      qword_140C64D10 = 0LL;
      qword_140C64D18 = 269LL;
      qword_140C64D20 = v38;
    }
    if ( !qword_140C64D00 )
    {
LABEL_27:
      LOBYTE(v25) = 1;
      result = KiQueryUnbiasedInterruptTime(v25) + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL + 288000000000LL;
      qword_140C64D40 = result;
      return result;
    }
LABEL_28:
    if ( (KDEFERRED_ROUTINE *)qword_140C64CD8 != KiScanQueues )
    {
      LODWORD(dword_140C64CC0) = 275;
      qword_140C64CD8 = (__int64)KiScanQueues;
      qword_140C64CE0 = (__int64)&dword_140C64CC0;
      qword_140C64CF8 = 0LL;
      qword_140C64CD0 = 0LL;
    }
    qword_140C64D28 = 1018368LL;
    KiInsertQueueDpc((ULONG_PTR)&dword_140C64CC0, 0LL, 0LL, 0LL, 0);
    goto LABEL_27;
  }
  return result;
}
