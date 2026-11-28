/*
 * XREFs of FileTimeToLocalFileTime @ 0x18000C280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FileTimeToLocalFileTime(const FILETIME *lpFileTime, LPFILETIME lpLocalFileTime)
{
  LARGE_INTEGER *v2; // r9
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  FILETIME v7; // [rsp+38h] [rbp+10h]

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    RtlGetSystemTimeAndBias((KSYSTEM_TIME *)&v6, 0LL, 0LL, v2);
  }
  else
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(BaseStaticServerData + 2492);
      if ( HIDWORD(v6) == *(_DWORD *)(BaseStaticServerData + 2500) )
        break;
      _mm_pause();
    }
  }
  v7 = *lpFileTime;
  *lpLocalFileTime = (struct _FILETIME)(*(_QWORD *)&v7 - v6);
  return 1;
}
