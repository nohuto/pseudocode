/*
 * XREFs of ?GetStreamInfo@FileHelpers@Windows@@YAJPEAXPEAPEAU_FILE_STREAM_INFO@@@Z @ 0x1802CFF20
 * Callers:
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___ @ 0x1802CF69C (Windows--FileHelpers--ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 */

signed int __fastcall Windows::FileHelpers::GetStreamInfo(HANDLE hFile, _QWORD *a2, struct _FILE_STREAM_INFO **a3)
{
  __int64 v5; // rdi
  SIZE_T v6; // rsi
  HLOCAL v7; // rbx
  signed int result; // eax

  *a2 = 0LL;
  v5 = 1024LL;
  v6 = 1056LL;
  v7 = LocalAlloc(0x40u, 0x420uLL);
  if ( v7 )
  {
    while ( !GetFileInformationByHandleEx(hFile, FileStreamInfo, v7, v6) )
    {
      result = ResultFromKnownLastError();
      if ( result != -2147024662 )
        goto LABEL_8;
      v6 += v5;
      v7 = LocalReAlloc(v7, v6, 0x42u);
      if ( !v7 )
        goto LABEL_7;
      v5 *= 2LL;
    }
    result = 0;
  }
  else
  {
LABEL_7:
    result = -2147024882;
  }
LABEL_8:
  if ( result < 0 )
    v7 = 0LL;
  *a2 = v7;
  return result;
}
