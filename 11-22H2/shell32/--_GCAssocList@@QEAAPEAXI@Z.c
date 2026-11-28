/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z @ 0x18002C840
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x18002C810 (-Release@CAssocList@@UEAAKXZ.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006C788 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CAssocList *__fastcall CAssocList::`scalar deleting destructor'(CAssocList *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi

  v2 = (unsigned __int64 *)((char *)this + 32);
  if ( *((_QWORD *)this + 3) )
  {
    for ( i = 0LL; i < *v2; ++i )
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((void *)(*((_QWORD *)this + 3) + 8 * i));
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  operator delete(this, 0x38uLL);
  return this;
}
