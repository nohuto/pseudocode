/*
 * XREFs of ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x1803D7D80
 * Callers:
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18016F63A (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D4690 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803D4840 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1803D8448 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_FindNamespace(
        CMergedFolder *this,
        int a2,
        int a3,
        __int64 a4,
        struct CMergedFldrNamespace **a5)
{
  int i; // edi
  struct _DPA *v9; // rcx
  struct CMergedFldrNamespace *Ptr; // rax

  *a5 = 0LL;
  for ( i = 0; ; ++i )
  {
    v9 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( !v9 )
      break;
    Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v9, i);
    if ( !Ptr )
      break;
    if ( (a3 & a2) == (a2 & *((_DWORD *)Ptr + 8))
      && (((unsigned __int8)a3 & (unsigned __int8)a2 & 2) == 0 || !*((_DWORD *)Ptr + 9)) )
    {
      *a5 = Ptr;
      return Ptr == 0LL ? 0x80004005 : 0;
    }
  }
  Ptr = *a5;
  return Ptr == 0LL ? 0x80004005 : 0;
}
