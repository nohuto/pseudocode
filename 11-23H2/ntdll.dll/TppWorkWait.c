/*
 * XREFs of TppWorkWait
 * Callers:
 *     TpWaitForTimer
 *     TpWaitForWait
 *     TpWaitForWork
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     TppBarrierAdjust
 *     TppETWCallbackCancel
 */

int __fastcall TppWorkWait(_RTL_SRWLOCK *a1, int a2)
{
  unsigned __int32 Value; // r8d
  int v4; // ebx
  struct _PEB *v5; // rax
  _BYTE *v6; // rcx
  bool v7; // zf
  signed __int32 v8; // eax

  _m_prefetchw(&a1[29]);
  Value = a1[29].Value;
  if ( a2 )
  {
    while ( 1 )
    {
      v4 = Value >> 1;
      if ( !(Value >> 1) )
      {
        break;
      }
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)&a1[29], Value & 1, Value);
      v7 = Value == v8;
      Value = v8;
      if ( v7 )
      {
        goto LABEL_4;
      }
    }
  }
  v4 = 0;
LABEL_4:
  TppBarrierAdjust(a1 + 7, -v4, 1);
  LODWORD(v5) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v5 )
  {
    v5 = NtCurrentPeb();
    v6 = (char *)v5->SharedData + 556;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v6 && v4 )
  {
    LODWORD(v5) = TppETWCallbackCancel(a1[18].Value, (__int64)&a1[25], a1[10].Value, a1[11].Value, a1[13].Value, v4);
  }
  return (int)v5;
}
