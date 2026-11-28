/*
 * XREFs of GetPackagedDataForFile @ 0x1800023D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x18000234C (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x1800034AC (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall GetPackagedDataForFile(unsigned __int16 *a1, void *a2, int a3, ExtendedPackagedAppContext **a4)
{
  ExtendedPackagedAppContext *v8; // rdi
  ExtendedPackagedAppContext *v9; // rbx
  int PackagedDataForFile; // esi
  unsigned int v11; // edi
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(0x270uLL, &P);
  v8 = (ExtendedPackagedAppContext *)P;
  if ( !P )
  {
    v9 = 0LL;
    PackagedDataForFile = -2147024882;
    goto LABEL_3;
  }
  memset_0(P, 0, 0x270uLL);
  *((_QWORD *)v8 + 70) = 0LL;
  v9 = v8;
  *((_QWORD *)v8 + 71) = 0LL;
  *((_QWORD *)v8 + 72) = 0LL;
  *((_QWORD *)v8 + 73) = 0LL;
  *((_QWORD *)v8 + 74) = 0LL;
  *((_QWORD *)v8 + 76) = 0LL;
  *((_QWORD *)v8 + 77) = 0LL;
  PackagedDataForFile = ExtendedPackagedAppContext::GetPackagedDataForFile(v8, a1, a2, a3 != 0);
  if ( PackagedDataForFile < 0 )
  {
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B8,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)PackagedDataForFile,
      v13);
    goto LABEL_4;
  }
  if ( *(_BYTE *)v8 )
  {
    v9 = 0LL;
    *a4 = v8;
  }
LABEL_4:
  v11 = (unsigned __int16)PackagedDataForFile;
  if ( (_WORD)PackagedDataForFile )
    v11 = (unsigned __int16)PackagedDataForFile | 0xC0070000;
  if ( v9 )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(v9);
    Common::GlobalHeap::Free(v9);
  }
  return v11;
}
