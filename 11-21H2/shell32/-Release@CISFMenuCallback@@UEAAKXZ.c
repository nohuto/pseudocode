/*
 * XREFs of ?Release@CISFMenuCallback@@UEAAKXZ @ 0x1805C8B30
 * Callers:
 *     ?Release@CISFMenuCallback@@W7EAAKXZ @ 0x18014DC70 (-Release@CISFMenuCallback@@W7EAAKXZ.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1805B8E1C (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x1805C896C (--_GCISFMenuCallback@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CISFMenuCallback::Release(CISFMenuCallback *this)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)this + 6);
  if ( (int)result <= 0 )
  {
    CISFMenuCallback::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
