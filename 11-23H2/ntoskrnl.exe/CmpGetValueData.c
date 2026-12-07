/*
 * XREFs of CmpGetValueData
 * Callers:
 *     CmAddLogForAction
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpCopyValue
 *     CmpFindTagIndex
 *     CmpGetSymbolicLinkTarget
 *     CmpGetValueForAudit
 *     CmpLightWeightPrepareSetValueKeyUoW
 *     CmpPreserveSystemHiveData
 *     CmpQueryKeyValueData
 *     CmpValueToData
 *     CmQueryMultipleValueForLayeredKey
 *     CmQueryMultipleValueKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

bool __fastcall CmpGetValueData(
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  _BYTE *v7; // r14
  unsigned __int16 v8; // bp
  unsigned __int64 *v9; // rsi
  unsigned int v12; // eax
  unsigned int v13; // ecx
  ULONG_PTR v14; // rdx
  unsigned __int64 v15; // rax
  bool result; // al
  unsigned __int64 CellFlat; // rax
  ULONG_PTR v18; // rdx
  bool v19; // zf
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v21; // r13
  ULONG_PTR v22; // rdx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r12
  unsigned int v25; // r15d
  void *v26; // rdi
  ULONG_PTR v27; // rdx
  const void *v28; // rax
  size_t v29; // r8
  unsigned int v30; // [rsp+70h] [rbp+18h] BYREF
  int v31; // [rsp+74h] [rbp+1Ch]
  char *Pool2; // [rsp+78h] [rbp+20h]

  v7 = (_BYTE *)a6;
  v8 = 0;
  v9 = (unsigned __int64 *)a5;
  *(_BYTE *)a6 = 0;
  *v9 = 0LL;
  v12 = *(_DWORD *)(a3 + 4);
  v13 = v12 + 0x80000000;
  if ( v12 < 0x80000000 )
  {
    v13 = *(_DWORD *)(a3 + 4);
  }
  *a4 = v13;
  if ( *(_DWORD *)(a3 + 4) >= 0x80000000 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, a7);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, (__int64)a7);
    }
    if ( CellFlat )
    {
      *v9 = a3 + 8;
      return 1;
    }
    return 0;
  }
  if ( *(_DWORD *)(BugCheckParameter3 + 220) >= 4u && v13 - 16345 <= 0x7FFFC026 )
  {
    v18 = *(unsigned int *)(a3 + 8);
    v19 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
    v30 = -1;
    v31 = 0;
    Pool2 = 0LL;
    a6 = 0xFFFFFFFFLL;
    a5 = 0xFFFFFFFFLL;
    if ( v19 )
    {
      CellPaged = HvpGetCellPaged(BugCheckParameter3, v18, (__int64)&v30);
    }
    else
    {
      CellPaged = HvpGetCellFlat(BugCheckParameter3, v18, &v30);
    }
    v21 = CellPaged;
    if ( CellPaged )
    {
      v22 = *(unsigned int *)(CellPaged + 4);
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v23 = HvpGetCellFlat(BugCheckParameter3, v22, &a5);
      }
      else
      {
        v23 = HvpGetCellPaged(BugCheckParameter3, v22, (__int64)&a5);
      }
      v24 = v23;
      if ( v23 )
      {
        v25 = *(_DWORD *)(a3 + 4);
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v25, 'dvMC');
        v26 = Pool2;
        if ( Pool2 )
        {
          if ( *(_WORD *)(v21 + 2) )
          {
            while ( 1 )
            {
              v27 = *(unsigned int *)(v24 + 4LL * v8);
              v28 = (const void *)((*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
                                 ? HvpGetCellFlat(BugCheckParameter3, v27, &a6)
                                 : HvpGetCellPaged(BugCheckParameter3, v27, (__int64)&a6));
              if ( !v28 )
              {
                break;
              }
              v29 = v25;
              if ( v25 > 0x3FD8 )
              {
                v29 = 16344LL;
              }
              v26 = Pool2;
              memmove(&Pool2[16344 * v8], v28, v29);
              v25 -= 16344;
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)&a6);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&a6);
              }
              if ( ++v8 >= *(_WORD *)(v21 + 2) )
              {
                goto LABEL_29;
              }
            }
            v26 = Pool2;
            LOBYTE(v8) = 0;
          }
          else
          {
LABEL_29:
            LOBYTE(v8) = 1;
          }
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&a5);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&a5);
        }
      }
      else
      {
        v26 = Pool2;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v30);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, &v30);
      }
      if ( (_BYTE)v8 )
      {
        *v9 = (unsigned __int64)v26;
        result = 1;
        *v7 = 1;
        return result;
      }
      if ( v26 )
      {
        ExFreePoolWithTag(v26, 0);
      }
    }
    return 0;
  }
  v14 = *(unsigned int *)(a3 + 8);
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    v15 = HvpGetCellFlat(BugCheckParameter3, v14, a7);
  }
  else
  {
    v15 = HvpGetCellPaged(BugCheckParameter3, v14, (__int64)a7);
  }
  *v9 = v15;
  return v15 != 0;
}
