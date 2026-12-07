/*
 * XREFs of ?DoesAnyMonitorNeedAnImage@CMultimonWallpaperState@@QEBA_NXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 * Callees:
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ
 *     DPA_GetPtr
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
    {
      return 1;
    }
  }
  return v1;
}
