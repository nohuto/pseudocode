/*
 * XREFs of ParsePackage
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     ConPrintf
 *     HeapFree
 *     LogError
 *     ParseIntObj
 *     ParseObjName
 *     ParseOpcode
 *     ParseString
 *     PrintDebugMessage
 *     PrintIndent
 */

__int64 __fastcall ParsePackage(__int64 a1, _DWORD *a2, void *a3)
{
  unsigned int v3; // esi
  _DWORD *v4; // rbx
  const void **v6; // r14
  unsigned int *v7; // r12
  unsigned int **v8; // r15
  __int64 v9; // rbp
  __int64 v10; // rbp
  _QWORD *v11; // rcx

  v3 = (unsigned int)a3;
  v4 = a2;
  if ( (_DWORD)a3 )
  {
LABEL_26:
    if ( (gDebugger & 0xD0) != 0 )
    {
      --dword_1C006F834;
      PrintIndent(a1);
      ConPrintf("}");
      --dword_1C006F834;
    }
    v11 = *(_QWORD **)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v11[1];
    HeapFree(v11, (DWORD)a2, a3);
    return v3;
  }
  switch ( a2[4] & 0xF )
  {
    case 0:
      ++a2[4];
      if ( (gDebugger & 0xD0) != 0 )
      {
        PrintIndent(a1);
        ConPrintf("{");
        ++dword_1C006F834;
      }
      goto LABEL_8;
    case 1:
LABEL_8:
      v6 = (const void **)(a1 + 120);
      v7 = v4 + 10;
      v8 = (unsigned int **)(v4 + 8);
      while ( 1 )
      {
        if ( (unsigned __int64)*v6 >= *((_QWORD *)v4 + 6) )
        {
          goto LABEL_21;
        }
        a2 = *v8;
        v9 = (int)*v7;
        if ( (unsigned int)v9 >= **v8 )
        {
          goto LABEL_20;
        }
        *v7 = v9 + 1;
        if ( (gDebugger & 0xD0) != 0 && (int)v9 > 0 )
        {
          ConPrintf(",");
          a2 = *v8;
        }
        if ( (unsigned __int8)(*(_BYTE *)*v6 - 17) <= 2u )
        {
          v3 = ParseOpcode(a1, 0LL, (__int64)&a2[8 * v9 + 2 + 2 * v9]);
          if ( v3 )
          {
LABEL_20:
            if ( v3 == 32772 )
            {
              return v3;
            }
            goto LABEL_21;
          }
          if ( v4 != *(_DWORD **)(a1 + 416) )
          {
            return v3;
          }
        }
        else
        {
          if ( (gDebugger & 0xD0) != 0 )
          {
            PrintIndent(a1);
          }
          v10 = 5 * v9;
          v3 = ParseIntObj(a1, (const void **)(a1 + 120), (__int64)&(*v8)[2 * v10 + 2], 1);
          if ( v3 == -1072431103
            && (v3 = ParseString(a1, (const char **)(a1 + 120), (__int64)&(*v8)[2 * v10 + 2], 1), v3 == -1072431103)
            && (v3 = ParseObjName(a1, (const char **)(a1 + 120), (__int64)&(*v8)[2 * v10 + 2], 1), v3 == -1072431103) )
          {
            LogError(-1072431103);
            AcpiDiagTraceAmlError(a1, -1072431103);
            PrintDebugMessage(135, (const void *)*(unsigned __int8 *)*v6, *v6, 0LL, 0LL);
LABEL_21:
            if ( v4 != *(_DWORD **)(a1 + 416) )
            {
              return v3;
            }
            if ( v3 || (unsigned __int64)*v6 >= *((_QWORD *)v4 + 6) || *v7 >= **v8 )
            {
              ++v4[4];
              goto LABEL_26;
            }
          }
          else if ( v3 )
          {
            goto LABEL_20;
          }
        }
      }
    case 2:
      goto LABEL_26;
  }
  return v3;
}
