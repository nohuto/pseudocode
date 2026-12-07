/*
 * XREFs of ??_ECExtensionListContextMenuBehavior@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CExtensionListContextMenuBehavior *__fastcall CExtensionListContextMenuBehavior::`vector deleting destructor'(
        CExtensionListContextMenuBehavior *this,
        char a2)
{
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
