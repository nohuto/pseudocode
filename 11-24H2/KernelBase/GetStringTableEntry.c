/*
 * XREFs of GetStringTableEntry @ 0x180091950
 * Callers:
 *     GetGeoInfoWorker @ 0x18005DB30 (GetGeoInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18005F260 (GetLocaleInfoHelper.c)
 *     GetConstructedLanguageName @ 0x1800911E4 (GetConstructedLanguageName.c)
 *     VerLanguageNameW @ 0x1800913F0 (VerLanguageNameW.c)
 *     GetConstructedLocaleName @ 0x1800915A8 (GetConstructedLocaleName.c)
 *     GetCPInfoExW @ 0x180091750 (GetCPInfoExW.c)
 *     GetConstructedRegionName @ 0x1801134D0 (GetConstructedRegionName.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801349A0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FindResourceExW @ 0x1800935F0 (FindResourceExW.c)
 *     LoadResource @ 0x180093A40 (LoadResource.c)
 *     SizeofResource @ 0x1800DE7C0 (SizeofResource.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall GetStringTableEntry(unsigned __int16 a1, void *a2, int a3, int a4)
{
  unsigned int v4; // esi
  __int64 v6; // rdi
  HMODULE v8; // rcx
  __int64 v9; // r10
  DWORD v10; // r9d
  unsigned int v11; // r11d
  unsigned int v12; // ebx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int16 v16; // dx
  int v17; // ebx
  HRSRC v18; // rax
  unsigned __int16 *v19; // rax
  __int64 v20; // rcx
  char *i; // rdx
  char *v22; // rdx
  int v23; // edi
  __int64 result; // rax
  HRSRC v25; // rax
  HRSRC v26; // rbx
  HGLOBAL v27; // rax
  HRSRC Resource; // rax
  HGLOBAL v29; // rax

  v4 = a1;
  v6 = a4;
  RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( !hWinnlsResModule )
    hWinnlsResModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  v8 = hWinnlsResModule;
  if ( !hWinnlsResModule )
    return 0LL;
  if ( !qword_1803AFC60 )
  {
    Resource = FindResourceExW(hWinnlsResModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource && (v29 = LoadResource(hWinnlsResModule, Resource)) != 0LL )
      qword_1803AFC60 = (__int64)v29;
    else
      v29 = (HGLOBAL)qword_1803AFC60;
    if ( !v29 )
      return 0LL;
    v8 = hWinnlsResModule;
  }
  v9 = qword_1803AFC58;
  if ( !qword_1803AFC58 )
  {
    v25 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
    v26 = v25;
    if ( v25 && (v27 = LoadResource(hWinnlsResModule, v25)) != 0LL )
    {
      qword_1803AFC58 = (__int64)v27;
      v10 = SizeofResource(hWinnlsResModule, v26) / 6;
      dword_1803AFC54 = v10;
    }
    else
    {
      v10 = dword_1803AFC54;
    }
    v9 = qword_1803AFC58;
    if ( qword_1803AFC58 )
      goto LABEL_7;
    return 0LL;
  }
  v10 = dword_1803AFC54;
LABEL_7:
  v11 = 0;
  v12 = v10;
  if ( !v10 )
    return 0LL;
  do
  {
    v13 = v11 + ((v12 - v11) >> 1);
    v14 = (unsigned int)(v13 + 1);
    if ( *(unsigned __int16 *)(v9 + 6 * v13) >= v4 )
    {
      v14 = v11;
      v12 = v11 + ((v12 - v11) >> 1);
    }
    v11 = v14;
  }
  while ( (unsigned int)v14 < v12 );
  if ( (unsigned int)v14 >= v10 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6 * v14) != v4 )
    return 0LL;
  if ( *(unsigned __int16 *)(v9 + 6 * v14 + 4) < (int)v6 + 1 )
    return 0LL;
  _mm_lfence();
  v15 = v6 + *(unsigned __int16 *)(qword_1803AFC58 + 6 * v14 + 2);
  v16 = *(_WORD *)(qword_1803AFC60 + 2 * v15);
  if ( !v16 )
    return 0LL;
  v17 = v16 & 0xF;
  v18 = FindResourceExW(
          hWinnlsResModule,
          (LPCWSTR)6,
          (LPCWSTR)(((unsigned __int64)*(unsigned __int16 *)(qword_1803AFC60 + 2 * v15) >> 4) + 1),
          0);
  if ( !v18 )
    return 0LL;
  v19 = (unsigned __int16 *)LoadResource(hWinnlsResModule, v18);
  if ( !v19 )
    return 0LL;
  v20 = *v19;
  for ( i = (char *)(v19 + 1); v17; --v17 )
  {
    v22 = &i[2 * v20];
    v20 = *(unsigned __int16 *)v22;
    i = v22 + 2;
  }
  if ( !(_DWORD)v20 )
    return 0LL;
  v23 = a3 - 1;
  if ( (int)v20 < a3 )
    v23 = v20;
  memcpy_0(a2, i, 2LL * v23);
  result = (unsigned int)v23;
  *((_WORD *)a2 + v23) = 0;
  return result;
}
