/*
 * XREFs of ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x1806BB3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x1806BB320 (--1CBaseCommandHandler@@MEAA@XZ.c)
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
