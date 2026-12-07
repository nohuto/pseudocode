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
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned __int8 v11; // al
  int v12; // edi
  int v13; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned __int8 v18; // al
  int v19; // edi
  int v20; // eax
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
      v8 = v4 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v10 = 0;
            while ( 1 )
            {
              v11 = PfpFlushBuffers(v7, v6);
              v12 = v11;
              if ( !v11 && (unsigned int)PfTGenerateTrace() == -1073741670 )
              {
                break;
              }
              ++v10;
              if ( v12 || v10 >= 0x3E8 )
              {
                goto LABEL_12;
              }
            }
            KeDelayExecutionThread(0, 0, &Interval);
LABEL_12:
            LOBYTE(v7) = 1;
            if ( KiQueryUnbiasedInterruptTime(v7) - qword_140C652C0 > 0xB2D05E00 )
            {
              PfTGenerateTrace();
            }
          }
        }
        else
        {
          v13 = (unsigned __int8)PfpFlushBuffers(v7, v6);
          v14 = PfTGenerateTrace();
          if ( !v13 )
          {
            if ( v14 == -1073741670 )
            {
              KeDelayExecutionThread(0, 0, &Interval);
            }
            PfpFlushBuffers(v16, v15);
          }
        }
      }
      else
      {
        v17 = 0;
        do
        {
          v18 = PfpFlushBuffers(v7, v6);
          v19 = v18;
          if ( (!v18 || *(_DWORD *)(a1 + 80)) && (unsigned int)PfTGenerateTrace() == -1073741670 )
          {
            KeDelayExecutionThread(0, 0, &Interval);
            v20 = 1000;
          }
          else
          {
            v20 = 1;
          }
          v17 += v20;
        }
        while ( !v19 && v17 < 0x2710 );
LABEL_19:
        KeSetEvent((PRKEVENT)(a1 + 56), 0, 0);
      }
    }
  }
}
