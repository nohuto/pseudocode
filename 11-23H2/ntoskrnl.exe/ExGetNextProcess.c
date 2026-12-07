/*
 * XREFs of ExGetNextProcess
 * Callers:
 *     ExpGetProcessInformation
 *     ExProcessCounterSetCallback
 *     PfpPrivSourceEnum
 * Callees:
 *     ObCloseHandle
 *     ObOpenObjectByPointer
 *     PsGetNextProcess
 */

__int64 *__fastcall ExGetNextProcess(__int64 *Object, char a2)
{
  __int64 *result; // rax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  while ( 1 )
  {
    result = PsGetNextProcess(Object);
    Object = result;
    if ( !result )
    {
      break;
    }
    if ( (*((_DWORD *)result + 281) & 0x4000000) != 0 )
    {
      if ( !a2 )
      {
        return Object;
      }
      if ( ObOpenObjectByPointer(result, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 1, &Handle) >= 0 )
      {
        ObCloseHandle(Handle, 0);
        return Object;
      }
    }
  }
  return result;
}
