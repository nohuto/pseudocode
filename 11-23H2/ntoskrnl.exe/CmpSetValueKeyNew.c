/*
 * XREFs of CmpSetValueKeyNew
 * Callers:
 *     CmSetValueKey
 * Callees:
 *     CmpAddValueKeyNew
 *     CmpAddValueToListEx
 *     CmpFreeValue
 *     HvpMarkCellDirty
 */

__int64 __fastcall CmpSetValueKeyNew(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        void *a6,
        size_t a7,
        int a8)
{
  unsigned int *v8; // rbx
  int v12; // edi
  int v13; // ebp
  unsigned int v14; // ebx
  size_t Size; // [rsp+20h] [rbp-38h]
  unsigned int *Sizea; // [rsp+20h] [rbp-38h]
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(BugCheckParameter3) = -1;
  v8 = (unsigned int *)(a2 + 36);
  if ( !*(_DWORD *)(a2 + 36) || (v12 = HvpMarkCellDirty(BugCheckParameter2, *(unsigned int *)(a2 + 40), 0, 0), v12 >= 0) )
  {
    v13 = a8;
    LODWORD(Size) = a7;
    v12 = CmpAddValueKeyNew(BugCheckParameter2, a3, a5, a6, Size, a8, (int *)&BugCheckParameter3);
    if ( v12 < 0 )
    {
      v14 = BugCheckParameter3;
    }
    else
    {
      Sizea = v8;
      v14 = BugCheckParameter3;
      v12 = CmpAddValueToListEx(BugCheckParameter2, BugCheckParameter3, a4, v13, Sizea, 1);
      if ( v12 >= 0 )
      {
        v14 = -1;
        v12 = 0;
      }
    }
    if ( v14 != -1 )
    {
      CmpFreeValue(BugCheckParameter2, v14);
    }
  }
  return (unsigned int)v12;
}
