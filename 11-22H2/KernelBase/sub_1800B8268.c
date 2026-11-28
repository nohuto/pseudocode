/*
 * XREFs of sub_1800B8268 @ 0x1800B8268
 * Callers:
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 *     sub_18015848C @ 0x18015848C (sub_18015848C.c)
 *     sub_1801586A4 @ 0x1801586A4 (sub_1801586A4.c)
 *     sub_180158744 @ 0x180158744 (sub_180158744.c)
 *     sub_1801587CC @ 0x1801587CC (sub_1801587CC.c)
 */

__int64 __fastcall sub_1800B8268(__int64 a1)
{
  const WCHAR **v1; // rax
  int v3; // ebx
  _OWORD *v5; // rdx
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  _OWORD *v12; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(const WCHAR ***)(a1 + 16);
  LOBYTE(v11) = 0;
  v3 = sub_1800A8F40(*(HKEY **)a1, *(const WCHAR **)(*(_QWORD *)(a1 + 8) + 8LL), *v1, (bool *)&v11);
  if ( v3 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      446,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      v3,
      "Failed to delete package full name %ls for ProgId %ls under registry key %ls\\%ls\\%ls",
      **(const wchar_t ***)(a1 + 16),
      *(const wchar_t **)(*(_QWORD *)(a1 + 8) + 8LL),
      **(const wchar_t ***)(a1 + 24),
      *(const wchar_t **)(*(_QWORD *)(a1 + 32) + 8LL),
      *(const wchar_t **)(*(_QWORD *)(a1 + 40) + 8LL));
    return (unsigned int)v3;
  }
  if ( (_BYTE)v11 )
  {
    v11 = 0LL;
    v12 = 0LL;
    sub_18000EB5C(24LL, &v12);
    v5 = v12;
    if ( v12 )
    {
      *v12 = 0LL;
      *((_QWORD *)v5 + 2) = 0LL;
      *((_DWORD *)v5 + 4) = 0;
    }
    sub_1801586A4(&v11, v5);
    v6 = v11;
    if ( !v11 )
    {
      v3 = -2147024882;
      sub_180013598((int)retaddr, 453, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024882);
      sub_18015848C(0LL);
      return (unsigned int)v3;
    }
    v7 = sub_1801587CC(
           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL),
           *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
           &v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 455;
LABEL_13:
      sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v7);
      sub_18015848C(v6);
      return v8;
    }
    v7 = sub_180158744(*(_QWORD *)(a1 + 48), v6);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 456;
      goto LABEL_13;
    }
    ++**(_DWORD **)(a1 + 56);
    sub_18015848C(0LL);
  }
  return 0LL;
}
