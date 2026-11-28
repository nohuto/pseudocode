/*
 * XREFs of ?GetAdvise@CDefView@@UEAAJPEAK0PEAPEAUIAdviseSink@@@Z @ 0x18003D5F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetAdvise(CDefView *this, unsigned int *a2, unsigned int *a3, struct IAdviseSink **a4)
{
  struct IAdviseSink *v6; // rcx

  if ( a2 )
    *a2 = *((_DWORD *)this + 230);
  if ( a3 )
    *a3 = *((_DWORD *)this + 231);
  if ( a4 )
  {
    v6 = (struct IAdviseSink *)*((_QWORD *)this + 114);
    if ( v6 )
    {
      ((void (__fastcall *)(struct IAdviseSink *))v6->lpVtbl->AddRef)(v6);
      v6 = (struct IAdviseSink *)*((_QWORD *)this + 114);
    }
    *a4 = v6;
  }
  return 0LL;
}
