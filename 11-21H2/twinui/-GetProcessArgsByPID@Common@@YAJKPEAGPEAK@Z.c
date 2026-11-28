/*
 * XREFs of ?GetProcessArgsByPID@Common@@YAJKPEAGPEAK@Z @ 0x1801851A8
 * Callers:
 *     ?GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180184F94 (-GetProcessArgsByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180060BE4 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AABA0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Common::GetProcessArgsByPID(DWORD dwProcessId, char *a2, unsigned __int16 *a3, unsigned int *a4)
{
  NTSTATUS v6; // ebp
  unsigned int v7; // edi
  unsigned __int16 *v8; // rsi
  HANDLE v9; // r15
  signed int LastError; // eax
  int v11; // ebx
  unsigned int v12; // ebx
  int v13; // r14d
  __int16 v14; // r8
  __int64 v15; // rcx
  _WORD *v16; // rax
  unsigned int v17; // edx
  char *v18; // r8
  __int64 v19; // rdx
  unsigned int v20; // eax
  ULONG ProcessInformationLength; // [rsp+68h] [rbp+10h] BYREF

  ProcessInformationLength = 512;
  v6 = -1073741820;
  v7 = 0;
  v8 = 0LL;
  if ( !a2 || !a3 )
    return 2147500035LL;
  *(_WORD *)a2 = 0;
  v9 = OpenProcess(0x1000u, 0, dwProcessId);
  if ( !v9 )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
    if ( v11 < 0 )
      goto LABEL_31;
  }
  v12 = 0;
  v13 = 1;
  do
  {
    if ( v12 >= 2 )
      goto LABEL_15;
    if ( ProcessInformationLength > 0x10000 )
      break;
    operator delete[](v8);
    v8 = (unsigned __int16 *)operator new[](
                               ProcessInformationLength + 2LL,
                               (const struct std::nothrow_t *)&std::nothrow);
    if ( !v8 )
    {
      v6 = -1073741801;
      goto LABEL_15;
    }
    ++v12;
    v6 = NtQueryInformationProcess(
           v9,
           ProcessCommandLineInformation,
           v8,
           ProcessInformationLength,
           &ProcessInformationLength);
  }
  while ( v6 == -1073741820 );
  if ( v6 < 0 )
  {
LABEL_15:
    v11 = v6 | 0x10000000;
    goto LABEL_31;
  }
  v11 = 0;
  v14 = 34;
  v15 = *v8 >> 1;
  v8[v15 + 8] = 0;
  if ( v8[8] != 34 )
    v14 = 32;
  if ( (unsigned int)v15 > 1 )
  {
    v16 = v8 + 9;
    while ( 1 )
    {
      v17 = v13 + 1;
      if ( *v16 == v14 )
        break;
      ++v16;
      ++v13;
      if ( v17 >= (unsigned int)v15 )
        goto LABEL_30;
    }
    v7 = v15 - v13;
    v18 = (char *)&v8[v17 + 8];
    if ( v18 && v7 )
    {
      do
      {
        if ( *(_WORD *)v18 != 32 )
          break;
        v18 += 2;
        --v7;
      }
      while ( v7 );
      v19 = *(unsigned int *)a3;
      v20 = v19 - 1;
      if ( v7 < (int)v19 - 1 )
        v20 = v7;
      v7 = v20;
      v11 = StringCchCopyNW(a2, v19, v18, v20);
    }
  }
LABEL_30:
  *(_DWORD *)a3 = v7;
LABEL_31:
  operator delete[](v8);
  if ( v9 )
    CloseHandle(v9);
  return (unsigned int)v11;
}
