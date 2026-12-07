/*
 * XREFs of ??$MakeAndInitialize@VCCPAudioHistoryReader@@UICPAudioHistoryReader@@AEA_KAEA_KAEAHAEAPEAUVolatileControlData@@AEAPEAUSharedMessageQueueItem@@AEAIAEAIAEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryReader@@AEA_K1AEAHAEAPEAUVolatileControlData@@AEAPEAUSharedMessageQueueItem@@AEAI551@Z
 * Callers:
 *     ?GetAudioHistoryReader@CCPAudioHistoryControl@@UEAAJ_K0HPEAPEAUICPAudioHistoryReader@@@Z
 * Callees:
 *     ??0CCPAudioHistoryReader@@QEAA@XZ
 *     ??1?$ComPtr@VCCPAudioHistoryControl@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CCPAudioHistoryReader@@QEAAJ_K0HPEAUVolatileControlData@@PEAUSharedMessageQueueItem@@III0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCPAudioHistoryReader,ICPAudioHistoryReader,unsigned __int64 &,unsigned __int64 &,int &,VolatileControlData * &,SharedMessageQueueItem * &,unsigned int &,unsigned int &,unsigned int &,unsigned __int64 &>(
        _QWORD *a1,
        struct VolatileControlData **a2,
        __int64 *a3,
        unsigned int *a4,
        struct VolatileControlData **a5,
        struct SharedMessageQueueItem **a6,
        unsigned int *a7,
        unsigned int *a8,
        unsigned int *a9,
        unsigned __int64 *a10)
{
  void *v14; // rax
  int v15; // ebx
  CCPAudioHistoryReader *v16; // rdi
  CCPAudioHistoryReader *v18; // [rsp+50h] [rbp-28h] BYREF
  void *v19; // [rsp+80h] [rbp+8h] BYREF

  *a1 = 0LL;
  v14 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v19 = v14;
  if ( v14 )
  {
    v16 = CCPAudioHistoryReader::CCPAudioHistoryReader((CCPAudioHistoryReader *)v14);
    v18 = v16;
    v19 = 0LL;
    v15 = CCPAudioHistoryReader::RuntimeClassInitialize(v16, *a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10);
    if ( v15 >= 0 )
    {
      v15 = (**(__int64 (__fastcall ***)(CCPAudioHistoryReader *, GUID *, _QWORD *))v16)(
              v16,
              &GUID_2f112202_919d_48ae_b337_2b9271fe98aa,
              a1);
      (*(void (__fastcall **)(CCPAudioHistoryReader *))(*(_QWORD *)v16 + 16LL))(v16);
      return (unsigned int)v15;
    }
    Microsoft::WRL::ComPtr<CCPAudioHistoryControl>::~ComPtr<CCPAudioHistoryControl>(&v18);
  }
  else
  {
    v15 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v19);
  return (unsigned int)v15;
}
