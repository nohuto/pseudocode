/*
 * XREFs of ClosePredefinedHandle @ 0x1800E396C
 * Callers:
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 * Callees:
 *     BaseRegCloseKeyInternal @ 0x18004C150 (BaseRegCloseKeyInternal.c)
 */

__int64 __fastcall ClosePredefinedHandle(unsigned int a1)
{
  ULONG v1; // edi
  HANDLE *v2; // rsi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v6; // rax

  v1 = 0;
  v2 = 0LL;
  if ( a1 > 0x80000005 )
  {
    switch ( a1 )
    {
      case 0x80000050:
        v3 = 5;
        break;
      case 0x80000006:
        v3 = 8;
        break;
      case 0x80000007:
        v3 = 9;
        break;
      case 0x80000060:
        v3 = 6;
        break;
      default:
        goto LABEL_23;
    }
  }
  else if ( a1 == -2147483643 )
  {
    v3 = 7;
  }
  else
  {
    if ( a1 != -2147483644 && a1 != 0x80000000 && a1 != -2147483647 && a1 != -2147483646 && a1 != -2147483645 )
    {
LABEL_23:
      v3 = -1;
      goto LABEL_5;
    }
    v3 = a1 & 0x7FFFFFFF;
  }
LABEL_5:
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v4 = 32LL * v3;
  if ( *(_QWORD *)((char *)&PredefinedHandleTable + v4) )
  {
    v6 = *(_QWORD *)((char *)&PredefinedHandleTable + v4 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v4) = 0LL;
    if ( !*(_DWORD *)(v6 + 8) )
    {
      v2 = (HANDLE *)v6;
      *(_QWORD *)((char *)&PredefinedHandleTable + v4 + 8) = *(_QWORD *)(v6 + 24);
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( v2 )
  {
    v1 = BaseRegCloseKeyInternal(v2);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
  return v1;
}
