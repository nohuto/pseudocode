/*
 * XREFs of QuerySecurityAccessMask @ 0x18006D1A0
 * Callers:
 *     GetFileSecurityW @ 0x18006D020 (GetFileSecurityW.c)
 * Callees:
 *     <none>
 */

void __stdcall QuerySecurityAccessMask(SECURITY_INFORMATION SecurityInformation, LPDWORD DesiredAccess)
{
  DWORD v2; // eax

  v2 = 0;
  *DesiredAccess = 0;
  if ( (SecurityInformation & 0x10000) != 0 )
  {
    v2 = 16908288;
    *DesiredAccess = 16908288;
  }
  if ( (SecurityInformation & 0x17) != 0 )
  {
    v2 |= 0x20000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x20) != 0 )
  {
    v2 |= 0x20000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x40) != 0 )
  {
    v2 |= 0x20000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x80u) != 0 )
  {
    v2 |= 0x20000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 0x100) != 0 )
  {
    v2 |= 0x20000u;
    *DesiredAccess = v2;
  }
  if ( (SecurityInformation & 8) != 0 )
    *DesiredAccess = v2 | 0x1000000;
}
