/*
 * XREFs of ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802C5D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802C5C98 (--1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEndpointConfigInProc *__fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovEndpointConfigInProc *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovEndpointConfigInProc::~AsimovEndpointConfigInProc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
