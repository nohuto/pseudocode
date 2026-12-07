/*
 * XREFs of ?RegisterExternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@IIW4RegistrationReason@12@@Z
 * Callers:
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callees:
 *     ?InsertObject@CLinearObjectTableBase@DirectComposition@@QEAAJPEAXI@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     McTemplateK0qqqxxqtt_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CApplicationChannel::RegisterExternalResource(
        int *a1,
        _DWORD *a2,
        unsigned int a3,
        char a4,
        int a5)
{
  __int64 v6; // rbp
  int inserted; // esi

  v6 = a3;
  inserted = DirectComposition::CLinearObjectTableBase::InsertObject(
               (DirectComposition::CLinearObjectTableBase *)(a1 + 14),
               a2,
               a3);
  if ( inserted < 0 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(
      (DirectComposition::CApplicationChannel *)a1,
      (struct DirectComposition::CResourceMarshaler *)a2);
  }
  else if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000000LL) != 0 )
  {
    McTemplateK0qqqxxqtt_EtwWriteTransfer(
      ((unsigned __int64)(unsigned int)a1[7] << 32) | v6 | 0x8000000000000000uLL,
      a5 == 2,
      (unsigned __int64)(unsigned int)a1[7] << 32,
      a1[7],
      a2[8],
      v6,
      a2[8],
      v6,
      a4,
      a5 == 1,
      a5 == 2);
  }
  return (unsigned int)inserted;
}
