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
  ADDRESS_FAMILY *v5; // r12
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
  _DWORD *v19; // r15
  unsigned int *v20; // r13
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // r9d
  int v25; // r14d
  int v26; // esi
  int v27; // r8d
  __int64 v28; // [rsp+28h] [rbp-99h]
  __int64 v29; // [rsp+38h] [rbp-89h]
  __int64 v30; // [rsp+48h] [rbp-79h]
  __int64 v31; // [rsp+58h] [rbp-69h]
  __int64 v32; // [rsp+68h] [rbp-59h]
  __int64 v33; // [rsp+78h] [rbp-49h] BYREF
  __int64 v34; // [rsp+80h] [rbp-41h]
  _DWORD *v35; // [rsp+88h] [rbp-39h] BYREF
  __int128 v36; // [rsp+90h] [rbp-31h]
  __int128 v37; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-11h]
  _OWORD v39[5]; // [rsp+C0h] [rbp-1h]
  int v40; // [rsp+130h] [rbp+6Fh]
  unsigned int v41; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v39[0] = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
  {
    return 3221225485LL;
  }
  v5 = FamilyTable;
  v6 = 0;
  v7 = FamilyTable;
  v8 = &v33;
  v34 = (__int64)FamilyTable;
  v9 = 2LL;
  do
  {
    v10 = *v7;
    if ( FamilyTable[1 - v6] )
    {
      v11 = 16;
      if ( v10 != 2 )
      {
        v11 = 24;
      }
      ModuleIdFromFamily = GetModuleIdFromFamily(v10);
      LOBYTE(v32) = 0;
      LODWORD(v31) = 8;
      LODWORD(v30) = 8;
      LODWORD(v29) = 28;
      LODWORD(v28) = v11;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                10LL,
                v14,
                v28,
                (__int64)&v37 + 8 * v6,
                v29,
                v16,
                v30,
                v15,
                v31,
                v13,
                v32);
      v18 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          goto LABEL_24;
        }
        *(_DWORD *)v8 = 0;
      }
    }
    ++v6;
    v7 = (__int16 *)(v34 + 2);
    v8 = (__int64 *)((char *)v8 + 4);
    v34 += 2LL;
  }
  while ( v6 < 2 );
  if ( (int)v33 + HIDWORD(v33) < (unsigned int)v33 )
  {
    v18 = 534;
    goto LABEL_24;
  }
  v18 = NetioAllocateMibTable((int)v33 + HIDWORD(v33), 0x50u, &v35);
  if ( v18 < 0 )
  {
    do
    {
LABEL_24:
      NsiFreeTable(
        *(_QWORD *)((char *)&v39[-1] + v4),
        *(_QWORD *)((char *)&v37 + v4),
        *(_QWORD *)((char *)&v36 + v4),
        *(_QWORD *)((char *)v39 + v4));
      v4 += 8LL;
      --v9;
    }
    while ( v9 );
    return (unsigned int)v18;
  }
  v19 = v35;
  v20 = (unsigned int *)&v33;
  v40 = 0;
  v21 = 0LL;
  v34 = 2LL;
  do
  {
    v22 = 16;
    v41 = 0;
    v23 = 0;
    if ( *v5 != 2 )
    {
      v22 = 24;
    }
    if ( *v20 )
    {
      v25 = v40;
      v26 = v22;
      do
      {
        v27 = v25++;
        FillAddressEntry(
          *v5,
          0,
          (__int64)v19 + (unsigned int)(80 * v27) + 8,
          (const NET_LUID *)(*(_QWORD *)((char *)&v39[-1] + v21) + v26 * v23),
          *(_QWORD *)((char *)&v37 + v21) + 28 * v23,
          (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(8 * v23
                                                                                           + *(_QWORD *)((char *)&v36 + v21)),
          (_DWORD *)(8 * v23 + *(_QWORD *)((char *)v39 + v21)));
        v23 = v41 + 1;
        v41 = v23;
      }
      while ( v23 < *v20 );
      v40 = v25;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)&v39[-1] + v21),
      *(_QWORD *)((char *)&v37 + v21),
      *(_QWORD *)((char *)&v36 + v21),
      *(_QWORD *)((char *)v39 + v21));
    ++v5;
    ++v20;
    v21 += 8LL;
    --v34;
  }
  while ( v34 );
  *v19 = v40;
  *a4 = v19;
  return 0LL;
}
