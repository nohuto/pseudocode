/*
 * XREFs of ?SetIconSize@CMenuDeskBar@@UEAAJK@Z @ 0x1805BB910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::SetIconSize(CMenuDeskBar *this, int a2)
{
  *((_DWORD *)this + 16) = a2;
  return IUnknown_QueryServiceExec(
           *((_QWORD *)this - 11),
           &SID_SMenuBandChild,
           &CLSID_MenuBand,
           16LL,
           (unsigned int)(a2 != 1) + 1,
           0LL,
           0LL);
}
