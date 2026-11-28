/*
 * XREFs of ??_GCDesktopGadget@@UEAAPEAXI@Z @ 0x1803C9380
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDesktopGadget *__fastcall CDesktopGadget::`scalar deleting destructor'(CDesktopGadget *this, char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
