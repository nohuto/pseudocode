/*
 * XREFs of SdbGetMergeStubPath
 * Callers:
 *     SdbInitDatabaseEx
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     SdbGetMergeRedirectPath
 *     SdbpGetManifestedMergeStubAlloc
 */

__int64 __fastcall SdbGetMergeStubPath(unsigned __int16 **a1, const wchar_t *a2)
{
  unsigned int v5; // ebx
  const wchar_t *FileNamePart; // rax
  int ManifestedMergeStubAlloc; // eax
  unsigned __int16 *v8; // rdi
  int MergeRedirectPath; // eax
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int16 *v12; // [rsp+60h] [rbp+30h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  v5 = -1073741772;
  FileNamePart = AslPathGetFileNamePart(a2);
  if ( FileNamePart != a2 )
  {
    ManifestedMergeStubAlloc = SdbpGetManifestedMergeStubAlloc(&v11, FileNamePart);
    v5 = ManifestedMergeStubAlloc;
    if ( ManifestedMergeStubAlloc != -1073741772 )
    {
      if ( ManifestedMergeStubAlloc >= 0 )
      {
        v8 = v11;
        MergeRedirectPath = SdbGetMergeRedirectPath(&v12, v11);
        v5 = MergeRedirectPath;
        if ( MergeRedirectPath == -1073741772 )
        {
          *a1 = v8;
          v8 = 0LL;
          v11 = 0LL;
        }
        else
        {
          if ( MergeRedirectPath < 0 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbGetMergeStubPath",
              1253LL,
              (__int64)"Failed to get manifested stub [%x]",
              MergeRedirectPath);
            goto LABEL_8;
          }
          v10 = v12;
          v12 = 0LL;
          *a1 = v10;
        }
        v5 = 0;
        goto LABEL_8;
      }
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbGetMergeStubPath",
        1237LL,
        (__int64)"Failed to get manifested stub [%x]",
        ManifestedMergeStubAlloc);
    }
    v8 = v11;
LABEL_8:
    if ( v8 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v11);
    }
    if ( v12 )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v12);
    }
  }
  return v5;
}
