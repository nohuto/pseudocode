/*
 * XREFs of ??_EISettingReceiver@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::ISettingReceiver::`vector deleting destructor'(
        Microsoft::Diagnostics::ISettingReceiver *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
