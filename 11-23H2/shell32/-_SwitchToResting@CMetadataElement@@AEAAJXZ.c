/*
 * XREFs of ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18050F754
 * Callers:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x18050EE5C (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x18050F320 (-SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x1801CCB08 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 */

__int64 __fastcall CMetadataElement::_SwitchToResting(CMetadataElement *this)
{
  __int64 result; // rax
  DirectUI::Element *v3; // rcx

  result = 0LL;
  if ( !*((_BYTE *)this + 269) && !*((_QWORD *)this + 32) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 31);
    if ( v3 )
    {
      *((_QWORD *)this + 31) = 0LL;
      DirectUI::Element::Destroy(v3, 1);
    }
    return CMetadataElement::_AddRestingControl((struct DirectUI::Element **)this);
  }
  return result;
}
