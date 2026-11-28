/*
 * XREFs of ??1CControlPanelItem@@AEAA@XZ @ 0x180519968
 * Callers:
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x18051B5B8 (-Release@CControlPanelItem@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelItem::~CControlPanelItem(CControlPanelItem *this)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)this + 258);
  if ( v2 )
    DestroyIcon(v2);
  v3 = (HICON)*((_QWORD *)this + 259);
  if ( v3 )
    DestroyIcon(v3);
  CoTaskMemFree(*((LPVOID *)this + 260));
  CoTaskMemFree(*((LPVOID *)this + 262));
  CoTaskMemFree(*((LPVOID *)this + 263));
}
