/*
 * XREFs of SeRmInitPhase1
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     PsCreateSystemThread
 *     SepAdtInitializeAuditingOptions
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     ZwClose
 *     ZwCreatePort
 */

char SeRmInitPhase1()
{
  size_t v0; // rdx
  __int64 v1; // rcx
  size_t *v2; // r8
  const wchar_t *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF

  ObjectAttributes.RootDirectory = 0LL;
  memset(&ObjectAttributes.Attributes, 0, 24);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)L" \"";
  if ( ZwCreatePort(&Handle, &ObjectAttributes, 4u, 0x200u, 0x4000u) < 0 )
  {
    return 0;
  }
  SepAdtInitializeAuditingOptions(v1, v0, v2, v3);
  if ( PsCreateSystemThread(&ThreadHandle, 0x38u, 0LL, 0LL, 0LL, SepRmCommandServerThread, 0LL) < 0 )
  {
    return 0;
  }
  AuthzBasepInitializeSystemSecurityAttributes(v5, v4);
  ZwClose(ThreadHandle);
  ThreadHandle = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140C06550, 0LL, 0LL);
  return 1;
}
