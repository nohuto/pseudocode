/*
 * XREFs of WerpUnregisterRuntimeExceptionModule @ 0x18008C83C
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x180112C10 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18008A46C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 *     WerpGetHeapHandle @ 0x18008AD70 (WerpGetHeapHandle.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpUnregisterRuntimeExceptionModule(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _PEB *v5; // rdi
  __int64 WerRegistrationData; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // r11
  _QWORD *v8; // rdx
  char *i; // rax
  unsigned __int16 *v10; // rcx
  int v11; // r10d
  int v12; // r8d
  __int64 v13; // rcx
  const CHAR *v15; // r8
  int v16; // [rsp+20h] [rbp-18h]

  v4 = -2147467259;
  if ( a1 )
  {
    v5 = WerpCurrentPeb();
    if ( v5 )
    {
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
        WerRegistrationData = (__int64)v5->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          HeapHandle = WerpGetHeapHandle();
          v8 = 0LL;
          if ( HeapHandle )
          {
            for ( i = *(char **)(WerRegistrationData + 2296); ; i = *(char **)i )
            {
              if ( !i )
              {
                v4 = -2147024894;
                goto LABEL_22;
              }
              v10 = (unsigned __int16 *)(i + 24);
              do
              {
                v11 = *(unsigned __int16 *)((char *)v10 + a1 - (_QWORD)(i + 24));
                v12 = *v10 - v11;
                if ( v12 )
                  break;
                ++v10;
              }
              while ( v11 );
              if ( !v12 && *((_QWORD *)i + 2) == a2 )
                break;
              v8 = i;
            }
            v13 = *(_QWORD *)i;
            if ( v8 )
              *v8 = v13;
            else
              *(_QWORD *)(WerRegistrationData + 2296) = v13;
            WerpHeapFree(HeapHandle, (void **)i);
            v4 = 0;
          }
          else
          {
            DbgPrintEx(
              0x96u,
              0,
              "WER/CrashAPI/%u:%u: ERROR Unable to get the heap handle\n",
              LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
              5472);
          }
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            5461);
          v4 = -2147467259;
        }
LABEL_22:
        RtlReleasePebLock();
        return v4;
      }
      v16 = 5451;
      v15 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    }
    else
    {
      v16 = 5443;
      v15 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
    }
    DbgPrintEx(0x96u, 0, v15, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v16);
    return v4;
  }
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI/%u:%u: ERROR Invalid arguments in call to function\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    5435);
  return 2147942487LL;
}
