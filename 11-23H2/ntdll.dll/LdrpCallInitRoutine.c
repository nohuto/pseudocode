/*
 * XREFs of LdrpCallInitRoutine
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfpLoadAndInitializeProvider
 *     LdrpCallTlsInitializers
 *     LdrpInitializeNode
 *     LdrpInitializeThread
 *     LdrpProcessDetachNode
 *     LdrShutdownProcess
 *     LdrShutdownThread
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 */

char __fastcall LdrpCallInitRoutine(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64),
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _BYTE *v8; // rdi
  _BYTE *v9; // r10
  _BYTE *v10; // rbx
  _BYTE *v12; // rcx
  char v13; // [rsp+48h] [rbp-38h]

  v8 = (_BYTE *)(&SharedUserData + 900);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v12 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v12 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5283, a2, 0, a3, 0LL, 0LL);
    }
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v13 = a1(a2, a3, a4);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v8 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v10 & 0x20) != 0 )
    {
      LdrpLogEtwEvent(5270, a2, 255, 255, 0LL, 0LL);
    }
  }
  if ( !v13 && a3 == 1 )
  {
    LdrpLogError(-1073741502, 150, 1, 0LL);
  }
  return v13;
}
