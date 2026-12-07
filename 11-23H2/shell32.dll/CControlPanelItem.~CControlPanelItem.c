/*
 * XREFs of ??1CControlPanelItem@@AEAA@XZ
 * Callers:
 *     ?Release@CControlPanelItem@@QEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelItem::~CControlPanelItem(CControlPanelItem *this)
{
  HICON v2; // rcx
  HICON v3; // rcx

  v2 = (HICON)*((_QWORD *)this + 258);
  if ( v2 )
  {
    DestroyIcon(v2);
  }
  v3 = (HICON)*((_QWORD *)this + 259);
  if ( v3 )
  {
    DestroyIcon(v3);
  }
  CoTaskMemFree(*((LPVOID *)this + 260));
  CoTaskMemFree(*((LPVOID *)this + 262));
  CoTaskMemFree(*((LPVOID *)this + 263));
}
