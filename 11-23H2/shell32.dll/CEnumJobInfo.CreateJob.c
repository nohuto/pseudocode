/*
 * XREFs of ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z
 *     ?InitializeEnum@CMCEnumJob@@QEAAJPEAUIClassFactory@@@Z
 *     ?NewJob@CJobInfo@@QEAAJXZ
 *     ?Release@CMCJob@@UEAAKXZ
 */

__int64 __fastcall CEnumJobInfo::CreateJob(CEnumJobInfo *this, struct IUnknown *a2, struct CMCJob **a3)
{
  int v6; // edi
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (volatile signed __int32 *)operator new(0x68uLL);
  v8 = v7;
  if ( v7 )
  {
    g_cMCObjects += 3;
    *((_DWORD *)v7 + 10) = 1;
    *((_DWORD *)v7 + 11) = 1;
    *(_QWORD *)v7 = &CMCEnumJob::`vftable'{for `CJobInfo'};
    *((_QWORD *)v7 + 4) = &CMCEnumJob::`vftable'{for `IUnknown'};
    *((_QWORD *)v7 + 6) = &CMCEnumJob::`vftable';
    *((_QWORD *)v7 + 7) = 0LL;
    *((_QWORD *)v7 + 8) = 0LL;
    *((_QWORD *)v7 + 9) = 0LL;
    v6 = CJobInfo::NewJob(this);
    if ( v6 >= 0 )
    {
      v6 = CJobInfo::DuplicateFrom((CJobInfo *)v8, this);
      if ( v6 >= 0 )
      {
        v6 = CMCEnumJob::InitializeEnum((CMCEnumJob *)v8, a2);
        if ( v6 >= 0 )
        {
          *a3 = (struct CMCJob *)v8;
          _InterlockedIncrement(v8 + 10);
        }
      }
    }
    CMCJob::Release((CMCJob *)(v8 + 8));
  }
  return (unsigned int)v6;
}
