/*
 * XREFs of AcpiPccCommandComplete
 * Callers:
 *     ACPIPccProcessSci
 *     AcpiPccWatchdog
 * Callees:
 *     AcpiDiagTracePccCommandComplete
 *     AcpiPccIsCommandCompleteSet
 *     AcpiPccLockSubspace
 *     AcpiPccReadErrorStatus
 *     AcpiPccUnlockSubspace
 *     AcpiPccUpdateCommandCompleteStatus
 *     AcpiPccUpdateSciRefCount
 */

char __fastcall AcpiPccCommandComplete(__int64 a1)
{
  int v1; // edx
  char v2; // r14
  int v3; // r15d
  char v4; // r12
  char v5; // bp
  char v6; // r13
  int v7; // esi
  LARGE_INTEGER PerformanceCounter; // rbx
  bool IsCommandCompleteSet; // bl
  unsigned __int64 ErrorStatus; // rax
  unsigned __int8 v12; // cl
  __int64 v13; // rbx
  int v14; // ecx
  void *v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // eax
  KIRQL v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+88h] [rbp+10h]

  v1 = *(_DWORD *)(a1 + 4);
  v21 = 0;
  v2 = 0;
  v3 = _InterlockedExchange((volatile __int32 *)(a1 + 560), 0);
  v4 = 0;
  v22 = v1;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( !v3 )
  {
    return AcpiDiagTracePccCommandComplete(v22, v2, v3, v6, v5, v4, v7);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  AcpiPccLockSubspace(a1, &v21);
  v6 = (*(_DWORD *)(a1 + 8) >> 1) & 0xF;
  *(LARGE_INTEGER *)(a1 + 416) = PerformanceCounter;
  AcpiPccUpdateSciRefCount(a1, 0);
  KeCancelTimer2(a1 + 568);
  IsCommandCompleteSet = AcpiPccIsCommandCompleteSet((unsigned __int8 *)a1);
  ErrorStatus = AcpiPccReadErrorStatus((unsigned __int8 *)a1);
  v12 = *(_BYTE *)a1;
  v4 = ErrorStatus;
  if ( *(_BYTE *)a1 == 0xFF )
  {
    v2 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 12LL);
  }
  else if ( v12 < 3u )
  {
    v2 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 4LL);
  }
  else if ( (unsigned __int8)(v12 - 3) <= 1u )
  {
    v2 = *(_BYTE *)(*(_QWORD *)(a1 + 56) + 12LL);
  }
  if ( IsCommandCompleteSet )
  {
    if ( ErrorStatus )
    {
      v7 = -1073741435;
    }
  }
  else
  {
    v7 = -1073741643;
  }
  AcpiPccUpdateCommandCompleteStatus(a1);
  v13 = 0LL;
  v14 = *(_DWORD *)(a1 + 8) & 0x1E;
  if ( v14 == 12 )
  {
    v15 = (void *)v7;
  }
  else
  {
    if ( v14 != 20 )
    {
      v16 = (_QWORD *)(a1 + 360);
      v17 = *(_QWORD **)(a1 + 360);
      if ( v17 == (_QWORD *)(a1 + 360) )
      {
        v19 = *(_DWORD *)(a1 + 8) & 0xFFFFFFE1 | 6;
      }
      else
      {
        v13 = *(_QWORD *)(a1 + 360);
        if ( (_QWORD *)v17[1] != v16 || (v18 = *v17, *(_QWORD **)(*v17 + 8LL) != v17) )
        {
          __fastfail(3u);
        }
        *v16 = v18;
        *(_QWORD *)(v18 + 8) = v16;
        v19 = *(_DWORD *)(a1 + 8) & 0xFFFFFFE1 | 0xA;
      }
      *(_DWORD *)(a1 + 8) = v19;
      goto LABEL_24;
    }
    v15 = 0LL;
  }
  KeInsertQueueDpc((PRKDPC)(a1 + 712), v15, 0LL);
LABEL_24:
  v5 = (*(_DWORD *)(a1 + 8) >> 1) & 0xF;
  AcpiPccUnlockSubspace(a1, v21);
  if ( v13 )
  {
    *(_DWORD *)(v13 + 40) = 0;
    KeSetEvent((PRKEVENT)(v13 + 16), 0, 0);
  }
  return AcpiDiagTracePccCommandComplete(v22, v2, v3, v6, v5, v4, v7);
}
