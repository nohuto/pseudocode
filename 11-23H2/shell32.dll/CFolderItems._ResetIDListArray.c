/*
 * XREFs of ?_ResetIDListArray@CFolderItems@@IEAAXXZ
 * Callers:
 *     ??1CFolderItems@@MEAA@XZ
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z
 * Callees:
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z
 *     DPA_DestroyCallback
 */

void __fastcall CFolderItems::_ResetIDListArray(CFolderItems *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ILFreeCB<void>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 28) = 0;
  SafeRelease<IEnumIDList>((__int64 *)this + 13);
}
