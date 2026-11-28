/*
 * XREFs of ??_GDevHealthMonTenant@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180283350
 * Callers:
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z @ 0x180283310 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z.c)
 *     ??_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z @ 0x180283330 (--_EDevHealthMonTenant@Diagnostics@Microsoft@@WII@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802830BC (--1DevHealthMonTenant@Diagnostics@Microsoft@@UEAA@XZ.c)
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
