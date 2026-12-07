/*
 * XREFs of ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z
 * Callees:
 *     ?_AddActiveControl@CMetadataElement@@AEAAJPEAUHWND__@@@Z
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMetadataElement::_SwitchToActive(CMetadataElement *this, __int64 a2)
{
  int active; // edi
  __int64 v5; // rcx
  unsigned int LayoutPos; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  tagRECT v11; // [rsp+20h] [rbp-28h] BYREF

  active = 1;
  if ( !*((_BYTE *)this + 269) && !*((_QWORD *)this + 31) )
  {
    DUI_GetContentRect(this, a2, &v11);
    v5 = *((_QWORD *)this + 32);
    LayoutPos = 0;
    if ( v5 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v5);
      DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 32), 4294967293LL);
    }
    active = CMetadataElement::_AddActiveControl(this, a2);
    if ( active < 0 )
    {
      v9 = *((_QWORD *)this + 32);
      if ( v9 )
      {
        DirectUI::Element::SetLayoutPos(v9, LayoutPos);
      }
    }
    else
    {
      DirectUI::Element::SetWidth(*((_QWORD *)this + 31), (unsigned int)(v11.right - v11.left));
      DirectUI::Element::SetActive((__int64)this, 1LL);
      v8 = *((_QWORD *)this + 32);
      if ( v8 )
      {
        LOBYTE(v7) = 1;
        DirectUI::Element::Destroy(v8, v7);
        *((_QWORD *)this + 32) = 0LL;
      }
    }
  }
  return (unsigned int)active;
}
