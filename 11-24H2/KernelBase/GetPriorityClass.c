/*
 * XREFs of GetPriorityClass @ 0x1800DF440
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetPriorityClass(HANDLE hProcess)
{
  int v1; // eax
  DWORD result; // eax
  int ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  ProcessInformation = 0;
  v1 = NtQueryInformationProcess(hProcess, ProcessPriorityClass, &ProcessInformation, 2u, 0LL);
  if ( v1 < 0 )
  {
    BaseSetLastNTError(v1);
    return 0;
  }
  else
  {
    switch ( BYTE1(ProcessInformation) )
    {
      case 1:
        result = 64;
        break;
      case 3:
        result = 128;
        break;
      case 4:
        result = 256;
        break;
      case 5:
        result = 0x4000;
        break;
      case 6:
        result = 0x8000;
        break;
      default:
        result = 32;
        break;
    }
  }
  return result;
}
