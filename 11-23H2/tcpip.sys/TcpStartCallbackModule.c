/*
 * XREFs of TcpStartCallbackModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int TcpStartCallbackModule()
{
  int result; // eax
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  TcpStartedModules |= 0x400000uLL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\TcpConnectionCallbackTemp");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback((PCALLBACK_OBJECT *)&TcpCcbObject, &ObjectAttributes, 1u, 1u);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\Callback\\TcpTimerStarvationCallbackTemp");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return ExCreateCallback((PCALLBACK_OBJECT *)&TcpTimerStarvationCallbackObject, &ObjectAttributes, 1u, 1u);
  }
  return result;
}
