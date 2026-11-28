/*
 * XREFs of ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x1806639E4
 * Callers:
 *     ??1CFolderItems@@MEAA@XZ @ 0x180662FF0 (--1CFolderItems@@MEAA@XZ.c)
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x1806631F0 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

void __fastcall CFolderItems::_ResetIDListArray(CFolderItems *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ILFreeCB<void>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 28) = 0;
  SafeRelease<IEnumIDList>((__int64 *)this + 13);
}
