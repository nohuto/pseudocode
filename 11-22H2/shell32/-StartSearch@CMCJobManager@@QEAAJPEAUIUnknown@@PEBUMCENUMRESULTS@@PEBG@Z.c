/*
 * XREFs of ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18059E1C0
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18059E030 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x18059ED50 (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x18059D258 (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x18059D6EC (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?Start@CMCJob@@QEAAJXZ @ 0x18059DF90 (-Start@CMCJob@@QEAAJXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x18059E2EC (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CMCJobManager::StartSearch(
        CMCJobManager *this,
        struct IUnknown *a2,
        const struct MCENUMRESULTS *a3,
        const unsigned __int16 *a4)
{
  int Job; // edi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  CMCJob *v14; // rbx
  struct CMCJob **v16; // [rsp+20h] [rbp-58h]
  CMCJob *v17[2]; // [rsp+30h] [rbp-48h] BYREF

  Job = 1;
  if ( (unsigned int)CMCJobManager::NeedSearch(this, a4) )
  {
    if ( !*((_DWORD *)this + 19) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v9,
        &Properties_MultiComplete_Match_Start,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    CJobInfo::Stop(this);
    CoTaskMemFree(*((LPVOID *)this + 8));
    v13 = -1LL;
    do
      ++v13;
    while ( a4[v13] );
    Job = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a4, v13, (__int64)v16, (char **)this + 8);
    if ( Job >= 0 )
    {
      if ( *((_DWORD *)this + 19) )
      {
        *((_DWORD *)this + 18) = 1;
      }
      else
      {
        Job = CSearchJobInfo::CreateJob(this, a2, a3, a4, v17);
        if ( Job >= 0 )
        {
          v14 = v17[0];
          Job = CMCJob::Start(v17[0]);
          (*(void (__fastcall **)(__int64))(*((_QWORD *)v14 + 4) + 16LL))((__int64)v14 + 32);
        }
      }
    }
  }
  return (unsigned int)Job;
}
