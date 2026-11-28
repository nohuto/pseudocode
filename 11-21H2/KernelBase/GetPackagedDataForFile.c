/*
 * XREFs of GetPackagedDataForFile @ 0x180013BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ExtendedPackagedAppContext@@QEAA@XZ @ 0x180010800 (--1ExtendedPackagedAppContext@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180013B48 (-GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall GetPackagedDataForFile(unsigned __int16 *a1, void *a2, int a3, ExtendedPackagedAppContext **a4)
{
  ExtendedPackagedAppContext *v8; // rbx
  int PackagedDataForFile; // esi
  ExtendedPackagedAppContext *v10; // rdi
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  P = 0LL;
  Common::GlobalHeap::Alloc(0x270uLL, &P);
  v8 = (ExtendedPackagedAppContext *)P;
  if ( !P )
  {
    PackagedDataForFile = -2147024882;
    v10 = 0LL;
    goto LABEL_3;
  }
  memset_0(P, 0, 0x270uLL);
  *((_QWORD *)v8 + 70) = 0LL;
  *((_QWORD *)v8 + 71) = 0LL;
  *((_QWORD *)v8 + 72) = 0LL;
  *((_QWORD *)v8 + 73) = 0LL;
  *((_QWORD *)v8 + 74) = 0LL;
  *((_QWORD *)v8 + 76) = 0LL;
  *((_QWORD *)v8 + 77) = 0LL;
  PackagedDataForFile = ExtendedPackagedAppContext::GetPackagedDataForFile(v8, a1, a2, a3 != 0);
  v10 = v8;
  if ( PackagedDataForFile < 0 )
  {
LABEL_3:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B8,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)PackagedDataForFile);
    goto LABEL_4;
  }
  if ( *(_BYTE *)v8 )
  {
    *a4 = v8;
    v10 = 0LL;
  }
LABEL_4:
  v11 = (unsigned __int16)PackagedDataForFile;
  if ( (_WORD)PackagedDataForFile )
    v11 = (unsigned __int16)PackagedDataForFile | 0xC0070000;
  if ( v10 )
  {
    ExtendedPackagedAppContext::~ExtendedPackagedAppContext(v10);
    Common::GlobalHeap::Free(v10);
  }
  return v11;
}
