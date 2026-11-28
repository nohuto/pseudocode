/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z @ 0x180271DC0
 * Callers:
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800281C0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     AssocCreateForClasses @ 0x1800420C0 (AssocCreateForClasses.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CAssocList *__fastcall CAssocList::`scalar deleting destructor'(CAssocList *this)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  __int64 v4; // rdx

  v2 = (_QWORD *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
    {
      v2 = (_QWORD *)*((_QWORD *)this + 3);
      v4 = v2[i];
      if ( v4 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(v2[i]);
        v2 = (_QWORD *)*((_QWORD *)this + 3);
      }
    }
    CTContainer_PolicyLocalMem::DestroyMem(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  operator delete(this);
  return this;
}
