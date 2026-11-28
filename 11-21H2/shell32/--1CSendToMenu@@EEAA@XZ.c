/*
 * XREFs of ??1CSendToMenu@@EEAA@XZ @ 0x18053B058
 * Callers:
 *     ??_ECSendToMenu@@EEAAPEAXI@Z @ 0x18053B150 (--_ECSendToMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x18003A54C (-RevokeFromGIT@@YAXK@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z @ 0x18053C770 (-_FreeSendToItem@CSendToMenu@@AEAAXPEAUSENDTOITEM@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSendToMenu::~CSendToMenu(CSendToMenu *this)
{
  unsigned int v2; // edi
  struct SENDTOITEM **v3; // rsi
  __int64 v4; // rcx

  *(_QWORD *)this = &CSendToMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSendToMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CSendToMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CSendToMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 5) = &CSendToMenu::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 6) = &CSendToMenu::`vftable'{for `IServiceProvider'};
  v2 = 0;
  v3 = (struct SENDTOITEM **)((char *)this + 112);
  do
  {
    CSendToMenu::_FreeSendToItem(this, *v3);
    ++v2;
    ++v3;
  }
  while ( v2 < 0x2E );
  RevokeFromGIT(*((_DWORD *)this + 15));
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
