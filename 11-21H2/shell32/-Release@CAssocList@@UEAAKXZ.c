/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x18002A100
 * Callers:
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x180137C60 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x1802722B4 (CreateAndInitAssocList.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocList::Release(CAssocList *this)
{
  unsigned __int32 v2; // edi
  _QWORD *v3; // rcx
  unsigned __int64 i; // rsi
  __int64 v5; // rdx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    v3 = (_QWORD *)*((_QWORD *)this + 3);
    if ( v3 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
      {
        v3 = (_QWORD *)*((_QWORD *)this + 3);
        v5 = v3[i];
        if ( v5 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 16LL))(v3[i]);
          v3 = (_QWORD *)*((_QWORD *)this + 3);
        }
      }
      CTContainer_PolicyLocalMem::DestroyMem(v3);
      *((_QWORD *)this + 3) = 0LL;
    }
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    operator delete(this, 0x38uLL);
  }
  return v2;
}
