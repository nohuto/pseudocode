/*
 * XREFs of ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z
 */

__int64 __fastcall CSplashScreenUIController::GetCurrentImageLocationInScreenCoordinates(
        CSplashScreenUIController *this,
        struct tagRECT *a2)
{
  __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned __int16 v6; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v8; // rbx

  SetRectEmpty(a2);
  v4 = *((_QWORD *)this + 8);
  v5 = -2147418113;
  if ( v4 )
  {
    v6 = StrToID((__int64)L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(v4, v6);
    v8 = (struct DirectUI::Element *)Descendent;
    if ( Descendent )
    {
      if ( (unsigned __int8)DirectUI::Element::GetVisible(Descendent) )
      {
        return (unsigned int)DUI_GetElementScreenBounds(v8, (LPPOINT)a2);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v5;
}
