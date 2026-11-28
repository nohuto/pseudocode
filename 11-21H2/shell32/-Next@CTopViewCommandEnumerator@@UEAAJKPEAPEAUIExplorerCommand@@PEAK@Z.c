/*
 * XREFs of ?Next@CTopViewCommandEnumerator@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180327B10
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18032905C (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 */

__int64 __fastcall CTopViewCommandEnumerator::Next(
        struct _DPA **this,
        int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 v9; // rdi
  struct _DPA *v10; // rcx
  unsigned int v11; // edx
  __int64 (__fastcall ***Ptr)(PVOID, GUID *, struct IExplorerCommand **); // rax

  if ( a4 )
    *a4 = 0;
  result = CTopViewCommandEnumerator::_EnsureCommandDPA((CTopViewCommandEnumerator *)this);
  if ( (int)result >= 0 )
  {
    result = 1LL;
    v9 = 0LL;
    do
    {
      if ( a2 == (_DWORD)v9 )
        break;
      v10 = this[9];
      v11 = v10 ? *(_DWORD *)v10 : 0;
      if ( *((_DWORD *)this + 3) >= v11 )
        break;
      Ptr = (__int64 (__fastcall ***)(PVOID, GUID *, struct IExplorerCommand **))DPA_GetPtr(
                                                                                   v10,
                                                                                   *((unsigned int *)this + 3));
      result = (**Ptr)(Ptr, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &a3[v9]);
      if ( (int)result >= 0 )
        v9 = (unsigned int)(v9 + 1);
      ++*((_DWORD *)this + 3);
    }
    while ( (int)result >= 0 );
    if ( a4 )
      *a4 = v9;
  }
  return result;
}
