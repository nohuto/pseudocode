/*
 * XREFs of ?Release@CISFMenuCallback@@UEAAKXZ
 * Callers:
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z
 *     ?Release@CISFMenuCallback@@W7EAAKXZ
 * Callees:
 *     ??_GCISFMenuCallback@@EEAAPEAXI@Z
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
