/*
 * XREFs of LocalFileTimeToFileTime @ 0x18000CC30
 * Callers:
 *     sub_1800724D0 @ 0x1800724D0 (sub_1800724D0.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall LocalFileTimeToFileTime(const FILETIME *lpLocalFileTime, LPFILETIME lpFileTime)
{
  LARGE_INTEGER *v2; // r9
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  FILETIME v7; // [rsp+38h] [rbp+10h]

  if ( *(_DWORD *)(qword_180382010 + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v6, 0LL, 0LL, v2);
  }
  else
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(qword_180382010 + 2492);
      if ( HIDWORD(v6) == *(_DWORD *)(qword_180382010 + 2500) )
        break;
      _mm_pause();
    }
  }
  v7 = *lpLocalFileTime;
  *lpFileTime = (struct _FILETIME)(v6 + *(_QWORD *)&v7);
  return 1;
}
