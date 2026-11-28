/*
 * XREFs of ?v_SetValue@CTextPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1803E8040
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180015EE4 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z @ 0x1803E579C (-_SetEditText@CTextPropertyControl@@AEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CTextPropertyControl::v_SetValue(CTextPropertyControl *this, struct IUnknown *a2)
{
  struct tagPROPVARIANT *v2; // rbx
  int PropVariant; // ebx

  *((_DWORD *)this + 24) = 0;
  v2 = (struct tagPROPVARIANT *)((char *)this + 328);
  PropVariantClear((PROPVARIANT *)((char *)this + 328));
  PropVariant = IUnknown_GetPropVariant(a2, v2);
  if ( PropVariant >= 0 )
    CTextPropertyControl::_SetEditText(this, *((HWND *)this + 15));
  return (unsigned int)PropVariant;
}
