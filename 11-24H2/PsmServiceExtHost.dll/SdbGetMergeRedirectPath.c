/*
 * XREFs of SdbGetMergeRedirectPath
 * Callers:
 *     SdbGetMergeStubPath
 *     SdbOpenDatabaseEx
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslPathGetFileNamePart
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpGetMergeSdbsSupported
 */

__int64 __fastcall SdbGetMergeRedirectPath(_QWORD *a1, int *a2, int a3, WCHAR *a4)
{
  int v7; // esi
  int MergeRedirectPathInternal; // ebx
  const wchar_t *FileNamePart; // rax
  void *v11; // rax
  int v12; // eax
  void *v13[2]; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+70h] [rbp+30h] BYREF
  int v15; // [rsp+80h] [rbp+40h]

  v15 = a3;
  v14 = 0;
  v13[0] = 0LL;
  v7 = 0;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  *a1 = 0LL;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( !(unsigned int)SdbpGetMergeSdbsSupported() )
  {
    MergeRedirectPathInternal = -1073741772;
    goto LABEL_20;
  }
  MergeRedirectPathInternal = SdbpGetMergeRedirectPathInternal(v13, &v14, 1, a4);
  if ( MergeRedirectPathInternal >= 0 )
  {
    if ( v14 )
    {
      v7 = 1;
    }
  }
  else if ( MergeRedirectPathInternal != -1073741772 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetMergeRedirectPath",
      2103LL,
      (__int64)"SdbpGetMergeRedirectPathInternal failed[%x]",
      MergeRedirectPathInternal);
    goto LABEL_20;
  }
  if ( !v15 || !v7 )
  {
    if ( v13[0] )
    {
      AslFree(NtCurrentPeb()->ProcessHeap, v13[0]);
    }
    v12 = SdbpGetMergeRedirectPathInternal(v13, 0LL, 0, a4);
    MergeRedirectPathInternal = v12;
    if ( v12 < 0 )
    {
      if ( v12 != -1073741772 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbGetMergeRedirectPath",
          2118LL,
          (__int64)"SdbpGetMergeRedirectPathInternal failed[%x]",
          v12);
      }
      goto LABEL_20;
    }
    goto LABEL_17;
  }
  FileNamePart = AslPathGetFileNamePart(a4);
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbGetMergeRedirectPath",
    2127LL,
    (__int64)"Handled Error: MergeSdb staged deletion feature was used, probably to prevent sdb mismatch error. SdbName: [%ls].",
    FileNamePart);
  if ( v13[0] )
  {
    if ( MergeRedirectPathInternal < 0 )
    {
LABEL_20:
      if ( v13[0] )
      {
        AslFree(NtCurrentPeb()->ProcessHeap, v13[0]);
      }
      return (unsigned int)MergeRedirectPathInternal;
    }
LABEL_17:
    v11 = v13[0];
    v13[0] = 0LL;
    *a1 = v11;
    if ( a2 )
    {
      *a2 = v7;
    }
    MergeRedirectPathInternal = 0;
    goto LABEL_20;
  }
  return (unsigned int)-1073741772;
}
