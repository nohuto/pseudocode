/*
 * XREFs of ?AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18027C304
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18027EC08 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180285CD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::AllowMakeDefault(CImmersiveOpenWithUI *this)
{
  int v1; // eax
  char v2; // bl

  if ( *((_BYTE *)this + 552) )
    return 0;
  v1 = *((_DWORD *)this + 130);
  v2 = 1;
  if ( (v1 & 0x40) != 0 )
  {
    if ( (v1 & 1) == 0 && (*((_BYTE *)this + 556) & 2) == 0 )
      return 0;
  }
  else if ( (v1 & 1) == 0 && (*((_BYTE *)this + 556) & 2) == 0 )
  {
    return v2;
  }
  if ( !(unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 32)) )
    return 0;
  return v2;
}
