/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
    {
      CDSA_Base<int>::Destroy(&this[(int)v2 + 4]);
    }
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
