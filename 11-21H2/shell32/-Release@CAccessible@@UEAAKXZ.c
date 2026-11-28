/*
 * XREFs of ?Release@CAccessible@@UEAAKXZ @ 0x1805CA540
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A0B0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Release@CAccessible@@W7EAAKXZ @ 0x18014DDF0 (-Release@CAccessible@@W7EAAKXZ.c)
 *     ?Release@CAccessible@@WBA@EAAKXZ @ 0x18014DE10 (-Release@CAccessible@@WBA@EAAKXZ.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805CA6E4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805CD870 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1805DAC30 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??_GCAccessible@@UEAAPEAXI@Z @ 0x1805C9DB0 (--_GCAccessible@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessible::Release(CAccessible *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    CAccessible::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
