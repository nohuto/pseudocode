/*
 * XREFs of ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180196910
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ @ 0x180196858 (--1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::ProxySourceMutable *__fastcall Microsoft::Diagnostics::ProxySourceMutable::`scalar deleting destructor'(
        Microsoft::Diagnostics::ProxySourceMutable *this,
        char a2)
{
  Microsoft::Diagnostics::ProxySourceMutable::~ProxySourceMutable(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
