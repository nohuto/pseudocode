/*
 * XREFs of ??1CTopViewCommandEnumerator@@AEAA@XZ
 * Callers:
 *     ?Release@CTopViewCommandEnumerator@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIFolderTypeDescription@@@@YAXPEAPEAUIFolderTypeDescription@@@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
