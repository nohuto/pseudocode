/*
 * XREFs of ??_GSyntheticTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027C690
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015B704 (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::SyntheticTriggerDef *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::SyntheticTriggerDef *this,
        char a2)
{
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
