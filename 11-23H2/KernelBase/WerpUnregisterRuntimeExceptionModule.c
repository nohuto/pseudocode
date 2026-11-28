/*
 * XREFs of WerpUnregisterRuntimeExceptionModule @ 0x18016A4E4
 * Callers:
 *     WerUnregisterRuntimeExceptionModule @ 0x1800F4220 (WerUnregisterRuntimeExceptionModule.c)
 * Callees:
 *     WerpGetHeapHandle @ 0x18003C9D4 (WerpGetHeapHandle.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z @ 0x18007921C (-WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z.c)
 */

__int64 __fastcall WerpUnregisterRuntimeExceptionModule(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _PEB *v6; // rdi
  __int64 WerRegistrationData; // rdi
  struct WER_HEAP_MAIN_HEADER *HeapHandle; // r11
  _QWORD *v9; // rdx
  char *i; // rax
  unsigned __int16 *v11; // rcx
  int v12; // r10d
  int v13; // r8d
  __int64 v14; // rcx

  v4 = -2147467259;
  if ( a1 )
  {
    v6 = WerpCurrentPeb();
    if ( v6 )
    {
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
        WerRegistrationData = (__int64)v6->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          HeapHandle = (struct WER_HEAP_MAIN_HEADER *)WerpGetHeapHandle();
          v9 = 0LL;
          if ( HeapHandle )
          {
            for ( i = *(char **)(WerRegistrationData + 2296); ; i = *(char **)i )
            {
              if ( !i )
              {
                v4 = -2147024894;
                goto LABEL_26;
              }
              v11 = (unsigned __int16 *)(i + 24);
              do
              {
                v12 = *(unsigned __int16 *)((char *)v11 + a1 - (_QWORD)(i + 24));
                v13 = *v11 - v12;
                if ( v13 )
                  break;
                ++v11;
              }
              while ( v12 );
              if ( !v13 && *((_QWORD *)i + 2) == a2 )
                break;
              v9 = i;
            }
            v14 = *(_QWORD *)i;
            if ( v9 )
              *v9 = v14;
            else
              *(_QWORD *)(WerRegistrationData + 2296) = v14;
            WerpHeapFree(HeapHandle, (void **)i);
            v4 = 0;
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the heap handle\n", 5472LL);
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 5461LL);
        }
LABEL_26:
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 5451LL);
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 5443LL);
    }
    return v4;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments in call to function\n", 5435);
    return 2147942487LL;
  }
}
