/*
 * XREFs of GetObservanceInfoAtUtcTime
 * Callers:
 *     GetTzObservanceInfo
 *     UtcToTzTime
 * Callees:
 *     __security_check_cookie
 *     FindObservanceInfoAtUtcTime
 *     GetDstDataForYear
 *     memset_0
 */

__int64 __fastcall GetObservanceInfoAtUtcTime(HKEY a1, const SYSTEMTIME *a2, int a3, int *a4, void *a5)
{
  int DstDataForYear; // ebx
  int v10; // eax
  __int64 v11; // rax
  __int64 v13; // [rsp+28h] [rbp-61h]
  _FILETIME FileTime; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int16 v15; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-41h]
  unsigned __int16 v17; // [rsp+50h] [rbp-39h]
  int v18; // [rsp+54h] [rbp-35h]
  int v19; // [rsp+5Ch] [rbp-2Dh]
  __int128 v20; // [rsp+60h] [rbp-29h]
  __int128 v21; // [rsp+70h] [rbp-19h]

  memset_0(&v15, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(a1, a2->wYear, &v15);
  if ( DstDataForYear >= 0 )
  {
    v10 = v17;
    if ( (a3 & 2) != 0 )
    {
      v17 = 0;
      v20 = 0LL;
      v19 = 0;
      v21 = 0LL;
    }
    if ( v10 )
    {
      goto LABEL_10;
    }
    v11 = v20 - v21;
    if ( (_QWORD)v20 == (_QWORD)v21 )
    {
      v11 = *((_QWORD *)&v20 + 1) - *((_QWORD *)&v21 + 1);
    }
    if ( v11 )
    {
LABEL_10:
      FileTime = 0LL;
      SystemTimeToFileTime(a2, &FileTime);
      DstDataForYear = FindObservanceInfoAtUtcTime(
                         (__int64)&v15,
                         (unsigned __int64 *)&FileTime,
                         a3 | 1u,
                         a4,
                         (__int64)a5,
                         v13);
    }
    else
    {
      *a4 = v18;
      if ( a5 )
      {
        memset_0(a5, 0, 0x230uLL);
      }
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)DstDataForYear;
}
