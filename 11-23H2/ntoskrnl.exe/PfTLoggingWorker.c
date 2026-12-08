/*
 * XREFs of PfTLoggingWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeDelayExecutionThread
 *     KeResetEvent
 *     KeSetBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiQueryUnbiasedInterruptTime
 *     PfpFlushBuffers
 *     PfTGenerateTrace
 */

LONG __fastcall PfTLoggingWorker(__int64 a1)
{
  __int64 v2; // rcx
  NTSTATUS v3; // eax
  int v4; // ebx
  LONG result; // eax
  int v6; // ebx
  int v7; // ebx
  unsigned int v8; // ebx
  unsigned __int8 v9; // al
  __int64 v10; // rcx
  int v11; // edi
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  unsigned __int8 v15; // al
  int v16; // edi
  int v17; // eax
  LARGE_INTEGER Interval; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Object[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+78h] [rbp-90h] BYREF

  Interval.QuadPart = -300000LL;
  Timeout.QuadPart = -3000000000LL;
  KeSetBasePriorityThread(KeGetCurrentThread(), -1);
  LOBYTE(v2) = 1;
  Object[0] = (PVOID)(a1 + 96);
  Object[1] = (PVOID)(a1 + 32);
  Object[2] = (PVOID)(a1 + 8);
  Object[3] = &Event;
  qword_140C652C0 = KiQueryUnbiasedInterruptTime(v2);
  while ( 1 )
  {
    while ( 1 )
    {
      v3 = KeWaitForMultipleObjects(4u, Object, WaitAny, Executive, 0, 0, &Timeout, &WaitBlockArray);
      v4 = v3;
      if ( v3 == STATUS_TIMEOUT )
      {
        break;
      }
      if ( v3 < 4 )
      {
        goto LABEL_4;
      }
    }
    v4 = 3;
LABEL_4:
    result = KeResetEvent((PRKEVENT)Object[v4]);
    if ( !v4 )
    {
      return result;
    }
    if ( dword_140C65418 >= (unsigned int)dword_140C6541C )
    {
      if ( v4 == 1 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v6 = v4 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = 0;
            while ( 1 )
            {
              v9 = PfpFlushBuffers();
              v11 = v9;
              if ( !v9 && (unsigned int)PfTGenerateTrace() == -1073741670 )
              {
                break;
              }
              ++v8;
              if ( v11 || v8 >= 0x3E8 )
              {
                goto LABEL_12;
              }
            }
            KeDelayExecutionThread(0, 0, &Interval);
LABEL_12:
            LOBYTE(v10) = 1;
            if ( KiQueryUnbiasedInterruptTime(v10) - qword_140C652C0 > 0xB2D05E00 )
            {
              PfTGenerateTrace();
            }
          }
        }
        else
        {
          v12 = (unsigned __int8)PfpFlushBuffers();
          v13 = PfTGenerateTrace();
          if ( !v12 )
          {
            if ( v13 == -1073741670 )
            {
              KeDelayExecutionThread(0, 0, &Interval);
            }
            PfpFlushBuffers();
          }
        }
      }
      else
      {
        v14 = 0;
        do
        {
          v15 = PfpFlushBuffers();
          v16 = v15;
          if ( (!v15 || *(_DWORD *)(a1 + 80)) && (unsigned int)PfTGenerateTrace() == -1073741670 )
          {
            KeDelayExecutionThread(0, 0, &Interval);
            v17 = 1000;
          }
          else
          {
            v17 = 1;
          }
          v14 += v17;
        }
        while ( !v16 && v14 < 0x2710 );
LABEL_19:
        KeSetEvent((PRKEVENT)(a1 + 56), 0, 0);
      }
    }
  }
}
