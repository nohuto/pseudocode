/*
 * XREFs of _anonymous_namespace_::Remover::FindFirstFileW @ 0x1800C6D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     GetLastError_0 @ 0x1800F08A5 (GetLastError_0.c)
 *     FindFirstFileW_0 @ 0x1800F0F19 (FindFirstFileW_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

ULONG __fastcall anonymous_namespace_::Remover::FindFirstFileW(__int64 a1, const WCHAR *a2, _QWORD *a3, _OWORD *a4)
{
  DWORD LastError_0; // ebp
  HANDLE FirstFileW_0; // rbx
  const WCHAR *v10; // rax
  __int64 v11; // rcx
  char v12; // di
  unsigned __int64 v13; // rsi
  __int64 (__fastcall *v14)(const WCHAR *, __int64, _QWORD, _QWORD); // rax
  NTSTATUS v16; // ecx
  unsigned __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rdx
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-2A8h] BYREF

  LastError_0 = 0;
  FirstFileW_0 = FindFirstFileW_0(a2, &FindFileData);
  if ( FirstFileW_0 != (HANDLE)-1LL )
  {
LABEL_22:
    *a3 = FirstFileW_0;
    p_FindFileData = &FindFileData;
    v21 = 4LL;
    do
    {
      a4 += 8;
      v22 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v23 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
      *(a4 - 8) = v22;
      v24 = *(_OWORD *)&p_FindFileData[-1].cFileName[226];
      *(a4 - 7) = v23;
      v25 = *(_OWORD *)&p_FindFileData[-1].cFileName[234];
      *(a4 - 6) = v24;
      v26 = *(_OWORD *)&p_FindFileData[-1].cFileName[242];
      *(a4 - 5) = v25;
      v27 = *(_OWORD *)&p_FindFileData[-1].cFileName[250];
      *(a4 - 4) = v26;
      v28 = *(_OWORD *)&p_FindFileData[-1].cFileName[258];
      *(a4 - 3) = v27;
      v29 = *(_OWORD *)&p_FindFileData[-1].cAlternateFileName[6];
      *(a4 - 2) = v28;
      *(a4 - 1) = v29;
      --v21;
    }
    while ( v21 );
    v30 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
    *a4 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
    v31 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
    a4[1] = v30;
    v32 = *(_OWORD *)&p_FindFileData->cFileName[2];
    a4[2] = v31;
    v33 = *(_OWORD *)&p_FindFileData->cFileName[10];
    a4[3] = v32;
    a4[4] = v33;
    return LastError_0;
  }
  LastError_0 = GetLastError_0();
  if ( a2 )
  {
    v10 = a2;
    v11 = 0x8000LL;
    while ( *v10 )
    {
      ++v10;
      if ( !--v11 )
      {
        v16 = -1073741811;
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        goto LABEL_8;
      }
    }
    v17 = 0x8000 - v11;
    v18 = 0x8000 - v11;
    v19 = v18 * 2;
    v16 = 0;
LABEL_8:
    if ( v16 >= 0 )
    {
      if ( v17 > 2 && a2[v18 - 1] == 42 && *(const WCHAR *)((char *)a2 + v19 - 4) == 92 )
      {
        v12 = 1;
        *(const WCHAR *)((char *)a2 + v19 - 4) = 0;
      }
      else
      {
        v12 = 0;
        v18 = v17;
      }
      v13 = v17 - 2;
      v14 = *(__int64 (__fastcall **)(const WCHAR *, __int64, _QWORD, _QWORD))(a1 + 8);
      if ( v14 )
        LastError_0 = v14(a2, 3LL, LastError_0, *(_QWORD *)(a1 + 16));
      if ( v12 )
      {
        a2[v13] = 92;
        *(_DWORD *)&a2[v18 - 1] = 42;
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
    v16 = -1073741811;
  }
  return RtlNtStatusToDosErrorNoTeb(v16);
}
