/*
 * XREFs of ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802DEBC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802DEB88 (--1GetWNFStateActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::GetWNFStateActionDef *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetWNFStateActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetWNFStateActionDef::~GetWNFStateActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
