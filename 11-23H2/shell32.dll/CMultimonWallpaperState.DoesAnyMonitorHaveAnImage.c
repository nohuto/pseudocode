/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(HDPA *this)
{
  char v1; // bl
  int v3; // edi
  _WORD *Ptr; // rax

  v1 = 0;
  v3 = 0;
  while ( v3 < (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
  {
    Ptr = DPA_GetPtr(*this, v3);
    if ( *((_QWORD *)Ptr + 186) )
    {
      if ( Ptr[20] && !*((_BYTE *)Ptr + 572) )
      {
        return 1;
      }
      ++v3;
    }
    else
    {
      ++v3;
    }
  }
  return v1;
}
