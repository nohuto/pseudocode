/*
 * XREFs of AslpFileVerQueryBlock
 * Callers:
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileQueryVersionString
 * Callees:
 *     AslLogCallPrintf
 *     AslpFileStringTokenize
 *     AslpFileVerBlockGetValueOffset
 *     AslStringDuplicate
 *     Feature_396081465__private_IsEnabledDeviceUsage
 */

__int64 __fastcall AslpFileVerQueryBlock(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 **a3, _QWORD *a4)
{
  unsigned __int16 **v5; // r13
  unsigned __int16 *i; // rdi
  const char *v7; // r9
  __int64 v8; // r8
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rdx
  _WORD *v12; // rcx
  char *v13; // rbx
  char *v14; // rsi
  __int16 v15; // r14
  const wchar_t *v16; // r15
  int v17; // r13d
  unsigned int v18; // ecx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rbx
  _WORD *v24[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+80h] [rbp+40h] BYREF
  unsigned __int16 **v26; // [rsp+90h] [rbp+50h]
  __int64 v27; // [rsp+98h] [rbp+58h] BYREF

  v26 = a3;
  v5 = a3;
  i = a1;
  P = 0LL;
  v24[0] = 0LL;
  v27 = 0LL;
  *a4 = 0LL;
  if ( a1[2] )
  {
    v7 = "Version block invalid";
    v8 = 2011LL;
LABEL_3:
    v9 = -1073741811;
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", v8, (__int64)v7);
    goto LABEL_30;
  }
  v10 = AslStringDuplicate((unsigned __int16 **)&P, a2);
  v9 = v10;
  if ( v10 >= 0 )
  {
    if ( *i > 0x7FFFu )
    {
      v7 = "VersionBlock is too long";
      v8 = 2029LL;
      goto LABEL_3;
    }
    if ( *i < 8u )
    {
      v7 = "VersionBlock not long enough";
      v8 = 2034LL;
      goto LABEL_3;
    }
    v12 = P;
    v13 = (char *)i + *i;
    v14 = v13 - 2;
    v15 = *((_WORD *)v13 - 1);
    *((_WORD *)v13 - 1) = 0;
    v16 = AslpFileStringTokenize(v12, v11, v24);
    if ( v16 )
    {
      v17 = (int)v13;
LABEL_12:
      v18 = v17 - (_DWORD)i;
      if ( (unsigned int)(v17 - (_DWORD)i) >= 8
        && *i <= v18
        && (int)AslpFileVerBlockGetValueOffset(&v27, (__int64)i, v18) >= 0 )
      {
        v19 = *i;
        v20 = v27 + ((i[1] + 3LL) & 0xFFFFFFFFFFFFFFFCuLL);
        v27 = v20;
        if ( v20 <= v19 )
        {
          v13 = (char *)i + v19;
          for ( i = (unsigned __int16 *)((char *)i + v20);
                i < (unsigned __int16 *)v13 && *i > 8u && *i <= (unsigned __int64)(v13 - (char *)i);
                i = (unsigned __int16 *)((char *)i + ((*i + 3LL) & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            if ( !_wcsicmp(v16, i + 3) )
            {
              v16 = AslpFileStringTokenize(0LL, v21, v24);
              if ( v16 )
              {
                goto LABEL_12;
              }
              v5 = v26;
              goto LABEL_24;
            }
          }
        }
      }
      v9 = -1073741275;
    }
    else
    {
LABEL_24:
      if ( (unsigned int)Feature_396081465__private_IsEnabledDeviceUsage() )
      {
        v22 = *i;
      }
      else
      {
        v22 = v13 - (char *)i;
      }
      *a4 = v22;
      v9 = 0;
      *v5 = i;
    }
    *(_WORD *)v14 = v15;
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"AslpFileVerQueryBlock", 2017LL, (__int64)"AslStringDuplicate failed [%x]", v10);
  }
LABEL_30:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return v9;
}
