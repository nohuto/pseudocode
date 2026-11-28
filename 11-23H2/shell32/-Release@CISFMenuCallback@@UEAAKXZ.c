/*
 * XREFs of ?Release@CISFMenuCallback@@UEAAKXZ @ 0x180675D00
 * Callers:
 *     ?Release@CISFMenuCallback@@W7EAAKXZ @ 0x180183840 (-Release@CISFMenuCallback@@W7EAAKXZ.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x18066628C (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x180675B3C (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CISFMenuCallback::Release(CISFMenuCallback *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CISFMenuCallback::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
