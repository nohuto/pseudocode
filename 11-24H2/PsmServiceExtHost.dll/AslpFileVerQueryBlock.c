/*
 * XREFs of AslpFileVerQueryBlock
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileQueryVersionString
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 */

__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, _WORD *a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 *i; // rdi
  const char *v7; // r9
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  _WORD *v12; // rcx
  char *v13; // rbx
  __int16 v14; // bp
  const wchar_t *v15; // rax
  const wchar_t *v16; // r14
  unsigned int v17; // ecx
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  unsigned __int16 *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rax
  _WORD *v24[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp+8h] BYREF
  _WORD *v26; // [rsp+98h] [rbp+20h] BYREF

  i = a1;
  v26 = 0LL;
  v24[0] = 0LL;
  v25 = 0LL;
  *a4 = 0LL;
  if ( a1[2] )
  {
    v7 = "Version block invalid";
    v8 = 2959LL;
LABEL_3:
    v9 = -1073741811;
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v8, (__int64)v7);
    goto LABEL_25;
  }
  v10 = AslStringDuplicate(&v26, a2);
  v9 = v10;
  if ( v10 < 0 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2965LL, (__int64)"AslStringDuplicate failed [%x]", v10);
    goto LABEL_25;
  }
  if ( *i > 0x7FFFu )
  {
    v7 = "VersionBlock is too long";
    v8 = 2977LL;
    goto LABEL_3;
  }
  if ( *i < 8u )
  {
    v7 = "VersionBlock not long enough";
    v8 = 2982LL;
    goto LABEL_3;
  }
  v12 = v26;
  v13 = (char *)i + *i;
  v14 = *((_WORD *)v13 - 1);
  *((_WORD *)v13 - 1) = 0;
  v15 = AslpFileStringTokenize(v12, v11, v24);
LABEL_11:
  v16 = v15;
  if ( v15 )
  {
    v17 = (_DWORD)v13 - (_DWORD)i;
    if ( (unsigned int)((_DWORD)v13 - (_DWORD)i) >= 8 )
    {
      v18 = *i;
      if ( (unsigned int)v18 <= v17 && (int)AslpFileVerBlockGetValueOffset(&v25, (__int64)i, v17) >= 0 )
      {
        v19 = v25 + ((i[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
        v25 = v19;
        if ( v19 <= v18 )
        {
          v20 = (unsigned __int16 *)((char *)i + v18);
          for ( i = (unsigned __int16 *)((char *)i + v19);
                i < v20 && *i > 8u && *i <= (unsigned __int64)((char *)v20 - (char *)i);
                i = (unsigned __int16 *)((char *)i + ((*i + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            if ( !_wcsicmp(v16, i + 3) )
            {
              v15 = AslpFileStringTokenize(0LL, v21, v24);
              goto LABEL_11;
            }
          }
        }
      }
    }
    *((_WORD *)v13 - 1) = v14;
    v9 = -1073741275;
  }
  else
  {
    v22 = *i;
    *((_WORD *)v13 - 1) = v14;
    v9 = 0;
    *a4 = v22;
    *a3 = i;
  }
LABEL_25:
  AslFree(NtCurrentPeb()->ProcessHeap, v26);
  return v9;
}
