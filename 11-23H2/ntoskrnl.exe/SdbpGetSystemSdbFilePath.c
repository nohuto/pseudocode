/*
 * XREFs of SdbpGetSystemSdbFilePath
 * Callers:
 *     SdbGetPathCustomSdb
 *     SdbResolveDatabaseEx
 * Callees:
 *     _guard_dispatch_icall
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetSystemSdbFilePath(_WORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int64 v7; // rax
  __int64 *v8; // rdx
  __int64 *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // eax

  *a1 = 0;
  if ( a3 && a3 < 10 )
  {
    v7 = 1LL;
    v8 = &qword_14000A220;
    while ( *(_DWORD *)v8 != a3 )
    {
      ++v7;
      v8 += 4;
      if ( v7 >= 0xA )
      {
        goto LABEL_8;
      }
    }
    v9 = &qword_14000A200[4 * v7];
    if ( !v9 )
    {
LABEL_8:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1294LL,
        (__int64)"SdbFileDetails missing array item for SdbFileType: %d",
        a3);
      return (unsigned int)-1073741275;
    }
    if ( v9[2] )
    {
      v11 = a5;
      if ( !a5 )
      {
        v11 = v9[1];
      }
      v12 = ((__int64 (__fastcall *)(_WORD *, __int64, __int64, __int64))v9[2])(a1, 260LL, v11, a6);
      v10 = v12;
      if ( v12 >= 0 )
      {
        return 0;
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetSystemSdbFilePath",
          1318LL,
          (__int64)"GetPathFunction (for SdbFileType %d, IsLtRs3: %d) failed [%x]",
          a3,
          0,
          v12);
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1308LL,
        (__int64)"SdbFileDetails missing function pointer for path.");
      return (unsigned int)-1073741595;
    }
  }
  else
  {
    return (unsigned int)-1073741583;
  }
  return v10;
}
