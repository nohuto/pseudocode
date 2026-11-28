/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x1805A780C
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1805A78C0 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EF79C (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall CControlPanelAppletList::~CControlPanelAppletList(struct _DSA **this)
{
  unsigned int v2; // edi
  _QWORD *v3; // rsi
  struct _DPA *v4; // rcx

  *this = (struct _DSA *)&CControlPanelAppletList::`vftable';
  v2 = 0;
  v3 = this + 4;
  do
  {
    if ( *v3 )
      CDSA_Base<int>::Destroy(&this[(int)v2 + 4]);
    ++v2;
    ++v3;
  }
  while ( v2 < 0xC );
  `eh vector destructor iterator'((char *)this + 32, 8LL, 12LL, (void (*)(void *))CAppCursorManager::~CAppCursorManager);
  *this = (struct _DSA *)&CControlPanelItemListBase::`vftable';
  v4 = this[2];
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    this[2] = 0LL;
    DPA_Destroy(0LL);
    this[2] = 0LL;
  }
}
