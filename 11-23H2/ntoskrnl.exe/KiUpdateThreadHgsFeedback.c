/*
 * XREFs of KiUpdateThreadHgsFeedback
 * Callers:
 *     KeYieldExecution
 *     KiEndThreadAccountingPeriodEx
 *     KiRetireDpcList
 *     KiSwapThread
 * Callees:
 *     EtwTraceThreadFeedbackRead
 *     EtwTraceWorkloadClassUpdate
 *     KiEvaluateHgsClassChange
 *     KiIsPrcbThread
 *     KiRequestSoftwareInterrupt
 */

char __fastcall KiUpdateThreadHgsFeedback(struct _KPRCB *a1, __int64 a2, __int64 a3, char a4)
{
  _UNKNOWN **v4; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // r9
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned __int8 v14; // dl
  __int64 v15; // rcx
  __int16 v16; // r8
  char v17; // dl
  __int16 v19[12]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v4 = &retaddr;
  v19[0] = 0;
  if ( KiHgsPlusEnabled )
  {
    LOBYTE(v4) = KiIsPrcbThread(a2);
    if ( !(_BYTE)v4 )
    {
      v11 = *(_QWORD *)(v8 + 1080) + v9;
      *(_QWORD *)(v8 + 1080) = v11;
      v4 = (_UNKNOWN **)__rdtsc();
      v12 = (unsigned __int64)v4 - *(_QWORD *)(a2 + 1072);
      if ( v12 > qword_140D1D368 || v10 )
      {
        v4 = (_UNKNOWN **)__rdtsc();
        *(_QWORD *)(a2 + 1080) = 0LL;
        *(_QWORD *)(a2 + 1072) = v4;
        if ( v12 > qword_140D1D368 && v11 > qword_140D1D378 )
        {
          v13 = __readmsr(0x17D2u);
          if ( SBYTE4(xmmword_140D1EAD0) < 0 )
          {
            EtwTraceThreadFeedbackRead(a2, (__int64)KeGetCurrentPrcb(), v13);
          }
          if ( v13 >= 0 )
          {
            LODWORD(v4) = ++*(_DWORD *)(a2 + 1088);
            if ( (unsigned int)v4 < dword_140D1D380 )
            {
              return (char)v4;
            }
            if ( dword_140D1D388 )
            {
              LOBYTE(v4) = dword_140D1D384;
              *(_BYTE *)(a2 + 516) = dword_140D1D384;
              v17 = dword_140D1D384;
            }
            else
            {
              LOBYTE(v4) = byte_140D1D3CC;
              *(_BYTE *)(a2 + 516) = byte_140D1D3CC;
              v17 = byte_140D1D3CC;
            }
            *(_QWORD *)(a2 + 1092) = 0LL;
            *(_DWORD *)(a2 + 1088) = 0;
            if ( (WORD2(xmmword_140D1EAD0) & 0x100) == 0 )
            {
              goto LABEL_20;
            }
            v16 = 16;
            v15 = a2;
            v19[0] = 16;
          }
          else
          {
            v14 = *(_BYTE *)(a2 + 516);
            *(_DWORD *)(a2 + 1088) = 0;
            LOBYTE(v4) = KiEvaluateHgsClassChange(a2, v14, v13, v19);
            if ( !(_BYTE)v4 )
            {
              return (char)v4;
            }
            *(_BYTE *)(a2 + 516) = v13;
            if ( (WORD2(xmmword_140D1EAD0) & 0x100) == 0 )
            {
              goto LABEL_20;
            }
            v16 = v19[0];
            v17 = v13;
          }
          LOBYTE(v4) = EtwTraceWorkloadClassUpdate(v15, v17, v16);
LABEL_20:
          if ( !a4 )
          {
            a1->QuantumEnd = 1;
            LOBYTE(v4) = KiRequestSoftwareInterrupt(a1, 2);
          }
        }
      }
    }
  }
  return (char)v4;
}
