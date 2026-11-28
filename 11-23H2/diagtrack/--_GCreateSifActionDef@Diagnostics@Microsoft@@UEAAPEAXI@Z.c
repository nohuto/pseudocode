/*
 * XREFs of ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180112E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180112E40 (--1CreateSifActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::CreateSifActionDef *__fastcall Microsoft::Diagnostics::CreateSifActionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CreateSifActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::CreateSifActionDef::~CreateSifActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA0uLL);
  return this;
}
