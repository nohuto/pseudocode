/*
 * XREFs of ?SetIconSize@CMenuDeskBar@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::SetIconSize(CMenuDeskBar *this, int a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h]

  *((_DWORD *)this + 16) = a2;
  LODWORD(v3) = (a2 != 1) + 1;
  return IUnknown_QueryServiceExec(
           *((_QWORD *)this - 11),
           (__int64)&SID_SMenuBandChild,
           (__int64)&CLSID_MenuBand,
           16LL,
           v3,
           0LL,
           0LL);
}
