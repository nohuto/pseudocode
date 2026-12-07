/*
 * XREFs of RtlSetThreadSubProcessTag
 * Callers:
 *     RtlpTpIoCallback
 *     RtlpTpWorkCallback
 *     RtlpWnfWalkUserSubscriptionList
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

PVOID RtlSetThreadSubProcessTag(PVOID SubProcessTag)
{
  struct _TEB *v1; // rax
  unsigned __int8 *v3; // rbx
  PVOID v4; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v6; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v9; // [rsp+26h] [rbp-32h]
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]

  v1 = NtCurrentTeb();
  v3 = (_BYTE *)(&SharedUserData + 912);
  v4 = v1->SubProcessTag;
  v1->SubProcessTag = SubProcessTag;
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v6 = (char *)NtCurrentPeb()->SharedData + 566;
  }
  else
  {
    v6 = (_BYTE *)(&SharedUserData + 912);
  }
  if ( *v6 && SubProcessTag != v4 )
  {
    v10 = (int)v4;
    v9 = 1349;
    v11 = (int)SubProcessTag;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v3 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 566;
    }
    NtTraceEvent((HANDLE)*v3, 0x402u, 8u, Fields);
  }
  return v4;
}
