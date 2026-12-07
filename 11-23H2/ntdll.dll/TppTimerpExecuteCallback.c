/*
 * XREFs of TppTimerpExecuteCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackStart
 *     RtlpTpETWCallbackStop
 *     TppCompleteThreadData
 *     TppETWCallbackDequeue
 *     TppStartThreadData
 *     TppWorkCallbackPrologRelease
 */

void __fastcall TppTimerpExecuteCallback(_QWORD *Instance, __int64 a2)
{
  __int64 *v3; // rbx
  _BYTE *v5; // rdi
  _BYTE *v6; // r8
  _BYTE *v7; // rcx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v3 = (__int64 *)(a2 - 200);
  v5 = (_BYTE *)(&SharedUserData + 902);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v6 )
  {
    TppETWCallbackDequeue(v3[18], a2, v3[10], v3[11], v3[13]);
  }
  if ( (unsigned int)TppWorkCallbackPrologRelease(Instance, (__int64)v3, 0) )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v7 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v7 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v7 )
    {
      RtlpTpETWCallbackStart(v3[18], a2, v3[10], v3[11], v3[13]);
    }
    TppStartThreadData(&v8, v3[10], v3[11], v3[13]);
    Instance[11] = v3[10];
    Instance[12] = v3[11];
    ((void (__fastcall *)(_QWORD *, __int64, __int64 *))v3[10])(Instance, v3[11], v3);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v5 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    if ( *v5 )
    {
      RtlpTpETWCallbackStop(v3[18], a2, v3[10], v3[11], v3[13]);
    }
    TppCompleteThreadData(v8);
  }
}
