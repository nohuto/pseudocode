/*
 * XREFs of ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1801DB32A
 * Callers:
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CF006 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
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
  DirectUI::Element *Descendent; // rbx
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v9; // rdi
  unsigned int v10; // ebx

  v6 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v6);
  if ( Descendent )
  {
    String = DirectUI::Value::CreateString(a3, 0LL);
    v9 = String;
    if ( String )
    {
      v10 = DirectUI::Element::SetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              1,
              String);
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
