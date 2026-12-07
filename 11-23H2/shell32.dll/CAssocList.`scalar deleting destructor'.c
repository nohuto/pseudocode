/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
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
    {
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)(*((_QWORD *)this + 3) + 8 * i));
    }
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  operator delete(this);
  return this;
}
