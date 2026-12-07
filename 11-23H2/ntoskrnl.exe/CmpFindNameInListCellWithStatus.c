/*
 * XREFs of CmpFindNameInListCellWithStatus
 * Callers:
 *     CmpFindNameInListWithStatus
 *     CmpValueEnumStackMatchingValueInUpperLayer
 * Callees:
 *     CmpCompareCompressedName
 *     CmpCompareTwoCompressedNames
 *     HvpGetCellContextReinitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeString
 */

__int64 __fastcall CmpFindNameInListCellWithStatus(
        ULONG_PTR BugCheckParameter3,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int v11; // r14d
  unsigned int *v12; // r15
  int v13; // ebx
  ULONG_PTR v14; // rdx
  unsigned __int64 CellFlat; // rax
  bool v16; // zf
  unsigned __int8 *v17; // r10
  unsigned __int16 v18; // di
  unsigned __int16 v19; // si
  unsigned __int16 *v20; // r9
  unsigned __int16 v21; // r11
  unsigned int v22; // ebx
  int v23; // ebx
  __int64 result; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v26; // r11
  int v27; // eax
  _QWORD *v28; // rax
  __int64 v29; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING String2; // [rsp+28h] [rbp-40h] BYREF
  int v32; // [rsp+90h] [rbp+28h]

  v29 = 0LL;
  String2 = 0LL;
  HvpGetCellContextReinitialize((__int64)&v29);
  if ( a3 )
  {
    v11 = 0;
    v12 = a2;
    v13 = a5 & 0x10000;
    v32 = a5 & 0x10000;
    while ( 1 )
    {
      v14 = *v12;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(BugCheckParameter3, v14, &v29);
      }
      else
      {
        CellFlat = HvpGetCellPaged(BugCheckParameter3, v14, (__int64)&v29);
      }
      v16 = (*(_BYTE *)(CellFlat + 16) & 1) == 0;
      v17 = (unsigned __int8 *)(CellFlat + 20);
      v18 = *(_WORD *)(CellFlat + 2);
      String2.Buffer = (wchar_t *)(CellFlat + 20);
      String2.Length = v18;
      String2.MaximumLength = v18;
      if ( v16 )
      {
        if ( !v13 )
        {
          v27 = RtlCompareUnicodeString((PCUNICODE_STRING)a4, &String2, 1u);
LABEL_35:
          v23 = v27;
          goto LABEL_15;
        }
        v23 = -(int)CmpCompareCompressedName((__int64)&String2, *(unsigned __int8 **)(a4 + 8), *(_WORD *)a4, 0);
      }
      else
      {
        if ( v13 )
        {
          v27 = CmpCompareTwoCompressedNames(
                  *(unsigned __int8 **)(a4 + 8),
                  *(_WORD *)a4,
                  (unsigned __int8 *)(CellFlat + 20),
                  v18);
          goto LABEL_35;
        }
        v19 = *(_WORD *)a4 >> 1;
        v20 = *(unsigned __int16 **)(a4 + 8);
        if ( v19 )
        {
          while ( v18 )
          {
            v21 = *v20++;
            v22 = *v17++;
            if ( v21 != (_WORD)v22 )
            {
              if ( v21 >= 0x61u )
              {
                if ( v21 > 0x7Au )
                {
                  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                  v21 = NLS_UPCASE(CurrentServerSiloGlobals[154], v26);
                }
                else
                {
                  v21 -= 32;
                }
              }
              if ( v22 >= 0x61 )
              {
                if ( v22 > 0x7A )
                {
                  v28 = PsGetCurrentServerSiloGlobals();
                  LOWORD(v22) = NLS_UPCASE(v28[154], v22);
                }
                else
                {
                  LOWORD(v22) = v22 - 32;
                }
              }
              v23 = v21 - (unsigned __int16)v22;
              if ( v23 )
              {
                goto LABEL_15;
              }
            }
            --v18;
            if ( !--v19 )
            {
              break;
            }
          }
        }
        v23 = v19 - v18;
      }
LABEL_15:
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v29);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v29);
      }
      if ( !v23 )
      {
        result = 0LL;
        *a7 = a2[v11];
        if ( a6 )
        {
          *a6 = v11;
        }
        return result;
      }
      v13 = v32;
      ++v11;
      ++v12;
      if ( v11 >= a3 )
      {
        *a7 = -1;
        if ( a6 )
        {
          *a6 = a3;
        }
        return 3221225524LL;
      }
    }
  }
  *a7 = -1;
  if ( a6 )
  {
    *a6 = 0;
  }
  return 3221225524LL;
}
