/*
 * XREFs of CmpCheckLeaf
 * Callers:
 *     CmpCheckKey
 * Callees:
 *     CmpGenerateFastLeafHintForUnicodeString
 *     CmpHashUnicodeComponent
 *     HvpGetBinContextInitialize
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellMap
 *     HvpGetCellPaged
 *     HvpMapEntryGetBinAddress
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     SetFailureLocation
 */

__int64 __fastcall CmpCheckLeaf(ULONG_PTR BugCheckParameter3, int a2, _WORD *a3, unsigned int a4, __int64 a5)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  _WORD *v9; // r13
  __int64 CellMap; // rax
  __int64 v11; // rdi
  unsigned __int64 CellPaged; // rax
  unsigned __int64 BinAddress; // rax
  int *v14; // rcx
  int v15; // r9d
  int v16; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // edx
  __int64 v19; // r8
  bool v20; // bl
  ULONG_PTR v21; // rdx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // r10d
  unsigned __int8 *v26; // r9
  __int16 v27; // ax
  int i; // ebx
  unsigned __int16 v29; // dx
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v32; // dx
  int FastLeafHintForUnicodeString; // eax
  int v34; // edi
  int v35; // eax
  int v36; // [rsp+30h] [rbp-48h] BYREF
  int v37; // [rsp+34h] [rbp-44h]
  __int64 v38; // [rsp+38h] [rbp-40h] BYREF
  __int64 v39; // [rsp+40h] [rbp-38h] BYREF
  __m128i v40; // [rsp+48h] [rbp-30h] BYREF
  char v42; // [rsp+B0h] [rbp+38h]

  v38 = 0LL;
  v42 = 0;
  v40 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v38);
  if ( ((*a3 - 26220) & 0xFDFF) != 0 )
  {
    return 0LL;
  }
  v7 = 0;
  if ( !a3[1] )
  {
    return 0LL;
  }
  v37 = 23;
  do
  {
    v8 = *(_DWORD *)&a3[4 * v7 + 2];
    v9 = &a3[4 * v7];
    v39 = 0LL;
    LOWORD(v36) = 0;
    HvpGetCellContextReinitialize((__int64)&v39);
    HvpGetBinContextInitialize(&v36);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      goto LABEL_20;
    }
    if ( (v8 & 0x7FFFFFFF) < *(_DWORD *)(632 * ((unsigned __int64)v8 >> 31) + BugCheckParameter3 + 280) && (v8 & 7) == 0 )
    {
      CellMap = HvpGetCellMap(BugCheckParameter3, v8);
      v11 = CellMap;
      if ( CellMap )
      {
        if ( (*(_BYTE *)(CellMap + 8) & 2) == 0 )
        {
          CellPaged = HvpGetCellPaged(BugCheckParameter3, v8, (__int64)&v39);
          if ( !CellPaged || CellPaged == 4 )
          {
            goto LABEL_20;
          }
          BinAddress = HvpMapEntryGetBinAddress(CellPaged - 4, v11, &v36);
          v15 = (int)v14;
          v16 = *v14;
          v17 = v15 - BinAddress;
          v18 = -v16;
          v20 = 0;
          if ( v16 < 0 && v18 - 8 <= 0xFFFF8 )
          {
            v19 = *(unsigned int *)(BinAddress + 8);
            if ( v18 <= (unsigned __int64)(v19 - 32) && v17 - v16 <= (unsigned int)v19 && v17 >= 0x20 )
            {
              v20 = 1;
            }
          }
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v39);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v39);
          }
          if ( v20 )
          {
LABEL_20:
            v21 = *((unsigned int *)v9 + 1);
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(BugCheckParameter3, v21, &v38);
            }
            else
            {
              CellFlat = HvpGetCellPaged(BugCheckParameter3, v21, (__int64)&v38);
            }
            v23 = CellFlat;
            if ( !CellFlat )
            {
              SetFailureLocation(a5, 0, 23, -1073741670, 0);
              return 3221225626LL;
            }
            v24 = -4 - *(_DWORD *)(CellFlat - 4);
            if ( v24 < 0x4C || (v25 = *(unsigned __int16 *)(v23 + 72), v25 > v24 - 76) )
            {
LABEL_31:
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v38);
              }
              goto LABEL_33;
            }
            v26 = (unsigned __int8 *)(v23 + 76);
            v27 = *(_WORD *)(v23 + 2) & 0x20;
            v40.m128i_i16[1] = *(_WORD *)(v23 + 72);
            v40.m128i_i16[0] = v25;
            v40.m128i_i64[1] = v23 + 76;
            if ( *a3 == 26732 )
            {
              if ( v27 )
              {
                for ( i = 0; v25; --v25 )
                {
                  v29 = *v26;
                  if ( (unsigned __int8)v29 >= 0x61u )
                  {
                    if ( (unsigned __int8)v29 > 0x7Au )
                    {
                      CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                      v29 = NLS_UPCASE(CurrentServerSiloGlobals[154], v32);
                    }
                    else
                    {
                      v29 -= 32;
                    }
                  }
                  ++v26;
                  i = v29 + 37 * i;
                }
                goto LABEL_30;
              }
              FastLeafHintForUnicodeString = CmpHashUnicodeComponent(&v40);
            }
            else
            {
              if ( v27 )
              {
                i = 0;
                v36 = 0;
                if ( v25 < 4 )
                {
                  if ( !v25 )
                  {
                    goto LABEL_30;
                  }
                }
                else
                {
                  v25 = 4;
                }
                memmove(&v36, v26, v25);
                i = v36;
LABEL_30:
                if ( *((_DWORD *)v9 + 2) != i )
                {
                  v34 = -1073741492;
                  v42 = 1;
                  if ( (a2 & 0x20000) != 0 || !BYTE2(NlsMbOemCodePageTag) && (CmpBootType & 6) == 0 )
                  {
                    v35 = 16;
                    v37 = 23;
                    goto LABEL_59;
                  }
                  SetFailureLocation(a5, 1, 23, -1073741492, 32);
                  v34 = HvpMarkCellDirty(BugCheckParameter3, a4, 0, 0);
                  if ( v34 < 0 )
                  {
                    v35 = 48;
LABEL_59:
                    SetFailureLocation(a5, 0, v37, v34, v35);
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v38);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v38);
                    }
                    return (unsigned int)v34;
                  }
                  *((_DWORD *)v9 + 2) = i;
                  *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) |= 4u;
                }
                goto LABEL_31;
              }
              FastLeafHintForUnicodeString = CmpGenerateFastLeafHintForUnicodeString((unsigned __int16 *)&v40);
            }
            i = FastLeafHintForUnicodeString;
            goto LABEL_30;
          }
        }
      }
    }
LABEL_33:
    ++v7;
  }
  while ( v7 < (unsigned __int16)a3[1] );
  if ( !v42 )
  {
    return 0LL;
  }
  return 2147483690LL;
}
