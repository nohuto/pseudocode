/*
 * XREFs of ??1CTopViewCommandEnumerator@@AEAA@XZ @ 0x1803263F4
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ @ 0x180327C40 (-Release@CTopViewCommandEnumerator@@UEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z @ 0x180250F50 (--$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z.c)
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
