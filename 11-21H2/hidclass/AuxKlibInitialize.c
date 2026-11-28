/*
 * XREFs of AuxKlibInitialize @ 0x1C003AB10
 * Callers:
 *     GetImageBase @ 0x1C001A850 (GetImageBase.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall AuxKlibInitialize()
{
  NTSTATUS v0; // ebx
  ULONG MajorVersion; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  MajorVersion = 0;
  if ( !dword_1C002B5F8 )
  {
    PsGetVersion(&MajorVersion, 0LL, 0LL, 0LL);
    if ( MajorVersion >= 5 )
    {
      qword_1C002B5F0 = (__int64)MmGetSystemRoutineAddress((PUNICODE_STRING)&SystemRoutineName);
      _InterlockedExchange(&dword_1C002B5F8, 1);
    }
    else
    {
      return -1073741637;
    }
  }
  return v0;
}
