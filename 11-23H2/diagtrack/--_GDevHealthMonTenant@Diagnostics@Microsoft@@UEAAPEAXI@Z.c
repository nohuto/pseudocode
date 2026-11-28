/*
 * XREFs of ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802BC3E0
 * Callers:
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z @ 0x1802BC3A0 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z.c)
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z @ 0x1802BC3C0 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802BC154 (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::`scalar deleting destructor'(
        Microsoft::Diagnostics::DevHealthMonTenant *this,
        char a2)
{
  Microsoft::Diagnostics::DevHealthMonTenant::~DevHealthMonTenant(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
