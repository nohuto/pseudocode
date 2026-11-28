/*
 * XREFs of sub_180155474 @ 0x180155474
 * Callers:
 *     sub_1801556E4 @ 0x1801556E4 (sub_1801556E4.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_18001A9E0 @ 0x18001A9E0 (sub_18001A9E0.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     sub_180083D60 @ 0x180083D60 (sub_180083D60.c)
 *     sub_1801550AC @ 0x1801550AC (sub_1801550AC.c)
 */

__int64 __fastcall sub_180155474(HKEY *a1, __int64 a2, const FILETIME *a3, const FILETIME *a4, _QWORD *a5)
{
  HKEY v8; // rbp
  const WCHAR *v9; // r8
  LSTATUS ValueW; // eax
  BYTE *Heap; // rax
  const WCHAR *v13; // r8
  BYTE *v14; // rbx
  LSTATUS v15; // eax
  unsigned int v16; // eax
  DWORD v17; // edi
  int v18; // edx
  const char *v19; // rax
  unsigned int v20; // edi
  DWORD v21; // r9d
  LSTATUS v22; // eax
  PVOID pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  SIZE_T Size; // [rsp+70h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+78h] [rbp+10h] BYREF

  v8 = *a1;
  v9 = *(const WCHAR **)(a2 + 8);
  LODWORD(Size) = 0;
  ValueW = RegGetValueW(v8, 0LL, v9, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( ValueW )
    return sub_180015AB8(
             (int)retaddr,
             130,
             (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
             ValueW,
             "RegGetValueW1 %ws",
             *(_QWORD *)(a2 + 8));
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v13 = *(const WCHAR **)(a2 + 8);
  v14 = Heap;
  if ( !Heap )
  {
    LODWORD(pcbData) = Size;
    sub_180015A00(
      (int)retaddr,
      133,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      -2147024882,
      "RtlAllocateHeap %ws size %u",
      v13,
      pcbData);
    sub_180083D60(0LL);
    return 2147942414LL;
  }
  v15 = RegGetValueW(v8, 0LL, v13, 0xFFFFu, &dwType, Heap, (LPDWORD)&Size);
  if ( v15 )
  {
    v16 = sub_180015AB8(
            (int)retaddr,
            136,
            (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
            v15,
            "RegGetValueW2 %ws",
            *(_QWORD *)(a2 + 8));
LABEL_15:
    v20 = v16;
    goto LABEL_17;
  }
  v17 = Size;
  if ( (unsigned int)Size >= 8 )
  {
    if ( (unsigned int)sub_18001A9E0(dwType) != 39 )
    {
      if ( !sub_1801550AC(a3, a4, (const FILETIME *)&v14[v17 - 8])
        || (v21 = dwType,
            *(_QWORD *)&v14[v17 - 8] = *a5,
            (v22 = RegSetValueExW(v8, *(LPCWSTR *)(a2 + 8), 0, v21, v14, v17)) == 0) )
      {
        v20 = 0;
        goto LABEL_17;
      }
      LODWORD(pcbDataa) = v17;
      v16 = sub_180015AB8(
              (int)retaddr,
              154,
              (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
              v22,
              "RegSetValueExW %ws size %u",
              *(_QWORD *)(a2 + 8),
              pcbDataa);
      goto LABEL_15;
    }
    v18 = 144;
    LODWORD(pcbDataa) = v17;
    pvData = *(PVOID *)(a2 + 8);
    v19 = "StateRegTypeToStateType %ws size %u";
  }
  else
  {
    v18 = 140;
    LODWORD(pcbDataa) = Size;
    pvData = *(PVOID *)(a2 + 8);
    v19 = "RegGetValueW %ws size %u";
  }
  v20 = -2147024883;
  sub_180015A00(
    (int)retaddr,
    v18,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    -2147024883,
    v19,
    pvData,
    pcbDataa);
LABEL_17:
  sub_180083D60(v14);
  return v20;
}
