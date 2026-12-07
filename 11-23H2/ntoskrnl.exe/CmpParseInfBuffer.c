/*
 * XREFs of CmpParseInfBuffer
 * Callers:
 *     EmpParseInfDatabase
 * Callees:
 *     CmpAppendLine
 *     CmpAppendSection
 *     CmpAppendValue
 *     CmpGetToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

_QWORD *__fastcall CmpParseInfBuffer(_BYTE *a1, unsigned int a2, int *a3)
{
  __int64 v3; // rdi
  char v5; // si
  char v6; // r12
  _QWORD *result; // rax
  _QWORD *v8; // r14
  unsigned int v9; // r15d
  void *v10; // r13
  unsigned __int64 v11; // rax
  char v12; // di
  int v13; // ebx
  char v14; // r8
  PVOID P; // [rsp+20h] [rbp-30h]
  _BYTE *v16; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+30h] [rbp-20h]
  __int128 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+48h] [rbp-8h]
  int v21; // [rsp+A8h] [rbp+58h]

  v3 = a2;
  v19 = 0;
  v5 = 0;
  v6 = 0;
  v18 = 0LL;
  result = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'ipMC');
  v8 = result;
  if ( !result )
  {
    return result;
  }
  *result = 0LL;
  v9 = 1;
  result[1] = 0LL;
  v10 = 0LL;
  result[2] = 0LL;
  result[3] = 0LL;
  *((_DWORD *)result + 8) = 0;
  result[5] = 0LL;
  v11 = (unsigned __int64)&a1[v3];
  v16 = a1;
  v12 = 0;
  v17 = v11;
  v21 = 1;
  P = 0LL;
  do
  {
    CmpGetToken(&v16, v11, (__int64)&v18);
    if ( v9 <= 6 )
    {
      if ( v9 == 6 )
      {
        v13 = v18;
        if ( (_DWORD)v18 )
        {
          switch ( (_DWORD)v18 )
          {
            case 1:
              if ( CmpAppendLine(v8, 0LL, 0) && CmpAppendValue((__int64)v8, (__int64)v10, v6) )
              {
                v10 = 0LL;
                goto LABEL_35;
              }
              break;
            case 5:
              if ( !CmpAppendLine(v8, (__int64)v10, v6) )
              {
                goto LABEL_68;
              }
              v10 = 0LL;
              v9 = 8;
              goto LABEL_24;
            case 6:
              if ( CmpAppendLine(v8, 0LL, 0) && CmpAppendValue((__int64)v8, (__int64)v10, v6) )
              {
                v10 = 0LL;
                v9 = 7;
                goto LABEL_24;
              }
              break;
            default:
              goto LABEL_68;
          }
        }
        else if ( CmpAppendLine(v8, 0LL, 0) && CmpAppendValue((__int64)v8, (__int64)v10, v6) )
        {
          v10 = 0LL;
          goto LABEL_55;
        }
LABEL_87:
        v12 = 1;
        v5 = 1;
        goto LABEL_24;
      }
      if ( v9 != 1 )
      {
        if ( v9 == 2 )
        {
          v13 = v18;
          if ( (_DWORD)v18 != 3 )
          {
            if ( (_DWORD)v18 != 4 )
            {
              goto LABEL_68;
            }
            v9 = 3;
            v6 = v19;
            P = (PVOID)*((_QWORD *)&v18 + 1);
            goto LABEL_24;
          }
          LOBYTE(v19) = 0;
          *((_QWORD *)&v18 + 1) = &EmptyValue;
          v6 = 0;
        }
        else
        {
          if ( v9 != 3 )
          {
            if ( v9 == 4 )
            {
              v13 = v18;
              if ( (_DWORD)v18 )
              {
                if ( (_DWORD)v18 != 1 )
                {
                  v12 = 1;
                  v5 = 1;
                  goto LABEL_60;
                }
                if ( !CmpAppendSection((__int64)v8, (__int64)P, v6) )
                {
LABEL_68:
                  v12 = 1;
                  v5 = 1;
                  goto LABEL_60;
                }
                P = 0LL;
                goto LABEL_35;
              }
              if ( !CmpAppendSection((__int64)v8, (__int64)P, v6) )
              {
                goto LABEL_68;
              }
              P = 0LL;
            }
            else
            {
              v13 = v18;
              if ( (_DWORD)v18 )
              {
                if ( (_DWORD)v18 != 1 )
                {
                  if ( (_DWORD)v18 == 2 )
                  {
                    v9 = 2;
                  }
                  else
                  {
                    if ( (_DWORD)v18 != 4 )
                    {
                      v12 = v9 - 4;
                      v5 = v9 - 4;
                      goto LABEL_60;
                    }
                    v10 = (void *)*((_QWORD *)&v18 + 1);
                    v9 = 6;
                    v6 = v19;
                  }
                }
                goto LABEL_24;
              }
            }
            goto LABEL_55;
          }
          v13 = v18;
          if ( (_DWORD)v18 != 3 )
          {
            goto LABEL_68;
          }
        }
        v9 = 4;
        goto LABEL_24;
      }
      v13 = v18;
      if ( !(_DWORD)v18 )
      {
        goto LABEL_55;
      }
      if ( (_DWORD)v18 != 1 )
      {
        if ( (_DWORD)v18 != 2 )
        {
          goto LABEL_68;
        }
        v9 = 2;
      }
    }
    else
    {
      if ( v9 != 7 )
      {
        if ( v9 != 8 )
        {
          v13 = v18;
          if ( !(_DWORD)v18 )
          {
            goto LABEL_55;
          }
          if ( (_DWORD)v18 == 1 )
          {
            goto LABEL_35;
          }
          if ( (_DWORD)v18 != 6 )
          {
            goto LABEL_68;
          }
          v9 = 7;
          goto LABEL_24;
        }
        v13 = v18;
        if ( (_DWORD)v18 )
        {
          if ( (_DWORD)v18 != 1 )
          {
            if ( (_DWORD)v18 != 4 )
            {
              goto LABEL_68;
            }
            v14 = 0;
            goto LABEL_22;
          }
          LOBYTE(v19) = 0;
          *((_QWORD *)&v18 + 1) = &EmptyValue;
          v6 = 0;
          if ( !CmpAppendValue((__int64)v8, (__int64)&EmptyValue, 0) )
          {
            v5 = 1;
            v12 = 1;
            goto LABEL_60;
          }
LABEL_35:
          v9 = 5;
          goto LABEL_24;
        }
        LOBYTE(v19) = 0;
        *((_QWORD *)&v18 + 1) = &EmptyValue;
        v6 = 0;
        if ( !CmpAppendValue((__int64)v8, (__int64)&EmptyValue, 0) )
        {
          v5 = 1;
        }
LABEL_55:
        v12 = 1;
        goto LABEL_24;
      }
      v13 = v18;
      if ( (_DWORD)v18 == 4 )
      {
        v14 = v19;
LABEL_22:
        if ( !CmpAppendValue((__int64)v8, *((__int64 *)&v18 + 1), v14) )
        {
          goto LABEL_68;
        }
        v9 = 9;
        goto LABEL_24;
      }
      if ( (_DWORD)v18 != 6 )
      {
        goto LABEL_68;
      }
      LOBYTE(v19) = 0;
      *((_QWORD *)&v18 + 1) = &EmptyValue;
      v6 = 0;
      if ( !CmpAppendValue((__int64)v8, (__int64)&EmptyValue, 0) )
      {
        goto LABEL_87;
      }
    }
LABEL_24:
    if ( !v5 )
    {
      if ( v13 == 1 )
      {
        ++v21;
      }
      goto LABEL_27;
    }
LABEL_60:
    *a3 = v21;
    if ( P && v6 )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v10 && v6 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    ExFreePoolWithTag(v8, 0);
    v8 = 0LL;
LABEL_27:
    v11 = v17;
  }
  while ( !v12 );
  if ( v8 )
  {
    v8[1] = 0LL;
  }
  return v8;
}
