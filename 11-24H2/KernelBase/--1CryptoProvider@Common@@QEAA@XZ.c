/*
 * XREFs of ??1CryptoProvider@Common@@QEAA@XZ @ 0x180085A44
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180026990 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x180085A1C (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Common::CryptoProvider::~CryptoProvider(Common::CryptoProvider *this)
{
  *((_QWORD *)this + 105) = 0LL;
  *((_DWORD *)this + 208) = 0;
  if ( *((_QWORD *)this + 1) )
  {
    ((void (*)(void))qword_1803AF710)();
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*(&Common::BcryptLibrary::functions + 1))(*(_QWORD *)this, 0LL);
    *(_QWORD *)this = 0LL;
  }
  Common::GlobalHeap::Free(*((void **)this + 6));
  Common::GlobalHeap::Free(*((void **)this + 3));
}
