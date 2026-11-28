/*
 * XREFs of ValidateCallbackData @ 0x1C002E034
 * Callers:
 *     ProcessFunctionDescriptors @ 0x1C002DF00 (ProcessFunctionDescriptors.c)
 * Callees:
 *     ValidateUnicodeMultiString @ 0x1C002E184 (ValidateUnicodeMultiString.c)
 */

__int64 __fastcall ValidateCallbackData(__int64 *a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned __int64 v4; // r10
  __int64 v7; // r8
  unsigned int v8; // r15d
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rbp
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 *v14; // r9
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v17; // r9
  unsigned __int64 v18; // rbx
  __int64 v19; // rax

  v4 = a3;
  v7 = 0LL;
  v8 = 0;
  if ( v4 && a2 && a1 && a4 )
  {
    v9 = v4 + a4;
    if ( v4 >= v9 )
      return (unsigned int)v7;
LABEL_6:
    v10 = v4 + 80;
    if ( v4 + 80 <= v9 )
    {
      v11 = *(unsigned __int8 *)(v4 + 1);
      if ( (_BYTE)v11 )
      {
        v8 += v11;
        v12 = *(unsigned __int8 *)(v4 + 1);
        if ( v8 <= *(unsigned __int8 *)(a2 + 4) )
        {
          v13 = 0;
          while ( 1 )
          {
            v14 = a1;
            if ( !*a1 )
              break;
            v15 = *a1;
            while ( v15 != *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL * v13) )
            {
              v14 += 2;
              v15 = *v14;
              if ( !*v14 )
                return 3221225485LL;
            }
            if ( ++v13 >= (unsigned int)v12 )
            {
              if ( *(_QWORD *)(v4 + 24) )
              {
                result = ValidateUnicodeMultiString(v4 + 16, v12, v7);
                v7 = (unsigned int)result;
                if ( (int)result < 0 )
                  return result;
              }
              if ( *(_QWORD *)(v4 + 40) )
              {
                result = ValidateUnicodeMultiString(v4 + 32, v12, v7);
                v7 = (unsigned int)result;
                if ( (int)result < 0 )
                  return result;
              }
              v17 = *(_QWORD *)(v4 + 56);
              if ( v17 )
              {
                v18 = *(unsigned __int16 *)(v4 + 50);
                v19 = *(unsigned __int16 *)(v4 + 48);
                if ( (v18 & 1) != 0
                  || (v19 & 1) != 0
                  || !(_WORD)v19
                  || v18 < v19 + 2
                  || *(_WORD *)(v17 + 2 * ((unsigned __int64)*(unsigned __int16 *)(v4 + 48) >> 1)) )
                {
                  return 3221225485LL;
                }
              }
              v4 = v10;
              if ( v10 < v9 )
                goto LABEL_6;
              return (unsigned int)v7;
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}
