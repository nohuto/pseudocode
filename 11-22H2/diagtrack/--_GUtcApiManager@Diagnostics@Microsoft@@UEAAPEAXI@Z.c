/*
 * XREFs of ??_GUtcApiManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F7D60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801F62F8 (--1UtcApiManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2)
{
  Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
