/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18007841C
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007818C (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x1800784D4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1805544D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805544D8);
    if ( dword_1805544D8 == -1 )
    {
      xmmword_18054BE50 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      xmmword_18054BE60 = 0LL;
      xmmword_18054BE70 = (__int128)IID_IApplicationPositionPersistence;
      xmmword_18054BE80 = 0LL;
      xmmword_18054BE90 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      xmmword_18054BEA0 = 0LL;
      Init_thread_footer(&dword_1805544D8);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (DataPersistence::CDataPersistence *)((char *)this + 72),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18054BE50,
           3uLL);
}
