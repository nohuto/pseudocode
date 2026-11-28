/*
 * XREFs of ZippCdeVerify @ 0x180344F9C
 * Callers:
 *     ZipCdeRead @ 0x180344238 (ZipCdeRead.c)
 * Callees:
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 *     ZipCdeGetCompressedSize @ 0x1803441E0 (ZipCdeGetCompressedSize.c)
 *     ZipCdeGetFileName @ 0x1803441F8 (ZipCdeGetFileName.c)
 *     ZippCdeGetOffsetToLfh @ 0x18034495C (ZippCdeGetOffsetToLfh.c)
 */

__int64 __fastcall ZippCdeVerify(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v3; // edx
  __int64 v4; // rcx
  unsigned __int64 CompressedSize; // rax
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // r9
  wchar_t *FileName; // rax
  char *v9; // rdi
  char *v10; // rax
  char *v11; // rax
  char *v12; // rax
  char *v13; // rax
  char *v14; // rax
  unsigned __int16 v16; // [rsp+40h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 116) & 8) != 0 )
    v1 = *(_DWORD *)(a1 + 112);
  else
    v1 = *(unsigned __int16 *)(a1 + 66);
  v2 = 0;
  if ( v1 )
  {
    v2 = -2147467263;
    v3 = -2147467263;
LABEL_37:
    LogErrorFxn(a1, v3);
    return v2;
  }
  ZippCdeGetOffsetToLfh(a1);
  CompressedSize = ZipCdeGetCompressedSize(v4);
  if ( v7 > v6 || CompressedSize > v6 || ~v7 < CompressedSize || CompressedSize + v7 > v6 )
    goto LABEL_36;
  FileName = ZipCdeGetFileName(a1, &v16);
  v9 = (char *)FileName;
  if ( FileName )
  {
    a1 = -1LL;
    do
      ++a1;
    while ( *((_BYTE *)FileName + a1) );
    if ( !v16 || !a1 || v16 != a1 || strpbrk((const char *)FileName, "\\<>:\"|?*") )
      goto LABEL_36;
    a1 = (unsigned int)(unsigned __int8)*v9 - 46;
    if ( *v9 == 46 )
    {
      a1 = (unsigned int)(unsigned __int8)v9[1] - 46;
      if ( v9[1] == 46 )
        a1 = (unsigned __int8)v9[2];
    }
    if ( !(_DWORD)a1 )
      goto LABEL_36;
    v10 = strstr(v9, "../");
    if ( v10 )
    {
      if ( v9 == v10 )
        goto LABEL_36;
    }
    v11 = strstr(v9, "/..");
    if ( v11 )
    {
      if ( !v11[3] )
        goto LABEL_36;
    }
    if ( strstr(v9, "/../") )
      goto LABEL_36;
    a1 = (unsigned int)(unsigned __int8)*v9 - 46;
    if ( *v9 == 46 )
      a1 = (unsigned __int8)v9[1];
    if ( !(_DWORD)a1
      || (v12 = strstr(v9, "./")) != 0LL && v9 == v12
      || (v13 = strstr(v9, "/.")) != 0LL && !v13[2]
      || strstr(v9, "/./")
      || (v14 = strstr(v9, "//")) != 0LL && v9 == v14 )
    {
LABEL_36:
      v3 = -2147024883;
      v2 = -2147024883;
      goto LABEL_37;
    }
  }
  return v2;
}
