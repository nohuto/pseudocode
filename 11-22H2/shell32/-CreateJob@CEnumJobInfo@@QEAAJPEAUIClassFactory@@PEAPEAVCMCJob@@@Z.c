/*
 * XREFs of ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18059D174
 * Callers:
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x18059E138 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x18059D4B8 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 *     ?InitializeEnum@CMCEnumJob@@QEAAJPEAUIClassFactory@@@Z @ 0x18059D628 (-InitializeEnum@CMCEnumJob@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?NewJob@CJobInfo@@QEAAJXZ @ 0x18059D728 (-NewJob@CJobInfo@@QEAAJXZ.c)
 *     ?Release@CMCJob@@UEAAKXZ @ 0x18059DAC0 (-Release@CMCJob@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumJobInfo::CreateJob(CEnumJobInfo *this, struct IClassFactory *a2, struct CMCJob **a3)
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
