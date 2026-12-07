/*
 * XREFs of AslpFileVerQueryBlock
 * Callers:
 *     AslpFileQueryVersionString
 * Callees:
 *     _wcsicmp
 *     AslLogCallPrintf
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 *     ExFreePoolWithTag
 */

__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, const wchar_t *a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 *i; // rbx
  int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // edi
  __int64 v10; // rax
  _WORD *v11; // rcx
  char *v12; // rbp
  __int16 v13; // r15
  const wchar_t *v14; // rsi
  unsigned int v15; // edx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  unsigned __int16 *v18; // rdi
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  const char *v22; // r9
  __int64 v23; // r8
  _WORD *v24[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  PVOID P; // [rsp+98h] [rbp+20h] BYREF

  i = a1;
  P = 0LL;
  v24[0] = 0LL;
  v25 = 0LL;
  *a4 = 0LL;
  if ( a1[2] )
  {
    v22 = "Version block invalid";
    v23 = 2010LL;
LABEL_24:
    v9 = -1073741811;
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v23, (__int64)v22);
    goto LABEL_17;
  }
  v7 = AslStringDuplicate((wchar_t **)&P, a2);
  v9 = v7;
  if ( v7 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2016LL, (__int64)"AslStringDuplicate failed [%x]", v7);
    goto LABEL_17;
  }
  v10 = *i;
  if ( (unsigned __int16)v10 > 0x7FFFu )
  {
    v22 = "VersionBlock is too long";
    v23 = 2028LL;
    goto LABEL_24;
  }
  if ( (unsigned int)v10 < 8 )
  {
    v22 = "VersionBlock not long enough";
    v23 = 2033LL;
    goto LABEL_24;
  }
  v11 = P;
  v12 = (char *)i + v10;
  v13 = *(unsigned __int16 *)((char *)i + v10 - 2);
  *(unsigned __int16 *)((char *)i + v10 - 2) = 0;
  v14 = AslpFileStringTokenize(v11, v8, v24);
  if ( v14 )
  {
LABEL_6:
    v15 = (_DWORD)v12 - (_DWORD)i;
    if ( (unsigned int)((_DWORD)v12 - (_DWORD)i) >= 8
      && *i <= v15
      && AslpFileVerBlockGetValueOffset(&v25, (__int64)i, v15) >= 0 )
    {
      v16 = *i;
      v17 = v25 + ((i[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
      v25 = v17;
      if ( v17 <= v16 )
      {
        v18 = (unsigned __int16 *)((char *)i + v16);
        for ( i = (unsigned __int16 *)((char *)i + v17);
              i < v18;
              i = (unsigned __int16 *)((char *)i + ((*i + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
        {
          v19 = *i;
          if ( (unsigned int)v19 <= 8 || v19 > (char *)v18 - (char *)i )
          {
            break;
          }
          if ( !wcsicmp(v14, i + 3) )
          {
            v14 = AslpFileStringTokenize(0LL, v20, v24);
            if ( v14 )
            {
              goto LABEL_6;
            }
            goto LABEL_21;
          }
        }
      }
    }
    v9 = -1073741275;
  }
  else
  {
LABEL_21:
    v9 = 0;
    *a4 = *i;
    *a3 = i;
  }
  *((_WORD *)v12 - 1) = v13;
LABEL_17:
  if ( P )
  {
    ExFreePoolWithTag(P, 'tpPA');
  }
  return v9;
}
