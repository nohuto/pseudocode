/*
 * XREFs of CmpCompareNewValueDataAgainstKCBCache
 * Callers:
 *     CmSetValueKey
 * Callees:
 *     CmpFindNameInListWithStatus
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlCompareMemory
 */

__int64 __fastcall CmpCompareNewValueDataAgainstKCBCache(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        unsigned int a5)
{
  char v8; // r15
  ULONG_PTR v9; // rcx
  unsigned int v10; // edi
  unsigned __int64 CellFlat; // rax
  unsigned int v12; // ebx
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // r14d
  unsigned int v16; // eax
  bool ValueData; // al
  void *v18; // rdi
  SIZE_T v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v24[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF
  void *Source1; // [rsp+58h] [rbp-8h] BYREF
  __int64 v27; // [rsp+90h] [rbp+30h] BYREF

  LOBYTE(v27) = 0;
  Source1 = 0LL;
  LODWORD(BugCheckParameter4) = 0;
  v24[1] = 0;
  v25 = 0xFFFFFFFFLL;
  v24[0] = -1;
  v8 = 0;
  if ( (int)CmpFindNameInListWithStatus(
              *(_QWORD *)(a1 + 32),
              (unsigned int *)(a1 + 96),
              a2,
              0,
              0LL,
              &BugCheckParameter4) < 0 )
  {
    return 2;
  }
  v9 = *(_QWORD *)(a1 + 32);
  v10 = BugCheckParameter4;
  if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v9, (unsigned int)BugCheckParameter4, v24);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v9, BugCheckParameter4, (__int64)v24);
  }
  v12 = 2;
  v13 = CellFlat;
  if ( (*(_BYTE *)(CellFlat + 16) & 2) == 0 && a3 == *(_DWORD *)(CellFlat + 12) )
  {
    v14 = *(_DWORD *)(CellFlat + 4);
    v15 = a5;
    if ( a5 == (v14 & 0x7FFFFFFF) )
    {
      if ( a5 )
      {
        v16 = v14 + 0x80000000;
        if ( v14 < 0x80000000 )
        {
          v16 = v14;
        }
        LODWORD(BugCheckParameter4) = v16;
        if ( v14 >= 0x80000000 )
        {
          v18 = (void *)(v13 + 8);
        }
        else
        {
          v8 = 1;
          ValueData = CmpGetValueData(
                        *(_QWORD *)(a1 + 32),
                        v10,
                        v13,
                        (unsigned int *)&BugCheckParameter4,
                        (__int64)&Source1,
                        (__int64)&v27,
                        &v25);
          v18 = Source1;
          if ( !ValueData )
          {
LABEL_13:
            if ( v18 && v8 )
            {
              if ( (_BYTE)v27 == 1 )
              {
                ExFreePoolWithTag(v18, 0);
              }
              else
              {
                v20 = *(_QWORD *)(a1 + 32);
                if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v20, (__int64)&v25);
                }
                else
                {
                  HvpReleaseCellPaged(v20, (unsigned int *)&v25);
                }
              }
            }
            goto LABEL_18;
          }
        }
        v19 = v15;
        LODWORD(v19) = v15 & 0x7FFFFFFF;
        v12 = v15 != (unsigned int)RtlCompareMemory(v18, a4, v19) ? 2 : 0;
        goto LABEL_13;
      }
      v12 = 0;
    }
  }
LABEL_18:
  v21 = *(_QWORD *)(a1 + 32);
  if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v21, (__int64)v24);
  }
  else
  {
    HvpReleaseCellPaged(v21, v24);
  }
  return v12;
}
