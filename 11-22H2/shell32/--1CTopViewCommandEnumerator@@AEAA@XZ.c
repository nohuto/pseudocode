/*
 * XREFs of ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x18039D02C
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x18039E720 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x180033C90 (--$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z.c)
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CTopViewCommandEnumerator::~CTopViewCommandEnumerator(CTopViewCommandEnumerator *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CTopViewCommandEnumerator::`vftable';
  SafeRelease<IFolderTypeDescription>((__int64 *)this + 7);
  v2 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IUnknown>, 0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
}
