/*
 * XREFs of Windows::FileHelpers::ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___ @ 0x1802CF69C
 * Callers:
 *     ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802CFDCC (-GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x1802CFF20 (-GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z.c)
 */

__int64 __fastcall Windows::FileHelpers::ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___(
        void *a1,
        __int64 a2,
        struct _FILE_STREAM_INFO **a3)
{
  int StreamInfo; // edi
  unsigned int *v5; // r9
  __int64 v6; // r10
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  HLOCAL hMem; // [rsp+40h] [rbp+18h] BYREF

  StreamInfo = Windows::FileHelpers::GetStreamInfo(a1, &hMem, a3);
  if ( StreamInfo >= 0 )
  {
    v5 = (unsigned int *)hMem;
    if ( hMem )
    {
      do
      {
        if ( **(int **)(a2 + 16) >= 0 )
        {
          v6 = *((_QWORD *)v5 + 2);
          if ( v6 >= **(unsigned int **)(a2 + 8) )
          {
            v7 = -1LL;
            v8 = **(_QWORD **)a2;
            if ( v6 + v8 >= v8 )
              v7 = v6 + v8;
            **(_QWORD **)a2 = v7;
            **(_DWORD **)(a2 + 16) = v6 + v8 < v8 ? 0x80070216 : 0;
          }
        }
        if ( !*v5 )
          break;
        v5 = (unsigned int *)((char *)v5 + *v5);
      }
      while ( v5 );
    }
    LocalFree(hMem);
  }
  return (unsigned int)StreamInfo;
}
