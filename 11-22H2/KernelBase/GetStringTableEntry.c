/*
 * XREFs of GetStringTableEntry @ 0x180011F70
 * Callers:
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     sub_18003A560 @ 0x18003A560 (sub_18003A560.c)
 *     GetCPInfoExW @ 0x180058200 (GetCPInfoExW.c)
 *     VerLanguageNameW @ 0x1800B0ED0 (VerLanguageNameW.c)
 *     sub_18013DE28 @ 0x18013DE28 (sub_18013DE28.c)
 *     sub_18013E008 @ 0x18013E008 (sub_18013E008.c)
 *     sub_18013E204 @ 0x18013E204 (sub_18013E204.c)
 *     Internal_EnumSystemLanguageGroups @ 0x1801419D0 (Internal_EnumSystemLanguageGroups.c)
 * Callees:
 *     LoadResource @ 0x180012220 (LoadResource.c)
 *     FindResourceExW @ 0x1800122B0 (FindResourceExW.c)
 *     SizeofResource @ 0x180012880 (SizeofResource.c)
 *     LoadLibraryExW @ 0x18002B5E0 (LoadLibraryExW.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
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
  HRSRC Resource; // rax
  HGLOBAL v26; // rax
  __int64 v27; // rcx
  HRSRC v28; // rax
  HRSRC v29; // rbx
  HGLOBAL v30; // rax

  v4 = a1;
  v6 = a4;
  RtlAcquireSRWLockExclusive(&stru_180383BD0);
  if ( !hLibModule )
    hLibModule = LoadLibraryExW(L"winnlsres.dll", 0LL, 2u);
  RtlReleaseSRWLockExclusive(&stru_180383BD0);
  v8 = hLibModule;
  if ( !hLibModule )
    return 0LL;
  if ( !qword_1803835D8 )
  {
    Resource = FindResourceExW(hLibModule, (LPCWSTR)0xA, (LPCWSTR)1, 0);
    if ( Resource )
    {
      v26 = LoadResource(hLibModule, Resource);
      v27 = qword_1803835D8;
      if ( v26 )
        v27 = (__int64)v26;
      qword_1803835D8 = v27;
    }
    else
    {
      v27 = qword_1803835D8;
    }
    if ( !v27 )
      return 0LL;
    v8 = hLibModule;
  }
  v9 = qword_1803835D0;
  if ( qword_1803835D0 )
  {
    v10 = dword_1803835CC;
  }
  else
  {
    v28 = FindResourceExW(v8, (LPCWSTR)0xA, (LPCWSTR)2, 0);
    v29 = v28;
    if ( v28 && (v30 = LoadResource(hLibModule, v28)) != 0LL )
    {
      qword_1803835D0 = (__int64)v30;
      v10 = SizeofResource(hLibModule, v29) / 6;
      dword_1803835CC = v10;
    }
    else
    {
      v10 = dword_1803835CC;
    }
    v9 = qword_1803835D0;
    if ( !qword_1803835D0 )
      return 0LL;
  }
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
  v15 = v6 + *(unsigned __int16 *)(qword_1803835D0 + 6 * v14 + 2);
  v16 = *(_WORD *)(qword_1803835D8 + 2 * v15);
  if ( !v16 )
    return 0LL;
  v17 = v16 & 0xF;
  v18 = FindResourceExW(
          hLibModule,
          (LPCWSTR)6,
          (LPCWSTR)(((unsigned __int64)*(unsigned __int16 *)(qword_1803835D8 + 2 * v15) >> 4) + 1),
          0);
  if ( !v18 )
    return 0LL;
  v19 = (unsigned __int16 *)LoadResource(hLibModule, v18);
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
  memcpy(a2, i, 2LL * v23);
  result = (unsigned int)v23;
  *((_WORD *)a2 + v23) = 0;
  return result;
}
