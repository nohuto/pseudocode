/*
 * XREFs of GetTransitionInfo @ 0x1801F4ED4
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F3EC4 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x1801F409C (FindOffsetAtLocalTime.c)
 *     GetLastRuleOffset @ 0x1801F4544 (GetLastRuleOffset.c)
 *     GetNoDstStart @ 0x1801F4794 (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x1801F498C (GetObservanceEnd.c)
 *     ReadObservanceInfo @ 0x1801F52D8 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     CalcAbsoluteTime @ 0x1801F3BCC (CalcAbsoluteTime.c)
 *     GetDstDataForPreviousYear @ 0x1801F43F0 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x1801F4544 (GetLastRuleOffset.c)
 *     GetPreviousOffset @ 0x1801F4C08 (GetPreviousOffset.c)
 */

__int64 __fastcall GetTransitionInfo(__int64 a1, _FILETIME *a2, __int64 a3)
{
  int v3; // edi
  int DstDataForPreviousYear; // ebp
  unsigned __int16 v8; // ax
  bool v10; // cc
  int v11; // eax
  int v12; // r8d
  _BYTE v14[80]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  DstDataForPreviousYear = 0;
  if ( *(_QWORD *)(a1 + 32) == *(_QWORD *)(a1 + 48) && *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 56) )
  {
    *(_OWORD *)&a2->dwLowDateTime = 0LL;
    a2[2] = 0LL;
    a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20);
    if ( a3 )
    {
      *(_OWORD *)a3 = 0LL;
      *(_DWORD *)a3 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
      v8 = *(_WORD *)(a1 + 16);
      if ( !v8 || v8 == *(_WORD *)(a1 + 64) || v8 == *(_WORD *)(a1 + 66) && *(_WORD *)a1 > v8 )
      {
        *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 20);
      }
      else
      {
        DstDataForPreviousYear = GetDstDataForPreviousYear(a1, (__int64)v14);
        if ( DstDataForPreviousYear >= 0 )
          return (unsigned int)GetLastRuleOffset((__int64)v14, (_DWORD *)(a3 + 12));
      }
    }
  }
  else
  {
    DstDataForPreviousYear = -2147220989;
    if ( (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 32), a2)
      && (unsigned int)CalcAbsoluteTime(*(_WORD *)a1, (_SYSTEMTIME *)(a1 + 48), a2 + 1) )
    {
      v10 = *(_QWORD *)a2 <= *(_QWORD *)&a2[1];
      DstDataForPreviousYear = 0;
      a2[2].dwLowDateTime = *(_QWORD *)a2 > *(_QWORD *)&a2[1];
      v11 = v10 ? *(_DWORD *)(a1 + 28) : *(_DWORD *)(a1 + 24);
      a2[2].dwHighDateTime = *(_DWORD *)(a1 + 20) + v11;
      if ( a3 )
      {
        v12 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
        *(_DWORD *)a3 = v12;
        *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 28);
        DstDataForPreviousYear = GetPreviousOffset(a1, a2[2].dwLowDateTime, v12, (_DWORD *)(a3 + 8));
        if ( DstDataForPreviousYear >= 0 )
        {
          LOBYTE(v3) = a2[2].dwLowDateTime == 0;
          return (unsigned int)GetPreviousOffset(a1, v3, *(_DWORD *)(a3 + 4), (_DWORD *)(a3 + 12));
        }
      }
    }
  }
  return (unsigned int)DstDataForPreviousYear;
}
