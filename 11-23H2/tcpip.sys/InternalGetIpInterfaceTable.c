/*
 * XREFs of InternalGetIpInterfaceTable
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo
 * Callees:
 *     FillIpInterfaceRow
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 *     NetioAllocateMibTable
 *     ValidateAddressFamily
 */

__int64 __fastcall InternalGetIpInterfaceTable(__int64 a1, __int16 a2, _QWORD *a3)
{
  __int16 v4; // bx
  __int64 v5; // rdi
  unsigned int v6; // r13d
  unsigned int v7; // r14d
  __int128 *v8; // r12
  __int64 *v9; // r15
  __int64 v10; // rsi
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  int Table; // eax
  int v17; // ebx
  __int64 v18; // rdx
  _DWORD *v19; // rax
  _DWORD *v21; // r13
  unsigned int *v22; // r12
  __int64 v23; // rbx
  unsigned int v24; // r14d
  int v25; // esi
  __int16 *v26; // rdi
  __int64 v27; // r11
  __int64 v28; // [rsp+28h] [rbp-99h]
  __int64 v29; // [rsp+38h] [rbp-89h]
  __int64 v30; // [rsp+48h] [rbp-79h]
  __int64 v31; // [rsp+58h] [rbp-69h]
  __int64 v32; // [rsp+68h] [rbp-59h]
  __int64 v33; // [rsp+78h] [rbp-49h] BYREF
  __int64 v34; // [rsp+80h] [rbp-41h]
  __int16 *v35; // [rsp+88h] [rbp-39h]
  _DWORD *v36; // [rsp+90h] [rbp-31h] BYREF
  __int128 v37; // [rsp+98h] [rbp-29h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-19h]
  __int128 v39; // [rsp+B8h] [rbp-9h] BYREF
  _OWORD v40[5]; // [rsp+C8h] [rbp+7h] BYREF
  int v41; // [rsp+128h] [rbp+67h]
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+140h] [rbp+7Fh]

  v4 = a2;
  v5 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v36 = 0LL;
  v33 = 0LL;
  v6 = 0;
  v40[0] = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( !a3 || !ValidateAddressFamily(v4) )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v35 = FamilyTable;
  v8 = &v37;
  v34 = (__int64)FamilyTable;
  v9 = &v33;
  v10 = 2LL;
  do
  {
    if ( v4 != FamilyTable[1 - v7] )
    {
      ModuleIdFromFamily = GetModuleIdFromFamily(
                             *(_WORD *)v34,
                             FamilyTable,
                             (char *)&v33 + 4 * v7,
                             (char *)v40 + 8 * v7);
      LOBYTE(v32) = 0;
      LODWORD(v31) = 32;
      LODWORD(v30) = 88;
      LODWORD(v29) = 240;
      LODWORD(v28) = 8;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                7LL,
                v13,
                v28,
                (__int64)&v40[-1] + 8 * v7,
                v29,
                v15,
                v30,
                v14,
                v31,
                v12,
                v32);
      v17 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          goto LABEL_17;
        }
        *(_DWORD *)v9 = 0;
      }
      if ( *(_DWORD *)v9 )
      {
        v18 = *(unsigned int *)v9;
        v19 = (_DWORD *)(*(_QWORD *)v8 + 4LL);
        do
        {
          if ( *v19 == CurrentThreadCompartmentId )
          {
            ++v6;
          }
          v19 += 22;
          --v18;
        }
        while ( v18 );
      }
      v4 = a2;
    }
    v34 += 2LL;
    ++v7;
    v9 = (__int64 *)((char *)v9 + 4);
    v8 = (__int128 *)((char *)v8 + 8);
  }
  while ( v7 < 2 );
  v17 = NetioAllocateMibTable(v6, 0xA8u, &v36);
  if ( v17 < 0 )
  {
    do
    {
LABEL_17:
      NsiFreeTable(
        *(_QWORD *)((char *)v40 + v5),
        *(_QWORD *)((char *)&v40[-1] + v5),
        *(_QWORD *)((char *)&v37 + v5),
        *(_QWORD *)((char *)&v38 + v5));
      v5 += 8LL;
      --v10;
    }
    while ( v10 );
    return (unsigned int)v17;
  }
  v21 = v36;
  v22 = (unsigned int *)&v33;
  v41 = 0;
  v23 = 0LL;
  v34 = 2LL;
  do
  {
    v24 = 0;
    if ( *v22 )
    {
      v25 = v41;
      v26 = v35;
      do
      {
        v27 = *(_QWORD *)((char *)&v37 + v23) + 88LL * v24;
        if ( *(_DWORD *)(v27 + 4) == CurrentThreadCompartmentId )
        {
          FillIpInterfaceRow(
            *v26,
            (__int64)&v21[42 * v25++ + 2],
            (_QWORD *)(*(_QWORD *)((char *)v40 + v23) + 8LL * v24),
            *(_QWORD *)((char *)&v40[-1] + v23) + 240LL * v24,
            v27,
            (_BYTE *)(*(_QWORD *)((char *)&v38 + v23) + 32LL * v24));
        }
        ++v24;
      }
      while ( v24 < *v22 );
      v41 = v25;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v40 + v23),
      *(_QWORD *)((char *)&v40[-1] + v23),
      *(_QWORD *)((char *)&v37 + v23),
      *(_QWORD *)((char *)&v38 + v23));
    ++v35;
    ++v22;
    v23 += 8LL;
    --v34;
  }
  while ( v34 );
  *v21 = v41;
  *a3 = v21;
  return 0LL;
}
