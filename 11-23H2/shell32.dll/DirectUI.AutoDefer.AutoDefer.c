/*
 * XREFs of ??0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z
 * Callers:
 *     ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

DirectUI::AutoDefer *__fastcall DirectUI::AutoDefer::AutoDefer(DirectUI::AutoDefer *this, struct DirectUI::Element *a2)
{
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = 0;
  DirectUI::Element::StartDefer((__int64)a2, (__int64)this + 8);
  return this;
}
