/*
 * XREFs of ?GetElement@CSplashScreenUIController@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1803C3180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::GetElement(
        CSplashScreenUIController *this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v2; // rax

  v2 = (struct DirectUI::Element *)*((_QWORD *)this + 7);
  *a2 = v2;
  return v2 == 0LL ? 0x80004005 : 0;
}
