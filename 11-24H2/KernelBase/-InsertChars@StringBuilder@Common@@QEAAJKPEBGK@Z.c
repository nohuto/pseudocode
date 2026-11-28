/*
 * XREFs of ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800AEEEC
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086068 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z @ 0x180152CAC (-AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x180152D50 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 *     ?InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z @ 0x180152DEC (-InsertUInt32Hex@StringBuilder@Common@@QEAAJKK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     memmove_0 @ 0x180199DD3 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StringBuilder::InsertChars(
        Common::StringBuilder *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v5; // rbp
  __int64 v7; // rsi
  unsigned int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r9
  int v13; // eax
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a4;
  v7 = a2;
  v8 = **((_DWORD **)this + 1);
  if ( a2 > v8 )
  {
    v9 = -2147024809;
    goto LABEL_5;
  }
  if ( v8 > ~a4 )
  {
    v9 = -2147024362;
    v10 = 263LL;
    v11 = 2147942934LL;
LABEL_4:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v11,
      v14);
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x79,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)v9,
      v14);
    return v9;
  }
  if ( v8 + a4 > 0x3FFFFFFF )
  {
    v9 = -2147023613;
    goto LABEL_5;
  }
  v13 = (**(__int64 (__fastcall ***)(Common::StringBuilder *))this)(this);
  v9 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v10 = 269LL;
    goto LABEL_4;
  }
  if ( (_DWORD)v7 != v8 )
    memmove_0(
      (void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2LL * (unsigned int)(v7 + v5)),
      (const void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7),
      2LL * (v8 - (unsigned int)v7));
  memcpy_0((void *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 2 * v7), a3, 2 * v5);
  return 0LL;
}
