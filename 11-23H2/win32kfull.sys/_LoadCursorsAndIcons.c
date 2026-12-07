/*
 * XREFs of ?_LoadCursorsAndIcons@@YAHXZ
 * Callers:
 *     NtUserLoadCursorsAndIcons
 * Callees:
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall _LoadCursorsAndIcons(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 i; // rbx
  __int64 v4; // rax
  unsigned int v5; // esi
  __int64 v7; // rcx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( PsGetCurrentProcess(a1, a2) == gpepCSRSS )
  {
    v2 = 0LL;
    gdwHydraHint |= 0x4000u;
    for ( i = gpcurFirst; i; i = *(_QWORD *)(i + 32) )
    {
      if ( *(_WORD *)(i + 74) == 1 )
      {
        if ( *(_QWORD *)(i + 48) == i )
        {
          v4 = *(unsigned __int16 *)(i + 64);
          v5 = v4 - 100;
          if ( (unsigned int)(v4 - 100) > 0x12 || gasyscur[69 * v4 - 6899] )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 497);
          }
          zzzInternalSetSystemCursor(i, v5, (const struct _UNICODE_STRING *)(i + 56), 0);
        }
      }
      else if ( *(_WORD *)(i + 74) == 3 )
      {
        v7 = 552 * (*(unsigned __int16 *)(i + 64) - 100LL);
        *(_QWORD *)(i + 64) = *(unsigned __int16 *)((char *)&gasysico + v7);
        if ( (*(_DWORD *)(i + 80) & 4) != 0 )
        {
          v8[1] = i;
          v8[0] = (char *)&gasysico + v7 + 8;
          HMAssignmentLock((__int64)v8, 0LL);
        }
        else
        {
          *(_QWORD *)(gpsi + 6968LL) = *(_QWORD *)i;
        }
      }
    }
    if ( qword_1C035FD30 )
    {
      v2 = *(_QWORD *)qword_1C035FD30;
    }
    *(_QWORD *)(gpsi + 6976LL) = v2;
  }
  return 1LL;
}
