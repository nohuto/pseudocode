/*
 * XREFs of VerpQueryValue @ 0x18003BA30
 * Callers:
 *     VerQueryValueW @ 0x18003BA10 (VerQueryValueW.c)
 *     VerQueryValueA @ 0x180103A50 (VerQueryValueA.c)
 * Callees:
 *     CheckSpecialLocales @ 0x18000CB10 (CheckSpecialLocales.c)
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetSortNode @ 0x18000FE80 (GetSortNode.c)
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
 *     FindLocaleHashNode @ 0x18003C610 (FindLocaleHashNode.c)
 *     VerpQueryValue16 @ 0x180109ACC (VerpQueryValue16.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, _QWORD *a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rsi
  unsigned __int16 *v7; // r15
  unsigned __int16 v8; // ax
  int v9; // r10d
  __int64 v10; // rbx
  unsigned int v11; // r9d
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  _WORD *v14; // rax
  int v15; // r8d
  __int64 v16; // r14
  unsigned int v17; // ecx
  __int64 v18; // r12
  unsigned int v19; // ecx
  unsigned __int16 *v20; // r12
  WCHAR v21; // ax
  WCHAR *v23; // rdi
  PWCH v25; // rcx
  unsigned int v26; // r13d
  __int64 v27; // r15
  unsigned int v28; // r8d
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  _WORD *v32; // rax
  int v33; // edx
  DWORD v34; // ebx
  unsigned int v35; // ecx
  _DWORD *v36; // rax
  __int64 LocaleHashNode; // rdi
  __int16 *v38; // rdi
  PVOID SortNode; // rax
  int v40; // eax
  NTSTATUS v41; // eax
  __int64 v42; // r9
  unsigned int v43; // edx
  int v44; // r8d
  unsigned int v45; // edx
  int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // edi
  unsigned int v49; // eax
  int Length; // r14d
  __int64 v51; // rcx
  PWCH v52; // [rsp+58h] [rbp-29h]
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-21h] BYREF
  _STRING DestinationString; // [rsp+70h] [rbp-11h] BYREF
  _QWORD v55[4]; // [rsp+80h] [rbp-1h] BYREF

  Buffer = (PWCH)a2;
  v7 = a1;
  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( a4 )
    *a4 = 0;
  v8 = a1[2];
  if ( v8 == 21334 )
    return VerpQueryValue16(a1);
  if ( v8 )
    return 0LL;
  v9 = a5;
  if ( a5 )
    goto LABEL_6;
  RtlInitAnsiString(&DestinationString, a2);
  v41 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
  if ( v41 < 0 )
  {
    SetLastError_0(v41);
    return 0LL;
  }
  Buffer = UnicodeString.Buffer;
  v9 = 0;
LABEL_6:
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v34 = 13;
    goto LABEL_48;
  }
  v10 = -1LL;
LABEL_8:
  while ( *Buffer == 92 )
    ++Buffer;
  v11 = *v7;
  if ( v11 < 8 )
    goto LABEL_47;
  v12 = ((unsigned __int64)*v7 - 6) >> 1;
  if ( v7 == (unsigned __int16 *)-6LL || v12 > 0x7FFFFFFF )
    goto LABEL_47;
  v13 = ((unsigned __int64)*v7 - 6) >> 1;
  v14 = v7 + 3;
  if ( v12 )
  {
    do
    {
      if ( !*v14 )
        break;
      ++v14;
      --v13;
    }
    while ( v13 );
  }
  v15 = v13 ? v12 - v13 : 0;
  if ( !v13 )
    goto LABEL_47;
  v16 = v7[1];
  v17 = v16 + ((2 * v15 + 11) & 0xFFFFFFFC);
  if ( v17 > v11 )
    goto LABEL_47;
  v18 = *v7;
  v19 = (v17 + 3) & 0xFFFFFFFC;
  if ( v19 < v11 )
    v18 = v19;
  v20 = (unsigned __int16 *)((char *)v7 + v18);
  if ( !v20 )
  {
LABEL_47:
    v9 = a5;
    v34 = 1813;
LABEL_48:
    if ( !v9 )
      RtlFreeUnicodeString(&UnicodeString);
    SetLastError_0(v34);
    return 0LL;
  }
  v21 = *Buffer;
  if ( *Buffer )
  {
    v25 = Buffer;
    v52 = Buffer;
    do
    {
      if ( v21 == 92 )
        break;
      v21 = Buffer[1];
      ++Buffer;
    }
    while ( v21 );
    v26 = (_DWORD)v7 + v11;
    v27 = Buffer - v25;
    while ( 1 )
    {
      v28 = v26 - (_DWORD)v20;
      if ( (int)(v26 - (_DWORD)v20) < 8 )
        goto LABEL_47;
      v29 = *v20;
      if ( (unsigned int)v29 < 8 )
        goto LABEL_47;
      if ( (unsigned int)v29 > v28 )
        goto LABEL_47;
      v30 = (unsigned __int64)(v29 - 6) >> 1;
      if ( v20 == (unsigned __int16 *)-6LL || v30 > 0x7FFFFFFF )
        goto LABEL_47;
      v31 = (unsigned __int64)(v29 - 6) >> 1;
      v32 = v20 + 3;
      if ( v30 )
      {
        do
        {
          if ( !*v32 )
            break;
          ++v32;
          --v31;
        }
        while ( v31 );
      }
      v33 = v31 ? v30 - v31 : 0;
      if ( !v31 )
        goto LABEL_47;
      v35 = v20[1] + ((2 * v33 + 11) & 0xFFFFFFFC);
      if ( v35 > *v20 )
        goto LABEL_47;
      if ( ((v35 + 3) & 0xFFFFFFFC) < v28 )
        v28 = (v35 + 3) & 0xFFFFFFFC;
      if ( !(unsigned __int16 *)((char *)v20 + v28) )
        goto LABEL_47;
      v36 = CheckSpecialLocales(0x7Fu);
      if ( !v36 )
      {
        LocaleHashNode = *((_QWORD *)P + 127);
        if ( LocaleHashNode )
        {
          do
          {
            if ( *(_DWORD *)LocaleHashNode == 127 )
              break;
            LocaleHashNode = *(_QWORD *)(LocaleHashNode + 88);
          }
          while ( LocaleHashNode );
          if ( LocaleHashNode )
            goto LABEL_59;
        }
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        LocaleHashNode = FindLocaleHashNode(127LL);
        if ( !LocaleHashNode )
          LocaleHashNode = MakeLocHashNode(v51);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( LocaleHashNode )
LABEL_59:
          v36 = *(_DWORD **)(LocaleHashNode + 104);
        else
          v36 = 0LL;
        if ( !v36 )
          goto LABEL_62;
      }
      v38 = (__int16 *)*((_QWORD *)v36 + 4);
      if ( !v38 )
        goto LABEL_62;
      if ( !g_definedDefaultSortVersion )
      {
        v55[0] = 32LL;
        memset(&v55[1], 0, 24);
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !g_definedDefaultSortVersion )
        {
          if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v55) && QueryRegSortVersionDll((__int64)v55, 0LL, 0) )
          {
            v40 = HIDWORD(v55[0]);
          }
          else
          {
            v40 = 256;
            HIDWORD(v55[0]) = 256;
          }
          dword_1803AE2FC = v40 | 0xFF;
          dword_1803AE300 = v40 | 0xFF;
          _InterlockedExchange(&g_definedDefaultSortVersion, 1);
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
      }
      SortNode = GetSortNode(v38, (__int128 *)&g_defaultSortVersion, 0LL);
      if ( SortNode )
      {
        if ( (*((unsigned int (__fastcall **)(PVOID, __int64, PWCH, _QWORD, unsigned __int16 *, int, _QWORD, _QWORD))SortNode
              + 30))(
               SortNode,
               134217729LL,
               v52,
               (unsigned int)v27,
               v20 + 3,
               -1,
               0LL,
               0LL) == 2 )
        {
          v7 = v20;
          goto LABEL_8;
        }
      }
      else
      {
LABEL_62:
        SetLastError_0(0x57u);
      }
      v20 = (unsigned __int16 *)((char *)v20 + ((*v20 + 3LL) & 0xFFFFFFFCLL));
    }
  }
  while ( v7[v10++ + 4] != 0 )
    ;
  v23 = (unsigned __int16 *)((char *)v7 + ((2 * (_DWORD)v10 + 11) & 0xFFFFFFFC));
  if ( !(_WORD)v16 || v7[2] && (unsigned int)v16 < 2 )
    v23 = &v7[v10 + 3];
  *a3 = v23;
  if ( !a5 )
  {
    RtlFreeUnicodeString(&UnicodeString);
    if ( v7[2] )
    {
      if ( (_DWORD)v16 )
      {
        v42 = *a1;
        v43 = v42 + 3;
        v44 = *(_DWORD *)((char *)a1 + (((_DWORD)v42 + 3) & 0xFFFFFFFC));
        if ( v44 == 1479689542 )
          v45 = v43 & 0xFFFFFFFC;
        else
          v45 = (v43 >> 1) & 0x7FFFFFFE;
        v46 = 2 * v16;
        if ( 2 * v16 >= (unsigned __int64)(*v7 - ((2 * (_DWORD)v10 + 11) & 0xFFFFFFFC)) )
          v46 = *v7 - ((2 * v10 + 11) & 0xFFFFFFFC);
        v47 = v46 & 0xFFFFFFFE;
        UnicodeString.MaximumLength = v47;
        if ( v47 )
          UnicodeString.Length = v47 - 2;
        else
          UnicodeString.Length = 0;
        UnicodeString.Buffer = v23;
        v48 = (_DWORD)v23 - (_DWORD)a1;
        v49 = v48 + 4;
        if ( v44 != 1479689542 )
          v49 = v48 >> 1;
        DestinationString.Buffer = (char *)a1 + ((v42 + 3) & 0xFFFFFFFCLL) + v49;
        if ( v45 - v49 >= 0xFFFF )
          DestinationString.MaximumLength = -1;
        else
          DestinationString.MaximumLength = v45 - v49;
        if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
        {
          SetLastError_0(0xDu);
          return 0LL;
        }
        Length = DestinationString.Length;
        *a3 = DestinationString.Buffer;
        LODWORD(v16) = Length + 1;
      }
    }
  }
  if ( a4 )
    *a4 = v16;
  SetLastError_0(0);
  return 1LL;
}
