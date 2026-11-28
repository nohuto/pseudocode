/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x180603E60
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806039B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18012BB6C (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorNeedAnImage(HDPA *this)
{
  char v1; // bl
  int i; // edi
  _QWORD *Ptr; // rax

  v1 = 0;
  for ( i = 0; i < (int)CDSA_Base<int>::GetItemCount((unsigned int **)this); ++i )
  {
    Ptr = DPA_GetPtr(*this, i);
    if ( Ptr[186] && (!*((_WORD *)Ptr + 20) || *((_BYTE *)Ptr + 572)) )
      return 1;
  }
  return v1;
}
