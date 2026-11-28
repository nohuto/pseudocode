/*
 * XREFs of ??0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z @ 0x1803F3CCC
 * Callers:
 *     ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005A080 (-WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::AutoDefer *__fastcall DirectUI::AutoDefer::AutoDefer(DirectUI::AutoDefer *this, struct DirectUI::Element *a2)
{
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = 0;
  DirectUI::Element::StartDefer(a2, (unsigned int *)this + 2);
  return this;
}
