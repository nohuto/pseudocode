/*
 * XREFs of InternalGetIpInterfaceTable @ 0x1C01BFBF4
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1C01C9694 (IpsLbFindAndPopulateLoopbackIfInfo.c)
 * Callees:
 *     FillIpInterfaceRow @ 0x1C009D978 (FillIpInterfaceRow.c)
 *     GetModuleIdFromFamily @ 0x1C009DDB0 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C009F3FC (GetCurrentThreadCompartmentId.c)
 *     NetioAllocateMibTable @ 0x1C00BCDCC (NetioAllocateMibTable.c)
 *     ValidateAddressFamily @ 0x1C00BCF4C (ValidateAddressFamily.c)
 */

__int64 __fastcall InternalGetIpInterfaceTable(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  unsigned __int16 v4; // bx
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
  int MibTable; // ebx
  __int64 v18; // rdx
  _DWORD *v19; // rax
  _DWORD *v21; // r12
  unsigned int *v22; // r15
  int v23; // r13d
  __int64 v24; // rbx
  unsigned int i; // r14d
  __int64 v26; // r10
  int v27; // [rsp+68h] [rbp-59h]
  __int16 *v28; // [rsp+78h] [rbp-49h]
  __int64 v29; // [rsp+78h] [rbp-49h]
  __int16 *v30; // [rsp+80h] [rbp-41h]
  _DWORD *v31; // [rsp+88h] [rbp-39h] BYREF
  __int128 v32; // [rsp+90h] [rbp-31h] BYREF
  __int128 v33; // [rsp+A0h] [rbp-21h]
  __int128 v34; // [rsp+B0h] [rbp-11h] BYREF
  _OWORD v35[5]; // [rsp+C0h] [rbp-1h]
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+128h] [rbp+67h]
  __int64 v39; // [rsp+140h] [rbp+7Fh] BYREF

  v4 = a2;
  v5 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v31 = 0LL;
  v39 = 0LL;
  v6 = 0;
  v35[0] = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !a3 || !ValidateAddressFamily(v4) )
    return 3221225485LL;
  v7 = 0;
  v30 = FamilyTable;
  v8 = &v32;
  v28 = FamilyTable;
  v9 = &v39;
  v10 = 2LL;
  do
  {
    if ( v4 != FamilyTable[1 - v7] )
    {
      ModuleIdFromFamily = GetModuleIdFromFamily(*v28);
      LOBYTE(v27) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                7LL,
                v13,
                8,
                (char *)&v35[-1] + 8 * v7,
                240,
                v15,
                88,
                v14,
                32,
                v12,
                v27);
      MibTable = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_17;
        *(_DWORD *)v9 = 0;
      }
      if ( *(_DWORD *)v9 )
      {
        v18 = *(unsigned int *)v9;
        v19 = (_DWORD *)(*(_QWORD *)v8 + 4LL);
        do
        {
          if ( *v19 == CurrentThreadCompartmentId )
            ++v6;
          v19 += 22;
          --v18;
        }
        while ( v18 );
      }
      v4 = a2;
    }
    ++v28;
    ++v7;
    v9 = (__int64 *)((char *)v9 + 4);
    v8 = (__int128 *)((char *)v8 + 8);
  }
  while ( v7 < 2 );
  MibTable = NetioAllocateMibTable(v6, 168LL, (__int64 *)&v31);
  if ( MibTable < 0 )
  {
    do
    {
LABEL_17:
      NsiFreeTable(
        *(_QWORD *)((char *)v35 + v5),
        *(_QWORD *)((char *)&v35[-1] + v5),
        *(_QWORD *)((char *)&v32 + v5),
        *(_QWORD *)((char *)&v33 + v5));
      v5 += 8LL;
      --v10;
    }
    while ( v10 );
    return (unsigned int)MibTable;
  }
  v21 = v31;
  v22 = (unsigned int *)&v39;
  v23 = 0;
  v29 = 2LL;
  v24 = 0LL;
  do
  {
    for ( i = 0; i < *v22; ++i )
    {
      v26 = *(_QWORD *)((char *)&v32 + v24) + 88LL * i;
      if ( *(_DWORD *)(v26 + 4) == CurrentThreadCompartmentId )
        FillIpInterfaceRow(
          *v30,
          (__int64)&v21[42 * v23++ + 2],
          (_QWORD *)(*(_QWORD *)((char *)v35 + v24) + 8LL * i),
          *(_QWORD *)((char *)&v35[-1] + v24) + 240LL * i,
          v26,
          (_BYTE *)(*(_QWORD *)((char *)&v33 + v24) + 32LL * i));
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v35 + v24),
      *(_QWORD *)((char *)&v35[-1] + v24),
      *(_QWORD *)((char *)&v32 + v24),
      *(_QWORD *)((char *)&v33 + v24));
    ++v30;
    ++v22;
    v24 += 8LL;
    --v29;
  }
  while ( v29 );
  *v21 = v23;
  *a3 = v21;
  return 0LL;
}
