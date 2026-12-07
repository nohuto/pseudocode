/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_SetDescendentElementText(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HINSTANCE a4)
{
  unsigned __int16 v6; // ax
  __int64 Descendent; // rbx
  __int64 String; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebx

  v6 = StrToID((__int64)a2);
  Descendent = DirectUI::Element::FindDescendent((__int64)a1, v6);
  if ( Descendent )
  {
    String = DirectUI::Value::CreateString((__int64)a3, 0LL);
    v9 = String;
    if ( String )
    {
      v10 = DirectUI::Element::SetValue(Descendent, (__int64)DirectUI::Element::ContentProp, 1LL, String);
      DirectUI::Value::Release(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v10;
}
