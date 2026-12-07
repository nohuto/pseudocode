/*
 * XREFs of NtOpenKeyedEvent
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObOpenObjectByName
 */

NTSTATUS NtOpenKeyedEvent(PHANDLE KeyedEventHandle, ACCESS_MASK DesiredAccess, PCOBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // r8
  NTSTATUS result; // eax
  void *v7; // [rsp+88h] [rbp+20h] BYREF

  v7 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && ((unsigned __int8)KeyedEventHandle & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  *KeyedEventHandle = 0LL;
  result = ObOpenObjectByName(
             (__int64)ObjectAttributes,
             (__int64)ExpKeyedEventObjectType,
             PreviousMode,
             0LL,
             DesiredAccess,
             0LL,
             &v7);
  if ( result >= 0 )
  {
    *KeyedEventHandle = v7;
  }
  return result;
}
