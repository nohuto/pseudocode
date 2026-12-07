/*
 * XREFs of ?_Dropped@CMenuSFToolbar@@MEAAXHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Dropped@CSFToolbar@@MEAAXHH@Z
 *     SHPlaySound
 */

void __fastcall CMenuSFToolbar::_Dropped(CMenuSFToolbar *this, __int64 a2, int a3)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h]

  CSFToolbar::_Dropped(this, a2, a3);
  SHPlaySound(L"MoveMenuItem");
  v4 = *((_QWORD *)this + 52);
  *((_DWORD *)this + 124) &= ~0x20u;
  LODWORD(v5) = 0;
  IUnknown_QueryServiceExec(
    (v4 + 40) & -(__int64)(v4 != 0),
    (__int64)&SID_SMenuBandTop,
    (__int64)&CLSID_MenuBand,
    7LL,
    v5,
    0LL,
    0LL);
  *(_DWORD *)(*((_QWORD *)this + 52) + 336LL) &= ~0x1000u;
}
