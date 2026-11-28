/*
 * XREFs of ??_GETWForwarder@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F95B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F95F0 (--1ETWForwarder@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ETWForwarder *__fastcall Microsoft::Diagnostics::ETWForwarder::`scalar deleting destructor'(
        Microsoft::Diagnostics::ETWForwarder *this,
        char a2)
{
  Microsoft::Diagnostics::ETWForwarder::~ETWForwarder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x90uLL);
  return this;
}
