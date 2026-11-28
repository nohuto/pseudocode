/*
 * XREFs of ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x180608AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x180608A5C (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CLambdaCommandHandler *__fastcall CLambdaCommandHandler::`vector deleting destructor'(
        CLambdaCommandHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 6);
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
