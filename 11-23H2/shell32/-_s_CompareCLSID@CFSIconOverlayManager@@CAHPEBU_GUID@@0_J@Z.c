/*
 * XREFs of ?_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z @ 0x18004DF40
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x180005594 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CFSIconOverlayManager::_s_CompareCLSID(const struct _GUID *a1, const struct _GUID *a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&a2->Data1 )
    v2 = *(_QWORD *)a1->Data4 - *(_QWORD *)a2->Data4;
  return v2 != 0;
}
