/*
 * XREFs of ??_EAsimovEndpointConfig@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18019FB90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019EE70 (--1AsimovEndpointConfig@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovEndpointConfig *__fastcall Microsoft::Diagnostics::AsimovEndpointConfig::`vector deleting destructor'(
        Microsoft::Diagnostics::AsimovEndpointConfig *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::AsimovEndpointConfig::~AsimovEndpointConfig(this, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(this);
  return this;
}
