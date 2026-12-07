/*
 * XREFs of ParseArg
 * Callers:
 *     ParseCall
 *     ParseTerm
 * Callees:
 *     AcpiDiagTraceAmlError
 *     LogError
 *     ParseInteger
 *     ParseIntObj
 *     ParseObjName
 *     ParseOpcode
 *     ParseString
 *     ParseSuperName
 *     PrintDebugMessage
 *     PushTerm
 */

__int64 __fastcall ParseArg(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  const void *v4; // r14
  unsigned int v8; // ebx
  char v9; // r8
  unsigned int v10; // eax
  unsigned int v11; // r8d
  const char **v12; // r14
  __int64 v13; // rcx

  v4 = (const void *)a2;
  switch ( a2 )
  {
    case 'B':
      v11 = 1;
      return (unsigned int)ParseInteger((const void **)(a1 + 120), a3, v11);
    case 'C':
      return (unsigned int)ParseOpcode(a1, a4, a3);
    case 'D':
      v11 = 4;
      return (unsigned int)ParseInteger((const void **)(a1 + 120), a3, v11);
    case 'N':
      return (unsigned int)ParseObjName(a1, (const char **)(a1 + 120), a3, 0);
  }
  if ( a2 != 79 )
  {
    if ( a2 == 83 )
    {
      v9 = 0;
      return (unsigned int)ParseSuperName((__int64 *)a1, a3, v9, a4);
    }
    if ( a2 != 87 )
    {
      if ( a2 != 115 )
      {
        v8 = -1072431101;
        LogError(-1072431101);
        AcpiDiagTraceAmlError(a1, -1072431101);
        PrintDebugMessage(121, v4, 0LL, 0LL, 0LL);
        return v8;
      }
      v9 = 1;
      return (unsigned int)ParseSuperName((__int64 *)a1, a3, v9, a4);
    }
    v11 = 2;
    return (unsigned int)ParseInteger((const void **)(a1 + 120), a3, v11);
  }
  v12 = (const char **)(a1 + 120);
  v8 = ParseIntObj(a1, (const void **)(a1 + 120), a3, 1);
  if ( v8 == -1072431103 )
  {
    v8 = ParseString(a1, v12, a3, 1);
    if ( v8 == -1072431103 )
    {
      v13 = *(unsigned __int8 *)*v12;
      if ( (unsigned __int8)(v13 - 17) <= 2u )
      {
        v10 = PushTerm(a1, (__int64)*v12, a4, (__int64)*(&OpcodeTable + v13), a3);
        ++*v12;
        return v10;
      }
    }
  }
  return v8;
}
