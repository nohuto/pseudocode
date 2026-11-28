/*
 * XREFs of ?GetAt@CAutoplayHandlerList@@UEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1803B65B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::GetAt(CAutoplayHandlerList *this, int a2, struct IAutoplayHandler **a3)
{
  unsigned int v3; // ebx
  struct _DPA *v5; // rcx
  int v6; // eax
  struct IAutoplayHandler *Ptr; // rax

  v3 = 0;
  *a3 = 0LL;
  v5 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v5 )
    v6 = *(_DWORD *)v5;
  else
    v6 = 0;
  if ( a2 >= v6 )
  {
    return (unsigned int)-2147023483;
  }
  else
  {
    Ptr = (struct IAutoplayHandler *)DPA_GetPtr(v5, a2);
    *a3 = Ptr;
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)Ptr + 8LL))(Ptr);
  }
  return v3;
}
