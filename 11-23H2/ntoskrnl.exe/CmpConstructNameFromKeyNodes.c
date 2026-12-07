/*
 * XREFs of CmpConstructNameFromKeyNodes
 * Callers:
 *     CmpConstructNameWithStatus
 * Callees:
 *     CmpAllocatePool
 *     CmpCopyCompressedName
 *     CmpGetKcbAtLayerHeight
 *     CmpKeyFullNameLength
 *     CmpSetKcbAtLayerHeight
 *     CmpStartKcbStack
 *     CmSiFreeMemory
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpConstructNameFromKeyNodes(__int64 a1, _QWORD *a2)
{
  __int64 KcbAtLayerHeight; // rdi
  int started; // ebx
  unsigned int v5; // eax
  unsigned __int16 v6; // bp
  _WORD *Pool; // rax
  struct _PRIVILEGE_SET *v8; // r15
  _WORD *v9; // r14
  unsigned __int16 v10; // bp
  __int64 v11; // rax
  unsigned __int16 v12; // si
  __int16 v13; // dx
  unsigned __int16 v14; // bp
  unsigned __int16 v15; // cx
  PPRIVILEGE_SET i; // rbx
  const void *v17; // rdx
  ULONG_PTR v18; // rcx
  ULONG_PTR PrivilegeCount; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  _WORD *v23; // r9
  unsigned __int8 *v24; // rax
  __int64 v25; // rdx
  __int16 v26; // cx
  __int64 v27; // rcx
  __int64 v29; // r10
  __int64 v30; // r10
  __int16 v31; // dx
  _WORD *v32; // rcx
  __int64 v33; // rdx
  __int128 v34; // [rsp+20h] [rbp-58h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+30h] [rbp-48h]
  __int64 v36; // [rsp+80h] [rbp+8h] BYREF
  _QWORD *v37; // [rsp+88h] [rbp+10h]

  v37 = a2;
  v34 = 0LL;
  v36 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  WORD1(v34) = -1;
  HvpGetCellContextReinitialize((__int64)&v36);
  KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a1, *(_WORD *)(a1 + 2));
  started = CmpStartKcbStack((__int64)&v34, *(_WORD *)(KcbAtLayerHeight + 66));
  if ( started < 0 )
  {
    goto LABEL_32;
  }
  v5 = CmpKeyFullNameLength(KcbAtLayerHeight);
  v6 = v5;
  if ( v5 > 0xFFFF )
  {
    started = -1073741811;
LABEL_32:
    v8 = Privileges[1];
    goto LABEL_26;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, v5 + 16LL, 0x624E4D43u);
  v8 = Privileges[1];
  v9 = Pool;
  if ( Pool )
  {
    *Pool = v6;
    Pool[1] = v6;
    *((_QWORD *)Pool + 1) = Pool + 8;
    v10 = v6 >> 1;
    do
    {
      while ( (*(_DWORD *)(KcbAtLayerHeight + 184) & 0x40000) != 0 && *(_QWORD *)(KcbAtLayerHeight + 72) )
      {
        KcbAtLayerHeight = *(_QWORD *)(KcbAtLayerHeight + 72);
      }
      v11 = *(_QWORD *)(KcbAtLayerHeight + 80);
      v12 = *(_WORD *)(v11 + 24);
      if ( (*(_DWORD *)v11 & 1) == 0 )
      {
        v12 >>= 1;
      }
      v13 = *(_WORD *)(KcbAtLayerHeight + 66);
      v14 = v10 - v12;
      WORD1(v34) = v13;
      if ( v13 )
      {
        v29 = *(_QWORD *)(KcbAtLayerHeight + 192);
        if ( v29 )
        {
          do
          {
            CmpSetKcbAtLayerHeight((__int64)&v34, v13, *(_QWORD *)(v29 + 16));
            v29 = *(_QWORD *)(v30 + 24);
            v13 = v31 - 1;
          }
          while ( v29 );
          v8 = Privileges[1];
        }
      }
      else
      {
        *((_QWORD *)&v34 + 1) = KcbAtLayerHeight;
      }
      v15 = *(_WORD *)(KcbAtLayerHeight + 66);
      for ( i = 0LL; (v15 & 0x8000u) == 0; --v15 )
      {
        if ( v15 >= 2u )
        {
          i = (PPRIVILEGE_SET)*((_QWORD *)v8 + v15 - 2);
        }
        else
        {
          i = Privileges[v15 - 1];
        }
        if ( *(_QWORD *)&i[10].PrivilegeCount )
        {
          break;
        }
        if ( i[2].PrivilegeCount != -1 )
        {
          break;
        }
      }
      v17 = *(const void **)&i[10].PrivilegeCount;
      if ( v17 )
      {
        v32 = (_WORD *)(*((_QWORD *)v9 + 1) + 2LL * v14);
        if ( v17 == (const void *)1 )
        {
          v33 = *(_QWORD *)&i[4].PrivilegeCount;
          if ( (*(_DWORD *)v33 & 1) != 0 )
          {
            CmpCopyCompressedName(v32, 2 * v12, (unsigned __int8 *)(v33 + 26), v12);
          }
          else
          {
            memmove(v32, (const void *)(v33 + 26), 2LL * v12);
          }
        }
        else
        {
          memmove(v32, v17, 2LL * v12);
        }
      }
      else
      {
        v18 = *(_QWORD *)&i[1].Privilege[0].Luid.HighPart;
        PrivilegeCount = i[2].PrivilegeCount;
        if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v18, PrivilegeCount, &v36);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v18, PrivilegeCount, (__int64)&v36);
        }
        v21 = CellFlat;
        v22 = *((_QWORD *)v9 + 1);
        v23 = (_WORD *)(v22 + 2LL * v14);
        if ( (*(_BYTE *)(v21 + 2) & 0x20) != 0 )
        {
          if ( v12 )
          {
            v24 = (unsigned __int8 *)(v21 + 76);
            v25 = v12;
            do
            {
              v26 = *v24++;
              *v23++ = v26;
              --v25;
            }
            while ( v25 );
          }
        }
        else
        {
          memmove((void *)(v22 + 2LL * v14), (const void *)(v21 + 76), 2LL * v12);
        }
        v27 = *(_QWORD *)&i[1].Privilege[0].Luid.HighPart;
        if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v27, (__int64)&v36);
        }
        else
        {
          HvpReleaseCellPaged(v27, (unsigned int *)&v36);
        }
      }
      v10 = v14 - 1;
      *(_WORD *)(*((_QWORD *)v9 + 1) + 2LL * v10) = 92;
      KcbAtLayerHeight = *(_QWORD *)(KcbAtLayerHeight + 72);
    }
    while ( KcbAtLayerHeight );
    started = 0;
    *v37 = v9;
  }
  else
  {
    started = -1073741670;
  }
LABEL_26:
  if ( v8 )
  {
    CmSiFreeMemory(v8);
  }
  return (unsigned int)started;
}
