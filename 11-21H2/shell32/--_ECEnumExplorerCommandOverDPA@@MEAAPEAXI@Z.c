/*
 * XREFs of ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x18004B0A0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CEnumExplorerCommandOverDPA *__fastcall CEnumExplorerCommandOverDPA::`vector deleting destructor'(
        CEnumExplorerCommandOverDPA *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CEnumExplorerCommandOverDPA::`vftable';
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x18uLL);
  return this;
}
