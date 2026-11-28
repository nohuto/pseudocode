/*
 * XREFs of QueryRegSortVersionDll @ 0x180011A10
 * Callers:
 *     ChrCmpIW @ 0x18000AF00 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     SortCompareString @ 0x18000FCA0 (SortCompareString.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     IsDefaultVersion @ 0x180011DC0 (IsDefaultVersion.c)
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     DefaultSortVersion @ 0x18003ADA0 (DefaultSortVersion.c)
 *     VersionValue @ 0x18003AE60 (VersionValue.c)
 *     VerpQueryValue @ 0x18003BA30 (VerpQueryValue.c)
 *     StrChrIW @ 0x18003C0A0 (StrChrIW.c)
 *     StrCmpIW @ 0x18003C360 (StrCmpIW.c)
 *     lstrcmpiW @ 0x18003D850 (lstrcmpiW.c)
 *     CreateSortVersionDllTableEntry @ 0x180097228 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x1800B5440 (SortFindString.c)
 *     FindNLSString @ 0x1800C19A0 (FindNLSString.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall QueryRegSortVersionDll(__int64 a1, wchar_t *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  size_t v4; // r15
  _WORD *v7; // rcx
  __int64 v8; // rdx
  __int16 v9; // ax
  _WORD *v10; // rax
  __int64 v11; // rcx
  _WORD *v12; // rax
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  char *v16; // r9
  __int16 v17; // cx
  char *v18; // rcx
  _WORD *v19; // rax
  HANDLE v20; // rbx
  NTSTATUS ValueKey; // r8d
  __int64 v22; // r9
  bool v23; // sf
  __int64 v24; // rax
  const wchar_t *v25; // r8
  ULONG v27; // ecx
  unsigned int v28; // ebx
  _WORD *v29; // rcx
  unsigned int i; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int16 v33; // ax
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  v4 = a3;
  if ( !hSortingKey )
  {
    *(_QWORD *)v3 = 0LL;
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x50) = 0;
    v7 = (_WORD *)(v3 + 1168);
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 0LL;
    v8 = 512LL;
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = 0LL;
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
    do
    {
      if ( v8 == -2147483134 )
        break;
      v9 = *(wchar_t *)((char *)&aRegistryMachin_1[-584] + (_QWORD)v7 - v3);
      if ( !v9 )
        break;
      *v7++ = v9;
      --v8;
    }
    while ( v8 );
    v10 = v7 - 1;
    if ( v8 )
      v10 = v7;
    *v10 = 0;
    if ( !v8 )
      goto LABEL_22;
    v11 = 512LL;
    v12 = (_WORD *)(v3 + 1168);
    do
    {
      if ( !*v12 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 );
    if ( !v11 )
      goto LABEL_22;
    v13 = v11;
    v14 = v3 + 1168 + 2 * (512 - v11);
    v15 = 2147483646LL;
    v16 = (char *)L"\\Nls\\Sorting\\Versions" - v14;
    do
    {
      if ( !v15 )
        break;
      v17 = *(_WORD *)&v16[v14];
      if ( !v17 )
        break;
      *(_WORD *)v14 = v17;
      --v15;
      v14 += 2LL;
      --v13;
    }
    while ( v13 );
    v18 = (char *)(v14 - 2);
    if ( v13 )
      v18 = (char *)v14;
    *(_WORD *)v18 = 0;
    if ( !v13 )
      goto LABEL_22;
    RtlInitUnicodeString((PUNICODE_STRING)(v3 + 24), (PCWSTR)(v3 + 1168));
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 48;
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                               + 24;
    *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = 0LL;
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 64;
    *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
    if ( NtOpenKey(
           (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL),
           0x20019u,
           (POBJECT_ATTRIBUTES)(v3 + 40)) < 0 )
    {
      *(_QWORD *)v3 = 0LL;
LABEL_22:
      SetLastError_0(0x3F1u);
      return 0LL;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hSortingKey, *(_QWORD *)v3, 0LL) )
      NtClose(*(HANDLE *)v3);
  }
  v27 = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 1168;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 34079240LL;
  v28 = 260;
  if ( RtlIntegerToUnicodeString(v27, 0x10u, (PUNICODE_STRING)(v3 + 8)) < 0 )
    return 0LL;
  v29 = (_WORD *)(v3 + 640);
  for ( i = *(unsigned __int16 *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) >> 1; i < 8; ++i )
  {
    if ( !v28 )
      return 0LL;
    *v29++ = 48;
    --v28;
  }
  v31 = v28;
  if ( !v28 || v28 > 0x7FFFFFFFuLL )
    return 0LL;
  v32 = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) - (_QWORD)v29;
  do
  {
    if ( !(v31 + 2147483646LL - v28) )
      break;
    v33 = *(_WORD *)((char *)v29 + v32);
    if ( !v33 )
      break;
    *v29++ = v33;
    --v31;
  }
  while ( v31 );
  v19 = v29 - 1;
  if ( v31 )
    v19 = v29;
  *v19 = 0;
  if ( !v31 )
    return 0LL;
  v20 = hSortingKey;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28C) = 7864440;
  *(_DWORD *)v3 = 0;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x18) = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)(v3 + 24), (PCWSTR)(v3 + 640));
  memset_0((void *)(v3 + 96), 0, 0x214uLL);
  ValueKey = NtQueryValueKey(
               v20,
               (PUNICODE_STRING)(v3 + 24),
               KeyValueFullInformation,
               (PVOID)(v3 + 96),
               0x214u,
               (PULONG)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
  if ( (unsigned int)*(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x64) != 1 )
    return 0LL;
  v22 = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x68);
  v23 = ValueKey < 0;
  if ( ValueKey >= 0 )
  {
    v24 = *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C);
    if ( (v24 & 1) != 0
      || (unsigned int)v24 < 2
      || *(_WORD *)((unsigned int)v22 + v3 + 96 + 2 * ((unsigned __int64)(unsigned int)v24 >> 1) - 2) )
    {
      return 0LL;
    }
    v23 = ValueKey < 0;
  }
  if ( !v23 )
    ValueKey = 0;
  if ( ValueKey )
    return 0LL;
  v25 = (const wchar_t *)((unsigned int)v22 + v3 + 96);
  return *v25 && (!a2 || !(_DWORD)v4 || StringCchCopyW(a2, v4, v25) >= 0);
}
