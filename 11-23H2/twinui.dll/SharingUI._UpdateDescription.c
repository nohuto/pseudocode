/*
 * XREFs of ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 */

void __fastcall SharingUI::_UpdateDescription(SharingUI *this, struct DirectUI::Element *a2)
{
  const unsigned __int16 *v2; // r8
  __int64 v4; // rax

  v2 = (const unsigned __int16 *)*((_QWORD *)this + 35);
  if ( !v2 )
  {
    goto LABEL_6;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( v2[v4] );
  if ( !v4 || (int)DUI_SetElementStringProperty(a2, DirectUI::Element::ContentProp, v2, 0LL) < 0 )
  {
LABEL_6:
    DirectUI::Element::SetLayoutPos((__int64)a2, 4294967293LL);
    DirectUI::Element::SetVisible((__int64)a2, 0LL);
  }
}
