/*
 * XREFs of CmQueryValueKey
 * Callers:
 *     NtQueryValueKey
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpFindNameInListFromIndex
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpQueryKeyValueData
 *     CmpSetKcbAtLayerHeight
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmQueryValueKey(__int64 a1, unsigned __int16 *a2, int a3, size_t a4, unsigned int a5, __int64 a6)
{
  __int16 v7; // r15
  __int64 v8; // r12
  struct _PRIVILEGE_SET *v9; // rsi
  int v10; // ebx
  struct _PRIVILEGE_SET *v11; // r12
  int KeyValueData; // ebx
  __int64 v13; // r14
  __int64 v14; // r10
  __int64 v15; // r10
  __int16 v16; // di
  __int64 *v17; // rbx
  __int64 v18; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rbx
  unsigned __int16 v21; // ax
  unsigned __int16 v22; // si
  PPRIVILEGE_SET v23; // rdi
  int Control_high; // edx
  char v25; // al
  __int64 v26; // rax
  int NameInListFromIndex; // eax
  int v28; // edx
  ULONG_PTR v29; // r13
  unsigned int v30; // ebx
  __int64 CellFlat; // rax
  __int64 v32; // rsi
  ULONG_PTR *v33; // rdi
  ULONG_PTR *v34; // rcx
  int Size; // [rsp+28h] [rbp-A9h]
  PPRIVILEGE_SET Pool; // [rsp+48h] [rbp-89h]
  ULONG_PTR BugCheckParameter4; // [rsp+50h] [rbp-81h] BYREF
  __int64 v39; // [rsp+58h] [rbp-79h] BYREF
  __int128 v40; // [rsp+60h] [rbp-71h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+70h] [rbp-61h]
  int v42; // [rsp+80h] [rbp-51h]
  __int64 v43; // [rsp+88h] [rbp-49h] BYREF
  __int64 v44; // [rsp+90h] [rbp-41h] BYREF
  unsigned __int16 *v45; // [rsp+98h] [rbp-39h]
  __int64 v46; // [rsp+A0h] [rbp-31h]
  size_t v47; // [rsp+A8h] [rbp-29h]
  _OWORD v48[3]; // [rsp+B0h] [rbp-21h] BYREF

  v7 = 0;
  v46 = a6;
  v39 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  BugCheckParameter4 = 0xFFFFFFFF00000000uLL;
  v43 = 0LL;
  WORD1(v40) = -1;
  v47 = a4;
  v42 = a3;
  v45 = a2;
  memset(v48, 0, sizeof(v48));
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextReinitialize((__int64)&v39);
  HvpGetCellContextReinitialize((__int64)&v44);
  CmpAttachToRegistryProcess((__int64)v48);
  CmpLockRegistry();
  v8 = *(_QWORD *)(a1 + 8);
  v9 = 0LL;
  Pool = 0LL;
  v10 = *(__int16 *)(v8 + 66);
  if ( v10 >= 2 )
  {
    Pool = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v10 - 1), 0x35364D43u);
    v9 = Pool;
    if ( !Pool )
    {
      v11 = Privileges[1];
      KeyValueData = -1073741670;
      goto LABEL_66;
    }
  }
  LOWORD(v40) = v10;
  Privileges[1] = v9;
  v13 = *(__int16 *)(v8 + 66);
  WORD1(v40) = v13;
  if ( !(_WORD)v13 )
  {
    Privileges[v13 - 1] = (PPRIVILEGE_SET)v8;
LABEL_8:
    v9 = Privileges[1];
    LOWORD(v13) = WORD1(v40);
    Pool = Privileges[1];
    goto LABEL_9;
  }
  v14 = *(_QWORD *)(v8 + 192);
  if ( v14 )
  {
    do
    {
      CmpSetKcbAtLayerHeight((__int64)&v40, v13, *(_QWORD *)(v14 + 16));
      v14 = *(_QWORD *)(v15 + 24);
      LOWORD(v13) = v13 - 1;
    }
    while ( v14 );
    goto LABEL_8;
  }
LABEL_9:
  if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
  {
    CmpLockKcbStackShared((__int64)&v40);
    if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) )
    {
LABEL_12:
      KeyValueData = -1073740763;
      v11 = Pool;
      if ( (*(_BYTE *)(a1 + 48) & 1) == 0 )
      {
        KeyValueData = -1073741444;
      }
      goto LABEL_59;
    }
    CmpUnlockKcbStack((__int64)&v40);
    KeyValueData = CmpTransSearchAddTransFromKeyBody(a1, &v43);
    if ( KeyValueData < 0 )
    {
      v11 = Pool;
      goto LABEL_66;
    }
  }
  v16 = 0;
  if ( (v13 & 0x8000u) == 0LL )
  {
    v17 = (__int64 *)&v40 + 1;
    v18 = (char *)v9 - ((char *)&v40 + 8) - 16;
    do
    {
      v19 = (__int64 *)((char *)v17 + v18);
      if ( v16 < 2 )
      {
        v19 = v17;
      }
      CmpLockKcbShared(*v19);
      ++v16;
      ++v17;
    }
    while ( v16 <= (__int16)v13 );
  }
  v20 = v43;
  if ( CmpIsKeyDeletedForKeyBody(a1, v43) )
  {
    goto LABEL_12;
  }
  v21 = *(_WORD *)(v8 + 66);
  v11 = Pool;
  if ( (v21 & 0x8000u) != 0 )
  {
LABEL_58:
    KeyValueData = -1073741772;
    goto LABEL_59;
  }
  while ( 1 )
  {
    v22 = v21;
    v23 = v21 < 2u ? Privileges[v21 - 1] : (PPRIVILEGE_SET)*((_QWORD *)Pool + v21 - 2);
    Control_high = SHIWORD(v23[3].Control);
    if ( Control_high == *(unsigned __int16 *)(a1 + 4) )
    {
      v25 = BYTE1(v23[3].Control);
      if ( !v25 )
      {
        goto LABEL_32;
      }
    }
    else
    {
      if ( !(_WORD)Control_high )
      {
        goto LABEL_32;
      }
      v25 = BYTE1(v23[3].Control);
    }
    if ( v25 == 1 )
    {
      goto LABEL_43;
    }
LABEL_32:
    if ( v23[2].PrivilegeCount == -1 )
    {
      goto LABEL_42;
    }
    if ( !v20 || (v26 = 280LL, *(_QWORD *)&v23[14].Privilege[0].Luid != v20) )
    {
      v26 = 96LL;
    }
    NameInListFromIndex = CmpFindNameInListFromIndex(
                            *(_QWORD *)&v23[1].Privilege[0].Luid.HighPart,
                            (unsigned int *)((char *)&v23->PrivilegeCount + v26),
                            v45,
                            *(_DWORD *)(a1 + 100),
                            Size,
                            (unsigned int *)&BugCheckParameter4,
                            (_DWORD *)&BugCheckParameter4 + 1);
    KeyValueData = NameInListFromIndex;
    if ( NameInListFromIndex >= 0 )
    {
      break;
    }
    if ( NameInListFromIndex != -1073741772 )
    {
      goto LABEL_59;
    }
    v28 = SHIWORD(v23[3].Control);
    if ( v28 == *(unsigned __int16 *)(a1 + 4) || (_WORD)v28 && BYTE1(v23[3].Control) )
    {
LABEL_43:
      v29 = 0LL;
      goto LABEL_44;
    }
    v20 = v43;
LABEL_42:
    v21 = v22 - 1;
    if ( (__int16)(v22 - 1) < 0 )
    {
      goto LABEL_43;
    }
  }
  *(_DWORD *)(a1 + 100) = BugCheckParameter4;
  v29 = *(_QWORD *)&v23[1].Privilege[0].Luid.HighPart;
LABEL_44:
  v30 = HIDWORD(BugCheckParameter4);
  if ( HIDWORD(BugCheckParameter4) == -1 )
  {
    goto LABEL_58;
  }
  if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v29, HIDWORD(BugCheckParameter4), &v39);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v29, HIDWORD(BugCheckParameter4), (__int64)&v39);
  }
  v32 = CellFlat;
  if ( (*(_DWORD *)(v29 + 160) & 0x80000) != 0 && (*(_BYTE *)(CellFlat + 16) & 2) != 0 )
  {
    KeyValueData = -1073741772;
  }
  else
  {
    KeyValueData = CmpQueryKeyValueData((__int64)v23, v30, CellFlat, v42, (_DWORD *)v47, a5, (unsigned int *)v46);
    if ( KeyValueData >= 0 )
    {
      KeyValueData = 0;
    }
  }
  if ( v32 )
  {
    if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v29, (__int64)&v39);
    }
    else
    {
      HvpReleaseCellPaged(v29, (unsigned int *)&v39);
    }
  }
LABEL_59:
  if ( (v13 & 0x8000u) == 0LL )
  {
    v33 = (ULONG_PTR *)&v40 + 1;
    do
    {
      v34 = (ULONG_PTR *)((char *)v33 + (char *)v11 - ((char *)&v40 + 8) - 16);
      if ( v7 < 2 )
      {
        v34 = v33;
      }
      CmpUnlockKcb(*v34);
      ++v7;
      ++v33;
    }
    while ( v7 <= (__int16)v13 );
  }
LABEL_66:
  CmpUnlockRegistry();
  CmpDetachFromRegistryProcess((__int64 *)v48);
  if ( v11 )
  {
    CmSiFreeMemory(v11);
  }
  return (unsigned int)KeyValueData;
}
