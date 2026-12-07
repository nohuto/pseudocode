/*
 * XREFs of KiComputeDueTime
 * Callers:
 *     KeSetTimerEx
 *     KiCommitThreadWait
 *     KiResumeThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeDueTime(int *a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 v5; // r9
  int v6; // edx
  __int64 result; // rax
  int v8; // [rsp+0h] [rbp-28h]

  v8 = *a1;
  BYTE1(v8) = a3;
  if ( a2 >= 0 )
  {
    BYTE1(v8) = a3 | 1;
    a2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - a2;
    if ( a2 >= 0 )
    {
      *a1 = v8;
      result = 0LL;
      *((_QWORD *)a1 + 3) = 0LL;
      return result;
    }
    a3 |= 1u;
  }
  v5 = 0LL;
  if ( (a3 & 0xFC) != 0 )
  {
    v5 = (unsigned __int8)(a3 & 0xFC) << 16;
  }
  *((_QWORD *)a1 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2;
  HIBYTE(v8) |= 0x40u;
  v6 = (unsigned __int8)((unsigned __int64)(v5 + *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2) >> 18);
  BYTE2(v8) = v6;
  *a1 = v8;
  result = 1LL;
  *a4 = v6;
  return result;
}
