/*
 * XREFs of ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z
 * Callers:
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z
 *     ?Start@CMCJob@@QEAAJXZ
 *     ?Stop@CJobInfo@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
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
  ULONGLONG Ptr; // rbx
  int v16; // [rsp+20h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-48h] BYREF

  Job = 1;
  if ( (unsigned int)CMCJobManager::NeedSearch(this, a4) )
  {
    if ( !*((_DWORD *)this + 19) && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v9, &Properties_MultiComplete_Match_Start, v10, 1u, &v17);
    }
    CJobInfo::Stop(this);
    CoTaskMemFree(*((LPVOID *)this + 8));
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a4[v13] );
    Job = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, a4, v13, v16, (char **)this + 8);
    if ( Job >= 0 )
    {
      if ( *((_DWORD *)this + 19) )
      {
        *((_DWORD *)this + 18) = 1;
      }
      else
      {
        Job = CSearchJobInfo::CreateJob(this, a2, a3, a4, (struct CMCJob **)&v17);
        if ( Job >= 0 )
        {
          Ptr = v17.Ptr;
          Job = CMCJob::Start((CMCJob *)v17.Ptr);
          (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)(Ptr + 32) + 16LL))(Ptr + 32);
        }
      }
    }
  }
  return (unsigned int)Job;
}
