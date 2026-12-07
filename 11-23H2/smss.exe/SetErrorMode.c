/*
 * XREFs of SetErrorMode
 * Callers:
 *     GetLongPathNameW
 * Callees:
 *     BaseSetLastNTError
 */

UINT SetErrorMode(UINT uMode)
{
  int v2; // eax
  UINT v3; // ebx
  char v4; // r10
  UINT v5; // r8d
  UINT v6; // edi
  int ProcessInformation; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = NtQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessDefaultHardErrorMode,
         &ProcessInformation,
         4u,
         0LL);
  if ( v2 >= 0 )
  {
    if ( (ProcessInformation & 1) != 0 )
    {
      v3 = ProcessInformation & 0xFFFFFFFE;
    }
    else
    {
      v3 = ProcessInformation | 1;
    }
  }
  else
  {
    BaseSetLastNTError(v2);
    v3 = 0;
  }
  v4 = uMode;
  v5 = uMode | 1;
  v6 = uMode & 0xFFFFFFFE;
  if ( (v4 & 1) == 0 )
  {
    v6 = v5;
  }
  v9 = v3 & 4 | v6;
  NtSetInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDefaultHardErrorMode, &v9, 4u);
  return v3;
}
