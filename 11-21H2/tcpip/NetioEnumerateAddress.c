/*
 * XREFs of NetioEnumerateAddress @ 0x1C00BCBC4
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C00A8040 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C0198ED0 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x1C009DC1C (FillAddressEntry.c)
 *     GetModuleIdFromFamily @ 0x1C009DDB0 (GetModuleIdFromFamily.c)
 *     NetioAllocateMibTable @ 0x1C00BCDCC (NetioAllocateMibTable.c)
 *     ValidateAddressFamily @ 0x1C00BCF4C (ValidateAddressFamily.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int16 *v5; // r12
  unsigned int v6; // r15d
  __int16 *v7; // rax
  __int64 *v8; // r13
  __int64 v9; // r14
  __int16 v10; // cx
  int v11; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11
  int Table; // eax
  int v18; // ebx
  __int64 v19; // rcx
  _DWORD *v20; // rdi
  unsigned int *v21; // r15
  __int64 v22; // rbx
  int v23; // r13d
  int v25; // esi
  unsigned int v26; // r14d
  int v27; // r8d
  int v28; // [rsp+68h] [rbp-49h]
  __int64 v29; // [rsp+78h] [rbp-39h] BYREF
  __int64 v30; // [rsp+80h] [rbp-31h]
  _DWORD *v31; // [rsp+88h] [rbp-29h] BYREF
  __int128 v32; // [rsp+90h] [rbp-21h]
  __int128 v33; // [rsp+A0h] [rbp-11h]
  __int128 v34; // [rsp+B0h] [rbp-1h] BYREF
  _OWORD v35[4]; // [rsp+C0h] [rbp+Fh]
  int v36; // [rsp+120h] [rbp+6Fh]

  v4 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v35[0] = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  if ( !a4 || !(unsigned __int8)ValidateAddressFamily(0LL) )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v29;
  v30 = (__int64)FamilyTable;
  v9 = 2LL;
  do
  {
    v10 = *v7;
    if ( FamilyTable[1 - v6] )
    {
      v11 = 16;
      if ( v10 != 2 )
        v11 = 24;
      ModuleIdFromFamily = GetModuleIdFromFamily(v10);
      LOBYTE(v28) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                10LL,
                v14,
                v11,
                (char *)&v35[-1] + 8 * v6,
                28,
                v16,
                8,
                v15,
                8,
                v13,
                v28);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_24;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (__int16 *)(v30 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v30 += 2LL;
  }
  while ( v6 < 2 );
  v19 = (unsigned int)(v29 + HIDWORD(v29));
  if ( (unsigned int)v19 < (unsigned int)v29 )
  {
    v18 = 534;
    goto LABEL_24;
  }
  v18 = NetioAllocateMibTable(v19, 80LL, &v31, 24LL);
  if ( v18 < 0 )
  {
    do
    {
LABEL_24:
      NsiFreeTable(
        *(_QWORD *)((char *)v35 + v4),
        *(_QWORD *)((char *)&v35[-1] + v4),
        *(_QWORD *)((char *)&v33 + v4),
        *(_QWORD *)((char *)&v32 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return (unsigned int)v18;
  }
  v20 = v31;
  v21 = (unsigned int *)&v29;
  v36 = 0;
  v22 = 0LL;
  v30 = 2LL;
  do
  {
    v23 = 16;
    if ( *v5 != 2 )
      v23 = 24;
    if ( *v21 )
    {
      v25 = v36;
      v26 = 0;
      do
      {
        v27 = v25++;
        FillAddressEntry(
          *v5,
          0,
          (__int64)v20 + (unsigned int)(80 * v27) + 8,
          *(_QWORD *)((char *)v35 + v22) + v26 * v23,
          *(_QWORD *)((char *)&v35[-1] + v22) + 28 * v26,
          (int *)(8 * v26 + *(_QWORD *)((char *)&v33 + v22)),
          (_DWORD *)(8 * v26 + *(_QWORD *)((char *)&v32 + v22)));
        ++v26;
      }
      while ( v26 < *v21 );
      v36 = v25;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v35 + v22),
      *(_QWORD *)((char *)&v35[-1] + v22),
      *(_QWORD *)((char *)&v33 + v22),
      *(_QWORD *)((char *)&v32 + v22));
    ++v5;
    ++v21;
    v22 += 8LL;
    --v30;
  }
  while ( v30 );
  *v20 = v36;
  *a4 = v20;
  return 0LL;
}
