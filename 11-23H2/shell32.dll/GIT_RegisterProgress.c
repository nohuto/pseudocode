/*
 * XREFs of ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 * Callers:
 *     ?_OnCollectionStarted@CDefView@@AEAAJXZ
 *     ?DoWork@CControlPanelDataWorkItem@@UEAAJXZ
 *     ?DoWork@CMetadataExtractorWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 *     ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callees:
 *     ?UnMarshalFromGIT@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GIT_RegisterProgress(unsigned int a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  int v6; // edi
  void *v8; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0;
  v6 = UnMarshalFromGIT(a1, &GUID_20174539_b2c7_4ec7_970b_04201f9cdbad, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    if ( v6 >= 0 )
    {
      if ( a3 )
      {
        v5 = *a3;
      }
      v6 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD, __int64))(*(_QWORD *)v8 + 48LL))(v8, a2, v5, 1LL);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
