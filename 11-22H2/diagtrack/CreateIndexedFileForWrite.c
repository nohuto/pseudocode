/*
 * XREFs of CreateIndexedFileForWrite @ 0x1802E1358
 * Callers:
 *     ExtractZippedFileToDirectoryEx @ 0x1802E1778 (ExtractZippedFileToDirectoryEx.c)
 * Callees:
 *     free @ 0x180169A48 (free.c)
 *     _o_malloc_0 @ 0x180169A60 (_o_malloc_0.c)
 *     _snwprintf_s @ 0x180169CD4 (_snwprintf_s.c)
 *     CreateFileForWrite @ 0x1802E125C (CreateFileForWrite.c)
 *     StringDuplicate @ 0x1802E27B8 (StringDuplicate.c)
 *     StringFindChar @ 0x1802E28BC (StringFindChar.c)
 *     StringLength @ 0x1802E2968 (StringLength.c)
 *     StringReplaceChars @ 0x1802E29C4 (StringReplaceChars.c)
 *     LogErrorFxn @ 0x180343D8C (LogErrorFxn.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall CreateIndexedFileForWrite(const WCHAR *Src, _QWORD *a2)
{
  __int64 v2; // rdi
  _WORD *v5; // rsi
  void *v6; // r12
  int Char; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r14
  _WORD *v11; // rax
  int v12; // r9d
  int v13; // r9d
  unsigned int v14; // eax
  _WORD *v15; // r14
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r14d
  size_t v19; // r15
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v25; // [rsp+28h] [rbp-38h]
  unsigned int v26; // [rsp+40h] [rbp-20h] BYREF
  _DWORD BufferCount[3]; // [rsp+44h] [rbp-1Ch] BYREF
  void *Block; // [rsp+50h] [rbp-10h]
  void *v29; // [rsp+58h] [rbp-8h]
  unsigned int v30; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp+50h] BYREF
  int v32; // [rsp+B8h] [rbp+58h] BYREF

  v2 = -1LL;
  *(_QWORD *)&BufferCount[1] = -1LL;
  v29 = 0LL;
  Block = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !Src || !a2 )
  {
    v8 = -2147024809;
    goto LABEL_36;
  }
  Char = CreateFileForWrite(Src, a2);
  v8 = Char;
  if ( Char >= 0 )
    goto LABEL_38;
  if ( Char != -2147024816 )
    goto LABEL_5;
  Char = StringLength(Src, &v30);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  v10 = v30;
  if ( v30 > 0xFFFF4 )
  {
    v8 = -2147024690;
LABEL_36:
    v9 = v8;
    goto LABEL_37;
  }
  BufferCount[0] = v30 + 12;
  v11 = o_malloc_0(2LL * (v30 + 12));
  v5 = v11;
  if ( !v11 )
  {
    v8 = -2147024882;
    goto LABEL_36;
  }
  memcpy_0(v11, Src, 2 * v10);
  v5[v10] = 0;
  Char = StringReplaceChars(v5, 47LL, 92LL);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  Char = StringFindChar((_DWORD)v5, 46, v10, v12, (__int64)&v31, (__int64)&v30);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  Char = StringFindChar((_DWORD)v5, 92, v10, v13, (__int64)&v26, (__int64)&v32);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
  v14 = v30;
  if ( v30 )
  {
    if ( v32 && v26 > v31 )
      v14 = 0;
    if ( v14 )
    {
      v15 = &v5[v31];
      Char = StringDuplicate(v15);
      v8 = Char;
      if ( Char >= 0 )
      {
        *v15 = 0;
        goto LABEL_22;
      }
LABEL_5:
      v9 = (unsigned int)Char;
LABEL_37:
      LogErrorFxn(Src, v9);
      goto LABEL_38;
    }
  }
  Char = StringDuplicate((void *)&LocaleName);
  v8 = Char;
  if ( Char < 0 )
    goto LABEL_5;
LABEL_22:
  v16 = StringDuplicate(v5);
  v8 = v16;
  if ( v16 >= 0 )
  {
    v6 = v29;
    v18 = 0;
    v19 = BufferCount[0];
    while ( v18 != -1 )
    {
      LODWORD(v25) = v18;
      v20 = snwprintf_s(v5, v19, (unsigned int)(v19 - 1), L"%s_%u%s", v6, v25, Block);
      if ( v20 < 0 || v20 >= (unsigned int)v19 )
      {
        v8 = -2147024774;
        v23 = 2147942522LL;
        goto LABEL_33;
      }
      v22 = CreateFileForWrite(v5, &BufferCount[1]);
      v21 = 0LL;
      v8 = v22;
      if ( v22 >= 0 )
        break;
      if ( v22 != -2147024816 )
      {
        v23 = (unsigned int)v22;
LABEL_33:
        LogErrorFxn(v21, v23);
        v2 = *(_QWORD *)&BufferCount[1];
        goto LABEL_38;
      }
      ++v18;
    }
    v8 = 0;
    *a2 = *(_QWORD *)&BufferCount[1];
  }
  else
  {
    LogErrorFxn(v17, (unsigned int)v16);
    v6 = v29;
  }
LABEL_38:
  free(v5);
  free(v6);
  free(Block);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v2);
  return v8;
}
