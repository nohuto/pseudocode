/*
 * XREFs of ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800674D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x18000AA70 (-Release@CAssocList@@UEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CAssocList::CAssocListEnum::Release(CAssocList::CAssocListEnum *this, unsigned int a2)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    *(_QWORD *)this = &CAssocList::CAssocListEnum::`vftable';
    CAssocList::Release(*((CAssocList **)this + 3), a2);
    operator delete(this, 0x20uLL);
    return 0LL;
  }
  return result;
}
