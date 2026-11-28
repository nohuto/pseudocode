/*
 * XREFs of ApplyDefaultExts @ 0x180272880
 * Callers:
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z @ 0x18009C158 (-CreateParsingBindCtx@CShellExecute@@AEAA-AV-$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 */

__int64 __fastcall ApplyDefaultExts(LPCWSTR lpFileName, unsigned __int64 a2, __int64 a3, void *a4)
{
  unsigned __int64 v6; // rdi
  char *v7; // r14
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  WCHAR *v10; // rdx
  WCHAR v11; // ax
  WCHAR *v12; // rax
  HANDLE FirstFileW; // r12
  __int64 v14; // r13
  unsigned int v15; // ebp
  unsigned int v16; // edi
  PCWSTR *v17; // r15
  unsigned int v18; // ebx
  _OWORD *v19; // rax
  _WIN32_FIND_DATAW *p_FindFileData; // rcx
  __int64 v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  bool v33; // cf
  _OWORD *v34; // rbx
  _OWORD *v35; // rcx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  unsigned int v48; // [rsp+20h] [rbp-508h]
  __int64 v49; // [rsp+28h] [rbp-500h]
  _BYTE v51[592]; // [rsp+40h] [rbp-4E8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+290h] [rbp-298h] BYREF

  if ( a4 )
    memset_0(a4, 0, 0x250uLL);
  v6 = -1LL;
  do
    ++v6;
  while ( lpFileName[v6] );
  if ( a2 <= 5 || v6 > a2 - 5 )
    return 0LL;
  v7 = (char *)&lpFileName[v6];
  v48 = 7;
  v49 = (v7 - (char *)PathFindFileNameW(lpFileName)) >> 1;
  memset_0(v51, 0, sizeof(v51));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v8 = a2 - v6;
  if ( v8 )
  {
    if ( v8 <= 0x7FFFFFFF )
    {
      v9 = v8;
      v10 = (WCHAR *)&lpFileName[v6];
      do
      {
        if ( !(2147483646 - v8 + v9) )
          break;
        v11 = *(WCHAR *)((char *)v10 + (char *)L".*" - v7);
        if ( !v11 )
          break;
        *v10++ = v11;
        --v9;
      }
      while ( v9 );
      v12 = v10 - 1;
      if ( v9 )
        v12 = v10;
      *v12 = 0;
    }
    else
    {
      *(_WORD *)v7 = 0;
    }
  }
  FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    goto LABEL_35;
  v14 = 4LL;
  do
  {
    v15 = 63;
    v16 = 0;
    v17 = (PCWSTR *)&c_aDefExtList;
    do
    {
      if ( ((v15 & 1) != 0 || v16 == 6) && !StrCmpIW(&FindFileData.cFileName[(unsigned int)v49], *v17) )
        break;
      ++v16;
      v15 >>= 1;
      ++v17;
    }
    while ( v16 < 7 );
    v18 = v48;
    if ( v16 < v48 )
    {
      v18 = v16;
      v19 = v51;
      v48 = v16;
      p_FindFileData = &FindFileData;
      v21 = 4LL;
      do
      {
        v22 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
        *v19 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
        v23 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
        v19[1] = v22;
        v24 = *(_OWORD *)&p_FindFileData->cFileName[2];
        v19[2] = v23;
        v25 = *(_OWORD *)&p_FindFileData->cFileName[10];
        v19[3] = v24;
        v26 = *(_OWORD *)&p_FindFileData->cFileName[18];
        v19[4] = v25;
        v27 = *(_OWORD *)&p_FindFileData->cFileName[26];
        v19[5] = v26;
        v28 = *(_OWORD *)&p_FindFileData->cFileName[34];
        p_FindFileData = (_WIN32_FIND_DATAW *)((char *)p_FindFileData + 128);
        v19[6] = v27;
        v19 += 8;
        *(v19 - 1) = v28;
        --v21;
      }
      while ( v21 );
      v29 = *(_OWORD *)&p_FindFileData->ftLastAccessTime.dwHighDateTime;
      *v19 = *(_OWORD *)&p_FindFileData->dwFileAttributes;
      v30 = *(_OWORD *)&p_FindFileData->nFileSizeLow;
      v19[1] = v29;
      v31 = *(_OWORD *)&p_FindFileData->cFileName[2];
      v19[2] = v30;
      v32 = *(_OWORD *)&p_FindFileData->cFileName[10];
      v19[3] = v31;
      v19[4] = v32;
    }
  }
  while ( FindNextFileW(FirstFileW, &FindFileData) );
  FindClose(FirstFileW);
  v33 = v18 < 7;
  v34 = a4;
  if ( !v33 )
  {
LABEL_35:
    *(_WORD *)v7 = 0;
    return 0LL;
  }
  StringCchCopyW(v7, v8, (char *)(&c_aDefExtList)[v48]);
  if ( a4 )
  {
    v35 = v51;
    do
    {
      v36 = v35[1];
      *v34 = *v35;
      v37 = v35[2];
      v34[1] = v36;
      v38 = v35[3];
      v34[2] = v37;
      v39 = v35[4];
      v34[3] = v38;
      v40 = v35[5];
      v34[4] = v39;
      v41 = v35[6];
      v34[5] = v40;
      v42 = v35[7];
      v35 += 8;
      v34[6] = v41;
      v34 += 8;
      *(v34 - 1) = v42;
      --v14;
    }
    while ( v14 );
    v43 = v35[1];
    *v34 = *v35;
    v44 = v35[2];
    v34[1] = v43;
    v45 = v35[3];
    v34[2] = v44;
    v46 = v35[4];
    v34[3] = v45;
    v34[4] = v46;
  }
  return 1LL;
}
