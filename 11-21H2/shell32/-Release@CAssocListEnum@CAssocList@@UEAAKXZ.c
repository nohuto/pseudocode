/*
 * XREFs of ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800281C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x180271DC0 (--_GCAssocList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocList::CAssocListEnum::Release(CAssocList::CAssocListEnum *this, unsigned int a2)
{
  __int64 result; // rax
  volatile signed __int32 *v4; // rcx

  result = (unsigned int)(*((_DWORD *)this + 2) - 1);
  *((_DWORD *)this + 2) = result;
  if ( (int)result <= 0 )
  {
    *(_QWORD *)this = &CAssocList::CAssocListEnum::`vftable';
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 3);
    if ( _InterlockedExchangeAdd(v4 + 4, 0xFFFFFFFF) == 1 )
    {
      if ( v4 )
        CAssocList::`scalar deleting destructor'((CAssocList *)v4, a2);
    }
    operator delete(this, 0x20uLL);
    return 0LL;
  }
  return result;
}
