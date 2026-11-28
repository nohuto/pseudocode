/*
 * XREFs of GetPriorityClass @ 0x180088940
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetPriorityClass(HANDLE hProcess)
{
  int v1; // eax
  char ProcessInformation; // [rsp+48h] [rbp+10h] BYREF
  char v4; // [rsp+49h] [rbp+11h]

  v1 = NtQueryInformationProcess(hProcess, ProcessPriorityClass, &ProcessInformation, 2u, 0LL);
  if ( v1 < 0 )
  {
    BaseSetLastNTError(v1);
    return 0;
  }
  else
  {
    switch ( v4 )
    {
      case 1:
        return 64;
      case 2:
        return 32;
      case 3:
        return 128;
      case 4:
        return 256;
      case 5:
        return 0x4000;
      case 6:
        return 0x8000;
      default:
        return 32;
    }
  }
}
