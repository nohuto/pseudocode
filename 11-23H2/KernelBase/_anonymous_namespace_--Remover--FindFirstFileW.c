/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x18015C070
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180018824 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     FindFirstFileExW @ 0x18003DE40 (FindFirstFileExW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _anonymous_namespace_::Remover::Report @ 0x18015C274 (_anonymous_namespace_--Remover--Report.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::FindFirstFileW(__int64 a1, const WCHAR *a2, _QWORD *a3, _OWORD *a4)
{
  DWORD LastError; // ebp
  HANDLE FirstFile; // rsi
  NTSTATUS v10; // eax
  unsigned int v11; // r11d
  unsigned __int64 v13; // rsi
  char v14; // r14
  DWORD v15; // eax
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  unsigned __int64 v29; // [rsp+30h] [rbp-2B8h] BYREF
  _BYTE FindFileData[592]; // [rsp+40h] [rbp-2A8h] BYREF

  LastError = 0;
  FirstFile = FindFirstFileExW(a2, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
  if ( FirstFile != (HANDLE)-1LL )
    goto LABEL_14;
  GetLastError();
  v10 = RtlStringCchLengthW(a2, 0x8000LL, &v29);
  if ( v10 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v10);
  v13 = v29;
  if ( v29 > 2 && a2[v29 - 1] == 42 && a2[v29 - 2] == 92 )
  {
    v14 = 1;
    a2[v29 - 2] = 0;
  }
  else
  {
    v14 = 0;
  }
  v15 = anonymous_namespace_::Remover::Report(a1, a2, 3LL, v11);
  LastError = v15;
  if ( v14 )
  {
    *(_DWORD *)&a2[v13 - 2] = 2752604;
    a2[v13] = 0;
  }
  if ( !v15 )
  {
    FirstFile = FindFirstFileExW(a2, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
    if ( FirstFile != (HANDLE)-1LL || (LastError = GetLastError()) == 0 )
    {
LABEL_14:
      v16 = 4LL;
      *a3 = FirstFile;
      v17 = FindFileData;
      do
      {
        v18 = v17[1];
        *a4 = *v17;
        v19 = v17[2];
        a4[1] = v18;
        v20 = v17[3];
        a4[2] = v19;
        v21 = v17[4];
        a4[3] = v20;
        v22 = v17[5];
        a4[4] = v21;
        v23 = v17[6];
        a4[5] = v22;
        v24 = v17[7];
        v17 += 8;
        a4[6] = v23;
        a4 += 8;
        *(a4 - 1) = v24;
        --v16;
      }
      while ( v16 );
      v25 = v17[1];
      *a4 = *v17;
      v26 = v17[2];
      a4[1] = v25;
      v27 = v17[3];
      a4[2] = v26;
      v28 = v17[4];
      a4[3] = v27;
      a4[4] = v28;
    }
  }
  return LastError;
}
