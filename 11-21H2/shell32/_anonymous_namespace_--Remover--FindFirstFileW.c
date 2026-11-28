/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x180018120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     GetLastError_0 @ 0x18010AD71 (GetLastError_0.c)
 *     FindFirstFileW_0 @ 0x18010B391 (FindFirstFileW_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::FindFirstFileW(__int64 a1, const WCHAR *a2, _QWORD *a3, _OWORD *a4)
{
  DWORD LastError_0; // ebp
  HANDLE FirstFileW_0; // rbx
  const WCHAR *v10; // rax
  __int64 v11; // rcx
  NTSTATUS v12; // edx
  char v13; // bl
  __int64 (__fastcall *v14)(const WCHAR *, __int64, _QWORD, _QWORD); // rax
  unsigned __int64 v16; // rdi
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-2A8h] BYREF

  LastError_0 = 0;
  FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
  if ( FirstFileW_0 != (HANDLE)-1LL )
  {
LABEL_22:
    *a3 = FirstFileW_0;
    p_FindFileData = &FindFileData;
    v18 = 4LL;
    do
    {
      a4 += 8;
      v19 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v20 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
      *(a4 - 8) = v19;
      v21 = *(_OWORD *)&p_FindFileData[-1].cFileName[226];
      *(a4 - 7) = v20;
      v22 = *(_OWORD *)&p_FindFileData[-1].cFileName[234];
      *(a4 - 6) = v21;
      v23 = *(_OWORD *)&p_FindFileData[-1].cFileName[242];
      *(a4 - 5) = v22;
      v24 = *(_OWORD *)&p_FindFileData[-1].cFileName[250];
      *(a4 - 4) = v23;
      v25 = *(_OWORD *)&p_FindFileData[-1].cFileName[258];
      *(a4 - 3) = v24;
      v26 = *(_OWORD *)&p_FindFileData[-1].cAlternateFileName[6];
      *(a4 - 2) = v25;
      *(a4 - 1) = v26;
      --v18;
    }
    while ( v18 );
    v27 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
    *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
    v28 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
    a4[1] = v27;
    v29 = *(_OWORD *)&p_FindFileData->cFileName[2];
    a4[2] = v28;
    v30 = *(_OWORD *)&p_FindFileData->cFileName[10];
    a4[3] = v29;
    a4[4] = v30;
    return LastError_0;
  }
  LastError_0 = GetLastError_0();
  if ( a2 )
  {
    v10 = a2;
    v11 = 0x8000LL;
    v12 = 0;
    while ( *v10 )
    {
      ++v10;
      if ( !--v11 )
      {
        v12 = -1073741811;
        v16 = 0LL;
        goto LABEL_8;
      }
    }
    v16 = 0x8000 - v11;
LABEL_8:
    if ( v12 >= 0 )
    {
      if ( v16 > 2 && a2[v16 - 1] == 42 && a2[v16 - 2] == 92 )
      {
        v13 = 1;
        a2[v16 - 2] = 0;
      }
      else
      {
        v13 = 0;
      }
      v14 = *(__int64 (__fastcall **)(const WCHAR *, __int64, _QWORD, _QWORD))(a1 + 8);
      if ( v14 )
        LastError_0 = v14(a2, 3LL, LastError_0, *(_QWORD *)(a1 + 16));
      if ( v13 )
      {
        *(_DWORD *)&a2[v16 - 2] = 2752604;
        a2[v16] = 0;
      }
      if ( LastError_0 )
        return LastError_0;
      FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
      if ( FirstFileW_0 == (HANDLE)-1LL )
      {
        LastError_0 = GetLastError_0();
        if ( LastError_0 )
          return LastError_0;
      }
      goto LABEL_22;
    }
  }
  else
  {
    v12 = -1073741811;
  }
  return RtlNtStatusToDosErrorNoTeb(v12);
}
