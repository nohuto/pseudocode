/*
 * XREFs of ??1CProximityShareOperation@@UEAA@XZ @ 0x180438C0C
 * Callers:
 *     ??_ECProximityShareOperation@@UEAAPEAXI@Z @ 0x180438C80 (--_ECProximityShareOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800680AC (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180075614 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CProximityShareOperation::~CProximityShareOperation(CProximityShareOperation *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 7);
  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)this + 6);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this + 16);
  CThreadRefTaker::~CThreadRefTaker(this);
}
