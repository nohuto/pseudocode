/*
 * XREFs of sub_1800A964C @ 0x1800A964C
 * Callers:
 *     UnregisterStateLock @ 0x1800A91B0 (UnregisterStateLock.c)
 *     AcquireStateLock @ 0x1800A9560 (AcquireStateLock.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     SleepEx @ 0x18004A370 (SleepEx.c)
 */

__int64 __fastcall sub_1800A964C(__int64 a1, int a2, unsigned int a3)
{
  unsigned __int64 v4; // r14
  DWORD v6; // r15d
  DWORD v7; // ebp
  __int64 v8; // r12
  char *FileW; // rax
  char *v10; // rdi
  DWORD LastError; // eax
  char *v13; // rcx
  __int64 dwFlagsAndAttributes; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a3;
  if ( (unsigned __int64)(*(_QWORD *)(a1 + 8) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    sub_180013598(
      (int)retaddr,
      130,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      -2147024684);
    return 2147942612LL;
  }
  v6 = (a2 & 1) << 26;
  v7 = 0;
  v8 = (((unsigned __int64)MEMORY[0x7FFE0004] << 32) * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64;
  while ( 1 )
  {
    if ( v7 )
      SleepEx(v7, 0);
    else
      v7 = 500;
    FileW = (char *)CreateFileW(*(LPCWSTR *)a1, 0x40000000u, 0, 0LL, 3u, v6, 0LL);
    v10 = FileW;
    if ( FileW != (char *)-1LL )
    {
      v13 = *(char **)(a1 + 8);
      if ( v13 != FileW )
      {
        if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v13);
        *(_QWORD *)(a1 + 8) = v10;
      }
      return 0LL;
    }
    LastError = GetLastError();
    if ( LastError - 2 <= 1 )
    {
      if ( (a2 & 2) != 0 )
        return 2147942402LL;
      goto LABEL_10;
    }
    if ( LastError != 32 )
      break;
LABEL_10:
    if ( (unsigned __int64)(((((unsigned __int64)MEMORY[0x7FFE0004] << 32)
                            * (unsigned __int128)(unsigned __int64)(MEMORY[0x7FFE0320] << 8)) >> 64)
                          - v8) >= v4 )
    {
      LODWORD(v15) = v4;
      LODWORD(dwFlagsAndAttributes) = a2;
      return sub_180015AB8(
               (int)retaddr,
               174,
               (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
               1460,
               "Flags %u timeout %u",
               dwFlagsAndAttributes,
               v15);
    }
  }
  if ( !LastError )
    return 0LL;
  LODWORD(v15) = v4;
  LODWORD(dwFlagsAndAttributes) = a2;
  return sub_180015AB8(
           (int)retaddr,
           167,
           (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
           LastError,
           "CreateFileW %u timeout %u",
           dwFlagsAndAttributes,
           v15);
}
