/*
 * XREFs of RtlpFunctionAddressTableEntry
 * Callers:
 *     RtlInitializeHistoryTable
 * Callees:
 *     <none>
 */

void (*__fastcall RtlpFunctionAddressTableEntry(unsigned __int64 a1))(NTSTATUS Status)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  if ( a1 <= 6 )
  {
    if ( !(_DWORD)a1 )
    {
      return (void (*)(NTSTATUS))RtlUnwindEx;
    }
    v1 = a1 - 1;
    if ( !v1 )
    {
      return (void (*)(NTSTATUS))_C_specific_handler;
    }
    v2 = v1 - 1;
    if ( !v2 )
    {
      return (void (*)(NTSTATUS))RtlpExecuteHandlerForException;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      return (void (*)(NTSTATUS))RtlDispatchException;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return RtlRaiseStatus;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return (void (*)(NTSTATUS))KiDispatchException;
    }
    if ( v5 == 1 )
    {
      return (void (*)(NTSTATUS))&KiExceptionDispatch;
    }
  }
  return 0LL;
}
