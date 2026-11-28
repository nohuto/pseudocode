/*
 * XREFs of ??1CAutoplayHandlerList@@AEAA@XZ @ 0x180436938
 * Callers:
 *     ?Release@CAutoplayHandlerList@@UEAAKXZ @ 0x18043AE20 (-Release@CAutoplayHandlerList@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CAutoplayHandlerList::~CAutoplayHandlerList(CAutoplayHandlerList *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CAutoplayHandlerList::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IAutoplayHandler>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
