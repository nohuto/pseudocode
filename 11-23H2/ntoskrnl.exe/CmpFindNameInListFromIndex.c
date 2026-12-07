/*
 * XREFs of CmpFindNameInListFromIndex
 * Callers:
 *     CmQueryValueKey
 * Callees:
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall CmpFindNameInListFromIndex(
        ULONG_PTR BugCheckParameter3,
        unsigned int *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned __int16 *v9; // rsi
  unsigned int *v10; // r13
  unsigned int v11; // r12d
  ULONG_PTR v12; // rdx
  unsigned __int64 CellFlat; // rax
  __int64 v14; // rbp
  unsigned __int64 v15; // rcx
  unsigned int v16; // r15d
  _DWORD *v17; // r13
  ULONG_PTR v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int8 *v20; // r10
  unsigned __int64 v21; // rdi
  unsigned __int16 *v22; // r9
  unsigned __int16 v23; // si
  unsigned __int16 v24; // r11
  unsigned int v25; // ebx
  LONG v26; // ebx
  unsigned int v27; // eax
  unsigned int v28; // ebx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v31; // r11
  _QWORD *v32; // rax
  __int64 v33; // [rsp+30h] [rbp-58h] BYREF
  __int64 v34; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-48h]

  v34 = 0LL;
  v33 = 0LL;
  v9 = a3;
  v10 = a2;
  HvpGetCellContextReinitialize((__int64)&v34);
  HvpGetCellContextReinitialize((__int64)&v33);
  v11 = *v10;
  if ( *v10 )
  {
    v12 = v10[1];
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(BugCheckParameter3, v12, &v34);
    }
    else
    {
      CellFlat = HvpGetCellPaged(BugCheckParameter3, v12, (__int64)&v34);
    }
    v35 = CellFlat;
    v14 = 0LL;
    v15 = CellFlat;
    if ( a4 < v11 )
    {
      v14 = a4;
    }
    v16 = 0;
    if ( v11 )
    {
      while ( 1 )
      {
        v17 = (_DWORD *)(v15 + 4 * v14);
        v18 = (unsigned int)*v17;
        v19 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
            ? HvpGetCellFlat(BugCheckParameter3, v18, &v33)
            : HvpGetCellPaged(BugCheckParameter3, v18, (__int64)&v33);
        v20 = (unsigned __int8 *)(v19 + 20);
        v21 = *(unsigned __int16 *)(v19 + 2);
        if ( (*(_BYTE *)(v19 + 16) & 1) != 0 )
        {
          v22 = (unsigned __int16 *)*((_QWORD *)v9 + 1);
          v23 = *v9 >> 1;
          if ( v23 )
          {
            while ( (_WORD)v21 )
            {
              v24 = *v22++;
              v25 = *v20++;
              if ( v24 != (_WORD)v25 )
              {
                if ( v24 >= 0x61u )
                {
                  if ( v24 > 0x7Au )
                  {
                    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                    v24 = NLS_UPCASE(CurrentServerSiloGlobals[154], v31);
                  }
                  else
                  {
                    v24 -= 32;
                  }
                }
                if ( v25 >= 0x61 )
                {
                  if ( v25 > 0x7A )
                  {
                    v32 = PsGetCurrentServerSiloGlobals();
                    LOWORD(v25) = NLS_UPCASE(v32[154], v25);
                  }
                  else
                  {
                    LOWORD(v25) = v25 - 32;
                  }
                }
                v26 = v24 - (unsigned __int16)v25;
                if ( v26 )
                {
                  goto LABEL_16;
                }
              }
              LOWORD(v21) = v21 - 1;
              if ( !--v23 )
              {
                break;
              }
            }
          }
          v26 = v23 - (unsigned __int16)v21;
LABEL_16:
          v9 = a3;
        }
        else
        {
          v26 = RtlCompareUnicodeStrings(
                  *((PCWCH *)v9 + 1),
                  (unsigned __int64)*v9 >> 1,
                  (PCWCH)(v19 + 20),
                  v21 >> 1,
                  1u);
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v33);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v33);
        }
        if ( !v26 )
        {
          break;
        }
        v15 = v35;
        v27 = v14 + 1;
        ++v16;
        v14 = 0LL;
        if ( v27 != v11 )
        {
          v14 = v27;
        }
        if ( v16 >= v11 )
        {
          v10 = a2;
          goto LABEL_24;
        }
      }
      v28 = 0;
      *a7 = *v17;
      if ( a6 )
      {
        *a6 = v14;
      }
    }
    else
    {
LABEL_24:
      v28 = -1073741772;
      *a7 = -1;
      if ( a6 )
      {
        *a6 = *v10;
      }
    }
    if ( v35 )
    {
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v34);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v34);
      }
    }
    return v28;
  }
  else
  {
    *a7 = -1;
    if ( a6 )
    {
      *a6 = 0;
    }
    return 3221225524LL;
  }
}
