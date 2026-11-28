/*
 * XREFs of ?DoesAnyMonitorHaveAnImage@CMultimonWallpaperState@@QEBA_NXZ @ 0x1800B9308
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800B90D0 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806043B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806048C4 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18012AAE8 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 */

char __fastcall CMultimonWallpaperState::DoesAnyMonitorHaveAnImage(HDPA *this)
{
  char v1; // bl
  int v3; // edi
  _WORD *Ptr; // rax

  v1 = 0;
  v3 = 0;
  while ( v3 < (int)CDSA_Base<int>::GetItemCount(this) )
  {
    Ptr = DPA_GetPtr(*this, v3);
    if ( *((_QWORD *)Ptr + 186) )
    {
      if ( Ptr[20] && !*((_BYTE *)Ptr + 572) )
        return 1;
      ++v3;
    }
    else
    {
      ++v3;
    }
  }
  return v1;
}
