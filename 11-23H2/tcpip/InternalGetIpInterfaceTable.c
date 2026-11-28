/*
 * XREFs of InternalGetIpInterfaceTable @ 0x1C01C9094
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1C01D2DF8 (IpsLbFindAndPopulateLoopbackIfInfo.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00971D8 (GetModuleIdFromFamily.c)
 *     GetCurrentThreadCompartmentId @ 0x1C00981C0 (GetCurrentThreadCompartmentId.c)
 *     FillIpInterfaceRow @ 0x1C0098290 (FillIpInterfaceRow.c)
 *     NetioAllocateMibTable @ 0x1C00C83E8 (NetioAllocateMibTable.c)
 *     ValidateAddressFamily @ 0x1C00C8450 (ValidateAddressFamily.c)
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
  int MibTable; // ebx
  __int64 v18; // rdx
  _DWORD *v19; // rax
  _DWORD *v21; // r13
  unsigned int *v22; // r12
  __int64 v23; // rbx
  unsigned int v24; // r14d
  int v25; // esi
  __int16 *v26; // rdi
  __int64 v27; // r11
  int v28; // [rsp+68h] [rbp-59h]
  __int64 v29; // [rsp+78h] [rbp-49h] BYREF
  __int64 v30; // [rsp+80h] [rbp-41h]
  __int16 *v31; // [rsp+88h] [rbp-39h]
  _DWORD *v32; // [rsp+90h] [rbp-31h] BYREF
  __int128 v33; // [rsp+98h] [rbp-29h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-19h]
  __int128 v35; // [rsp+B8h] [rbp-9h] BYREF
  _OWORD v36[5]; // [rsp+C8h] [rbp+7h]
  int v37; // [rsp+128h] [rbp+67h]
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+140h] [rbp+7Fh]

  v4 = a2;
  v5 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v32 = 0LL;
  v29 = 0LL;
  v6 = 0;
  v36[0] = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  if ( !a3 || !ValidateAddressFamily(v4) )
    return 3221225485LL;
  v7 = 0;
  v31 = FamilyTable;
  v8 = &v33;
  v30 = (__int64)FamilyTable;
  v9 = &v29;
  v10 = 2LL;
  do
  {
    if ( v4 != FamilyTable[1 - v7] )
    {
      ModuleIdFromFamily = GetModuleIdFromFamily(*(_WORD *)v30);
      LOBYTE(v28) = 0;
      Table = NsiAllocateAndGetTable(
                1LL,
                ModuleIdFromFamily,
                7LL,
                v13,
                8,
                (char *)&v36[-1] + 8 * v7,
                240,
                v15,
                88,
                v14,
                32,
                v12,
                v28);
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
    v30 += 2LL;
    ++v7;
    v9 = (__int64 *)((char *)v9 + 4);
    v8 = (__int128 *)((char *)v8 + 8);
  }
  while ( v7 < 2 );
  MibTable = NetioAllocateMibTable(v6, 0xA8u, (__int64 *)&v32);
  if ( MibTable < 0 )
  {
    do
    {
LABEL_17:
      NsiFreeTable(
        *(_QWORD *)((char *)v36 + v5),
        *(_QWORD *)((char *)&v36[-1] + v5),
        *(_QWORD *)((char *)&v33 + v5),
        *(_QWORD *)((char *)&v34 + v5));
      v5 += 8LL;
      --v10;
    }
    while ( v10 );
    return (unsigned int)MibTable;
  }
  v21 = v32;
  v22 = (unsigned int *)&v29;
  v37 = 0;
  v23 = 0LL;
  v30 = 2LL;
  do
  {
    v24 = 0;
    if ( *v22 )
    {
      v25 = v37;
      v26 = v31;
      do
      {
        v27 = *(_QWORD *)((char *)&v33 + v23) + 88LL * v24;
        if ( *(_DWORD *)(v27 + 4) == CurrentThreadCompartmentId )
          FillIpInterfaceRow(
            *v26,
            (__int64)&v21[42 * v25++ + 2],
            (_QWORD *)(*(_QWORD *)((char *)v36 + v23) + 8LL * v24),
            *(_QWORD *)((char *)&v36[-1] + v23) + 240LL * v24,
            v27,
            (_BYTE *)(*(_QWORD *)((char *)&v34 + v23) + 32LL * v24));
        ++v24;
      }
      while ( v24 < *v22 );
      v37 = v25;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v36 + v23),
      *(_QWORD *)((char *)&v36[-1] + v23),
      *(_QWORD *)((char *)&v33 + v23),
      *(_QWORD *)((char *)&v34 + v23));
    ++v31;
    ++v22;
    v23 += 8LL;
    --v30;
  }
  while ( v30 );
  *v21 = v37;
  *a3 = v21;
  return 0LL;
}
