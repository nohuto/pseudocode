/*
 * XREFs of sub_1800B8780 @ 0x1800B8780
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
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

__int64 __fastcall sub_1800B8780(__int64 a1)
{
  const WCHAR **v1; // rax
  int v3; // eax
  unsigned int v4; // ebx
  _OWORD *v6; // rdx
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  _OWORD *v13; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(const WCHAR ***)(a1 + 16);
  LOBYTE(v12) = 0;
  v3 = sub_1800A8F40(*(HKEY **)a1, *(const WCHAR **)(*(_QWORD *)(a1 + 8) + 8LL), *v1, (bool *)&v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      377,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      v3,
      "Failed to delete package full name %ls for ProgId %ls under registry key %ls\\%ls",
      **(const wchar_t ***)(a1 + 16),
      *(const wchar_t **)(*(_QWORD *)(a1 + 8) + 8LL),
      **(const wchar_t ***)(a1 + 24),
      L"ProgIDs");
    return v4;
  }
  if ( (_BYTE)v12 )
  {
    v12 = 0LL;
    v13 = 0LL;
    sub_18000EB5C(24LL, &v13);
    v6 = v13;
    if ( v13 )
    {
      *v13 = 0LL;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_DWORD *)v6 + 4) = 0;
    }
    sub_1801586A4(&v12, v6);
    v7 = v12;
    if ( !v12 )
    {
      v4 = -2147024882;
      sub_180013598((int)retaddr, 383, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", -2147024882);
      sub_18015848C(0LL);
      return v4;
    }
    v8 = sub_1801587CC(L"ProgIDs", *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0LL, &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 384;
LABEL_13:
      sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v8);
      sub_18015848C(v7);
      return v9;
    }
    v8 = sub_180158744(*(_QWORD *)(a1 + 32), v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 385;
      goto LABEL_13;
    }
    sub_18015848C(0LL);
  }
  return 0LL;
}
