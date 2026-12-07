/*
 * XREFs of NetioEnumerateAddress
 * Callers:
 *     IPsecStartOffloadWorker
 *     WfpIpAddressChangeCallback
 * Callees:
 *     FillAddressEntry
 *     GetModuleIdFromFamily
 *     NetioAllocateMibTable
 *     ValidateAddressFamily
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  ADDRESS_FAMILY *v6; // r12
  unsigned int v7; // r15d
  __int16 *v8; // rax
  __int64 *v9; // r13
  __int64 v10; // r14
  __int16 v11; // cx
  int v12; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r10
  __int64 v17; // r11
  int Table; // eax
  int v19; // ebx
  _DWORD *v20; // r15
  unsigned int *v21; // r13
  __int64 v22; // rbx
  int v23; // eax
  unsigned int v24; // r9d
  int v26; // r14d
  int v27; // esi
  int v28; // r8d
  __int64 v29; // [rsp+28h] [rbp-99h]
  __int64 v30; // [rsp+38h] [rbp-89h]
  __int64 v31; // [rsp+48h] [rbp-79h]
  __int64 v32; // [rsp+58h] [rbp-69h]
  __int64 v33; // [rsp+68h] [rbp-59h]
  __int64 v34; // [rsp+78h] [rbp-49h] BYREF
  __int64 v35; // [rsp+80h] [rbp-41h]
  _DWORD *v36; // [rsp+88h] [rbp-39h] BYREF
  __int128 v37; // [rsp+90h] [rbp-31h]
  __int128 v38; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-11h] BYREF
  _OWORD v40[5]; // [rsp+C0h] [rbp-1h]
  int v41; // [rsp+130h] [rbp+6Fh]
  unsigned int v42; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v40[0] = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
  {
    return 3221225485LL;
  }
  v6 = FamilyTable;
  v7 = 0;
  v8 = FamilyTable;
  v9 = &v34;
  v35 = (__int64)FamilyTable;
  v10 = 2LL;
  do
  {
    v11 = *v8;
    if ( FamilyTable[1 - v7] )
    {
      v12 = 16;
      if ( v11 != 2 )
      {
        v12 = 24;
      }
      ModuleIdFromFamily = GetModuleIdFromFamily(v11, v5, (char *)&v34 + 4 * v7, (char *)&v40[-1] + 8 * v7);
      LOBYTE(v33) = 0;
      LODWORD(v32) = 8;
      LODWORD(v31) = 8;
      LODWORD(v30) = 28;
      LODWORD(v29) = v12;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                10LL,
                v15,
                v29,
                (__int64)&v38 + 8 * v7,
                v30,
                v17,
                v31,
                v16,
                v32,
                v14,
                v33);
      v19 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          goto LABEL_24;
        }
        *(_DWORD *)v9 = 0;
      }
    }
    ++v7;
    v8 = (__int16 *)(v35 + 2);
    v9 = (__int64 *)((char *)v9 + 4);
    v35 += 2LL;
  }
  while ( v7 < 2 );
  if ( (int)v34 + HIDWORD(v34) < (unsigned int)v34 )
  {
    v19 = 534;
    goto LABEL_24;
  }
  v19 = NetioAllocateMibTable((int)v34 + HIDWORD(v34), 0x50u, &v36);
  if ( v19 < 0 )
  {
    do
    {
LABEL_24:
      NsiFreeTable(
        *(_QWORD *)((char *)&v40[-1] + v4),
        *(_QWORD *)((char *)&v38 + v4),
        *(_QWORD *)((char *)&v37 + v4),
        *(_QWORD *)((char *)v40 + v4));
      v4 += 8LL;
      --v10;
    }
    while ( v10 );
    return (unsigned int)v19;
  }
  v20 = v36;
  v21 = (unsigned int *)&v34;
  v41 = 0;
  v22 = 0LL;
  v35 = 2LL;
  do
  {
    v23 = 16;
    v42 = 0;
    v24 = 0;
    if ( *v6 != 2 )
    {
      v23 = 24;
    }
    if ( *v21 )
    {
      v26 = v41;
      v27 = v23;
      do
      {
        v28 = v26++;
        FillAddressEntry(
          *v6,
          0,
          (__int64)v20 + (unsigned int)(80 * v28) + 8,
          (const NET_LUID *)(*(_QWORD *)((char *)&v40[-1] + v22) + v27 * v24),
          *(_QWORD *)((char *)&v38 + v22) + 28 * v24,
          (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(8 * v24
                                                                                           + *(_QWORD *)((char *)&v37 + v22)),
          (_DWORD *)(8 * v24 + *(_QWORD *)((char *)v40 + v22)));
        v24 = v42 + 1;
        v42 = v24;
      }
      while ( v24 < *v21 );
      v41 = v26;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)&v40[-1] + v22),
      *(_QWORD *)((char *)&v38 + v22),
      *(_QWORD *)((char *)&v37 + v22),
      *(_QWORD *)((char *)v40 + v22));
    ++v6;
    ++v21;
    v22 += 8LL;
    --v35;
  }
  while ( v35 );
  *v20 = v41;
  *a4 = v20;
  return 0LL;
}
