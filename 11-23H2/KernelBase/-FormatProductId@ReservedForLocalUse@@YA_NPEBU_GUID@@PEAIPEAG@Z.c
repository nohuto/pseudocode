/*
 * XREFs of ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x18014E984
 * Callers:
 *     ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x18014E7E4 (-FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z.c)
 *     ?PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z @ 0x18014EB10 (-PackageSidFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z @ 0x18015D0B4 (-InsertGuid@StringBuilder@Common@@QEAAJKPEBU_GUID@@@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatProductId(
        const struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int inserted; // eax
  PVOID *v8; // rcx
  _OWORD *v9; // rax
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+30h] [rbp-28h]
  void **v12; // [rsp+38h] [rbp-20h] BYREF
  PVOID *v13; // [rsp+40h] [rbp-18h]
  PVOID *v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a2->Data1 < 0x25 )
  {
    a2->Data1 = 37;
    return 0;
  }
  v13 = P;
  v12 = &Common::StringBufferBuilder::`vftable';
  v11 = 0;
  v14 = P;
  *(_OWORD *)P = 0LL;
  inserted = Common::StringBuilder::InsertGuid((Common::StringBuilder *)&v12, (unsigned int)a2, this);
  if ( inserted < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x37,
      (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp",
      (const char *)(unsigned int)inserted);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    return 0;
  }
  v8 = v13;
  v9 = v13[1];
  *(_OWORD *)a3 = *v9;
  *((_OWORD *)a3 + 1) = v9[1];
  *((_OWORD *)a3 + 2) = v9[2];
  *((_OWORD *)a3 + 3) = v9[3];
  *((_QWORD *)a3 + 8) = *((_QWORD *)v9 + 8);
  *((_WORD *)a3 + 36) = 0;
  a2->Data1 = *(_DWORD *)v8 + 1;
  if ( P[1] )
    Common::GlobalHeap::Free(P[1]);
  return 1;
}
