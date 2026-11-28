/*
 * XREFs of ??_G?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@QEAAPEAXI@Z @ 0x1804D8D90
 * Callers:
 *     ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ @ 0x1804DDFE0 (-Release@-$CRefCountedObject@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006C788 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`scalar deleting destructor'(
        char *a1)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi

  v2 = (unsigned __int64 *)(a1 + 16);
  if ( *((_QWORD *)a1 + 1) )
  {
    v3 = 0LL;
    if ( *v2 )
    {
      v4 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(v4 + *((_QWORD *)a1 + 1) + 8LL));
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < *v2 );
    }
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)a1 + 1));
    *((_QWORD *)a1 + 1) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  operator delete(a1);
  return a1;
}
