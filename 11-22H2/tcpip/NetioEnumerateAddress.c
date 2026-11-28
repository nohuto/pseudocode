/*
 * XREFs of NetioEnumerateAddress @ 0x1C00C7884
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1C009F510 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x1C01A60B0 (IPsecStartOffloadWorker.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C0096A58 (GetModuleIdFromFamily.c)
 *     FillAddressEntry @ 0x1C0097E40 (FillAddressEntry.c)
 *     NetioAllocateMibTable @ 0x1C00C7AB8 (NetioAllocateMibTable.c)
 *     ValidateAddressFamily @ 0x1C00C7B20 (ValidateAddressFamily.c)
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
  _DWORD *v20; // r15
  unsigned int *v21; // r13
  __int64 v22; // rbx
  int v23; // eax
  unsigned int v24; // r9d
  int v26; // r14d
  int v27; // esi
  int v28; // r8d
  int v29; // [rsp+68h] [rbp-59h]
  __int64 v30; // [rsp+78h] [rbp-49h] BYREF
  __int64 v31; // [rsp+80h] [rbp-41h]
  _DWORD *v32; // [rsp+88h] [rbp-39h] BYREF
  __int128 v33; // [rsp+90h] [rbp-31h]
  __int128 v34; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v35; // [rsp+B0h] [rbp-11h]
  _OWORD v36[5]; // [rsp+C0h] [rbp-1h]
  int v37; // [rsp+130h] [rbp+6Fh]
  unsigned int v38; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v36[0] = 0LL;
  if ( !a4 || !(unsigned __int8)ValidateAddressFamily(0LL) )
    return 3221225485LL;
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v30;
  v31 = (__int64)FamilyTable;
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
      LOBYTE(v29) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                10LL,
                v14,
                v11,
                (char *)&v34 + 8 * v6,
                28,
                v16,
                8,
                v15,
                8,
                v13,
                v29);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_24;
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (__int16 *)(v31 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v31 += 2LL;
  }
  while ( v6 < 2 );
  v19 = (unsigned int)(v30 + HIDWORD(v30));
  if ( (unsigned int)v19 < (unsigned int)v30 )
  {
    v18 = 534;
    goto LABEL_24;
  }
  v18 = NetioAllocateMibTable(v19, 80LL, &v32, 24LL);
  if ( v18 < 0 )
  {
    do
    {
LABEL_24:
      NsiFreeTable(
        *(_QWORD *)((char *)&v36[-1] + v4),
        *(_QWORD *)((char *)&v34 + v4),
        *(_QWORD *)((char *)&v33 + v4),
        *(_QWORD *)((char *)v36 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return (unsigned int)v18;
  }
  v20 = v32;
  v21 = (unsigned int *)&v30;
  v37 = 0;
  v22 = 0LL;
  v31 = 2LL;
  do
  {
    v23 = 16;
    v38 = 0;
    v24 = 0;
    if ( *v5 != 2 )
      v23 = 24;
    if ( *v21 )
    {
      v26 = v37;
      v27 = v23;
      do
      {
        v28 = v26++;
        FillAddressEntry(
          *v5,
          0,
          (__int64)v20 + (unsigned int)(80 * v28) + 8,
          *(_QWORD *)((char *)&v36[-1] + v22) + v27 * v24,
          *(_QWORD *)((char *)&v34 + v22) + 28 * v24,
          (int *)(8 * v24 + *(_QWORD *)((char *)&v33 + v22)),
          (_DWORD *)(8 * v24 + *(_QWORD *)((char *)v36 + v22)));
        v24 = v38 + 1;
        v38 = v24;
      }
      while ( v24 < *v21 );
      v37 = v26;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)&v36[-1] + v22),
      *(_QWORD *)((char *)&v34 + v22),
      *(_QWORD *)((char *)&v33 + v22),
      *(_QWORD *)((char *)v36 + v22));
    ++v5;
    ++v21;
    v22 += 8LL;
    --v31;
  }
  while ( v31 );
  *v20 = v37;
  *a4 = v20;
  return 0LL;
}
