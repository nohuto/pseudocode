/*
 * XREFs of ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z
 */

LSTATUS __fastcall CInstClassFactory::GetKey(CInstClassFactory *this, REGSAM a2, HKEY *phkResult)
{
  LSTATUS result; // eax
  HKEY v4; // rcx

  *phkResult = 0LL;
  if ( (a2 & 0xFFFDFFE6) != 0 )
  {
    return -2147024809;
  }
  if ( a2 == 16 )
  {
    return CInstClassFactory::GetKeyForNotifications((CInstClassFactory *)((char *)this - 16), phkResult);
  }
  v4 = (HKEY)*((_QWORD *)this + 2);
  if ( !v4 )
  {
    return -2147418113;
  }
  result = RegOpenKeyExW(v4, 0LL, 0, a2, phkResult);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
