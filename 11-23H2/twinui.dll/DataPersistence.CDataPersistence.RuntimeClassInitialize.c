/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1805534A8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805534A8);
    if ( dword_1805534A8 == -1 )
    {
      xmmword_18054AE30 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      xmmword_18054AE40 = 0LL;
      xmmword_18054AE50 = (__int128)IID_IApplicationPositionPersistence;
      xmmword_18054AE60 = 0LL;
      xmmword_18054AE70 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      xmmword_18054AE80 = 0LL;
      Init_thread_footer(&dword_1805534A8);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (DataPersistence::CDataPersistence *)((char *)this + 72),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18054AE30,
           3uLL);
}
