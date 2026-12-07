/*
 * XREFs of PspFreeUserFiberShadowStack
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KiDispatchException
 *     memset
 *     MmFreeVirtualMemory
 *     MmUpdateUserShadowStackValue
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall PspFreeUserFiberShadowStack(PVOID BaseAddress)
{
  int updated; // edi
  _QWORD *InitialStack; // rdx
  _QWORD *i; // r8
  __int64 v6; // [rsp+30h] [rbp-F8h] BYREF
  _OWORD MemoryInformation[3]; // [rsp+38h] [rbp-F0h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+70h] [rbp-B8h] BYREF

  memset(&ExceptionRecord, 0, sizeof(ExceptionRecord));
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  v6 = 0LL;
  if ( ((unsigned __int8)BaseAddress & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  updated = MmUpdateUserShadowStackValue(
              (unsigned __int64)BaseAddress,
              ((unsigned __int64)BaseAddress + 8) & 0xFFFFFFFFFFFFFFFCuLL | 1);
  if ( updated >= 0 )
  {
    updated = ZwQueryVirtualMemory(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                BaseAddress,
                (MEMORY_INFORMATION_CLASS)3,
                MemoryInformation,
                0x30uLL,
                0LL);
    if ( updated >= 0 )
    {
      updated = MmFreeVirtualMemory(-1LL, (unsigned __int64 *)MemoryInformation, &v6, 0x8000, 0, 0x40000000);
    }
  }
  if ( updated < 0 )
  {
    ExceptionRecord.ExceptionFlags = 1;
    ExceptionRecord.ExceptionAddress = 0LL;
    ExceptionRecord.ExceptionCode = -1073740791;
    ExceptionRecord.NumberParameters = 1;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionInformation[0] = updated;
    InitialStack = KeGetCurrentThread()->InitialStack;
    for ( i = InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
    {
      ;
    }
    if ( (InitialStack[1] & 1LL) != 0 )
    {
      do
      {
        InitialStack = (_QWORD *)InitialStack[5];
      }
      while ( (InitialStack[1] & 1) != 0 );
    }
    KiDispatchException(&ExceptionRecord, (__int64)(InitialStack - 90), (__int64)(i - 50), 1u, 0);
  }
  return (unsigned int)updated;
}
