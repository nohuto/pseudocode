/*
 * XREFs of ApiSetQuerySchemaInfo
 * Callers:
 *     ApiSetQueryApiSetPresenceEx
 *     RtlIsApiSetImplemented
 * Callees:
 *     ApiSetpSearchForApiSet
 *     ApiSetQuerySchemaInfo_V7
 *     RtlCompareUnicodeString
 */

__int64 __fastcall ApiSetQuerySchemaInfo(_BYTE *a1, unsigned __int16 *a2, bool *a3, bool *a4)
{
  unsigned int v4; // ebx
  _DWORD *v7; // rsi
  bool v8; // r14
  bool v9; // r13
  __int64 v11; // rdi
  char v12; // r8
  unsigned __int64 v13; // rcx
  const WCHAR *v14; // rbp
  unsigned __int16 v15; // ax
  _WORD *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // edi
  unsigned int v20; // eax
  _WORD *v21; // r9
  int v22; // r10d
  int v23; // eax
  unsigned int *v24; // rax
  unsigned int *v25; // rdx
  unsigned int v26; // r10d
  unsigned int v27; // r9d
  _WORD *v28; // r8
  _WORD *v29; // r8
  int v30; // r9d
  int v31; // eax
  UNICODE_STRING String1; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING String2; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = a1;
  v8 = 0;
  v9 = 0;
  if ( *a1 == 7 )
  {
    return ApiSetQuerySchemaInfo_V7((__int64)a1, a2, a3, a4);
  }
  if ( *(_DWORD *)a1 == 6 && (a1[8] & 4) != 0 )
  {
    a1 += 28;
    if ( *a1 == 7 )
    {
      return ApiSetQuerySchemaInfo_V7((__int64)a1, a2, a3, a4);
    }
  }
  v11 = *a2;
  v12 = 0;
  if ( (unsigned int)v11 >= 8 )
  {
    v13 = **((_QWORD **)a2 + 1) & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v13 == 0x2D004900500041LL || v13 == 0x2D005400580045LL )
    {
      v12 = 1;
    }
  }
  v14 = (const WCHAR *)*((_QWORD *)a2 + 1);
  if ( v12 )
  {
    v16 = (_WORD *)((char *)v14 + v11);
    v17 = *a2;
    v18 = v17;
    if ( (unsigned int)v11 > 1 )
    {
      do
      {
        v18 -= 2;
        --v16;
      }
      while ( *v16 != 45 && v18 > 1 );
    }
    if ( (unsigned __int16)v18 >> 1 )
    {
      v19 = 0;
      v20 = (v17 - (unsigned __int16)v18) >> 1;
      if ( v20 )
      {
        if ( *(const WCHAR *)((char *)v14 + (unsigned __int16)v18) == 45 )
        {
          v21 = (_WORD *)((char *)v14 + (unsigned __int16)v18 + 2);
          v22 = v20 - 1;
          if ( v20 != 1 )
          {
            if ( (int)(v20 - 1) <= 0 )
            {
LABEL_26:
              v24 = (unsigned int *)ApiSetpSearchForApiSet(v7, v14, (unsigned __int16)v18 >> 1);
              v25 = v24;
              if ( v24 )
              {
                v26 = 0;
                v27 = (v24[2] - v24[3]) >> 1;
                if ( v27 )
                {
                  v28 = (_WORD *)((char *)v7 + v24[1] + v24[3]);
                  if ( *v28 == 45 )
                  {
                    v29 = v28 + 1;
                    v30 = v27 - 1;
                    if ( v30 )
                    {
                      while ( v30 > 0 )
                      {
                        if ( (unsigned __int16)(*v29 - 48) > 9u )
                        {
                          goto LABEL_37;
                        }
                        v31 = (unsigned __int16)*v29++;
                        --v30;
                        v26 = v31 + 2 * (5 * v26 - 24);
                      }
                      if ( v19 <= v26 )
                      {
                        v8 = 1;
                        if ( v25[5] )
                        {
                          v9 = *(_DWORD *)((char *)v7 + v25[4] + 16) != 0;
                        }
                      }
                    }
                  }
                }
              }
              goto LABEL_37;
            }
            while ( (unsigned __int16)(*v21 - 48) <= 9u )
            {
              v23 = (unsigned __int16)*v21++;
              --v22;
              v19 = v23 + 2 * (5 * v19 - 24);
              if ( v22 <= 0 )
              {
                goto LABEL_26;
              }
            }
          }
        }
      }
    }
    return (unsigned int)-1073741811;
  }
  String1.Buffer = (wchar_t *)*((_QWORD *)a2 + 1);
  if ( (unsigned __int16)v11 >= 0x14u )
  {
    v15 = 20;
    String1.Length = 20;
  }
  else
  {
    v15 = v11;
    String1.Length = v11;
  }
  String1.MaximumLength = v15;
  *(_DWORD *)&String2.Length = 1310740;
  String2.Buffer = L"schemaext-";
  if ( RtlCompareUnicodeString(&String1, &String2, 1u) )
  {
    return (unsigned int)-1073741811;
  }
  v8 = ApiSetpSearchForApiSet(v7, v14, (unsigned __int16)v11 >> 1) != 0;
  v9 = v8;
LABEL_37:
  *a3 = v8;
  *a4 = v9;
  return v4;
}
