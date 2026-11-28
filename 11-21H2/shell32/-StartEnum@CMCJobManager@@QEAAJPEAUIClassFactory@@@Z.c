/*
 * XREFs of ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x180505DD8
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x180505CD0 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x180504E64 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?Start@CMCJob@@QEAAJXZ @ 0x180505C30 (-Start@CMCJob@@QEAAJXZ.c)
 *     ?Stop@CJobInfo@@QEAAXXZ @ 0x180505F8C (-Stop@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CMCJobManager::StartEnum(CMCJobManager *this, struct IClassFactory *a2)
{
  int Job; // edi
  CEnumJobInfo *v4; // rbx
  CMCJob *v5; // rbx
  CMCJob *v7; // [rsp+30h] [rbp+8h] BYREF

  Job = 0;
  if ( !*((_DWORD *)this + 19) )
  {
    v4 = (CMCJobManager *)((char *)this + 32);
    *((_DWORD *)this + 19) = 1;
    CJobInfo::Stop((CMCJobManager *)((char *)this + 32));
    Job = CEnumJobInfo::CreateJob(v4, a2, (struct IClassFactory **)&v7);
    if ( Job >= 0 )
    {
      v5 = v7;
      Job = CMCJob::Start(v7);
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v5 + 4) + 16LL))((__int64)v5 + 32);
    }
  }
  return (unsigned int)Job;
}
