/*
 * XREFs of ??1CryptoProvider@Common@@QEAA@XZ @ 0x18000FC3C
 * Callers:
 *     ??_GCryptoProvider@Common@@QEAAPEAXI@Z @ 0x18000FC14 (--_GCryptoProvider@Common@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Common::CryptoProvider::~CryptoProvider(Common::CryptoProvider *this)
{
  *((_QWORD *)this + 105) = 0LL;
  *((_DWORD *)this + 208) = 0;
  if ( *((_QWORD *)this + 1) )
  {
    ((void (*)(void))qword_1803785D0)();
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *(_QWORD *)this )
  {
    ((void (__fastcall *)(_QWORD, _QWORD))*(&Common::BcryptLibrary::functions + 1))(*(_QWORD *)this, 0LL);
    *(_QWORD *)this = 0LL;
  }
  Common::GlobalHeap::Free(*((PVOID *)this + 6));
  Common::GlobalHeap::Free(*((PVOID *)this + 3));
}
