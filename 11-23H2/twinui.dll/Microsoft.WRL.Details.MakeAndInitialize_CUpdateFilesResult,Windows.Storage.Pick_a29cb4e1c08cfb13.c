/*
 * XREFs of ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z
 * Callers:
 *     ?GetAt@CUpdateFilesResultArray@@UEAAJIPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@@Z
 * Callees:
 *     ??0CUpdateFilesResult@@QEAA@XZ
 *     ??1?$ComPtr@VCUpdateFilesResult@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIUpdateFilesResult@Pickers@Storage@Windows@@UIWeakReferenceSource@@U?$CloakedIid@UIUpdateFilesResultInternal@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUpdateFilesResult,Windows::Storage::Pickers::IUpdateFilesResult,IFileUpdateResult *,IStreamedFileDataRequestedCallback *>(
        _QWORD *a1,
        struct IFileUpdateResult **a2,
        struct IStreamedFileDataRequestedCallback **a3)
{
  CUpdateFilesResult *v6; // rax
  int v7; // ebx
  CUpdateFilesResult *v8; // rbp
  char *v10; // rbx
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx
  int CanCastTo; // esi
  CUpdateFilesResult *v14; // [rsp+50h] [rbp+8h] BYREF
  CUpdateFilesResult *v15; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CUpdateFilesResult *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  v15 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v7;
  }
  v8 = CUpdateFilesResult::CUpdateFilesResult(v6);
  v15 = v8;
  v14 = 0LL;
  v7 = CUpdateFilesResult::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<CUpdateFilesResult>::~ComPtr<CUpdateFilesResult>((__int64 *)&v15);
    goto LABEL_5;
  }
  v10 = (char *)v8 + 16;
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_e2772e7a_f05c_4bc8_8bd0_30f887a686f9, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v11, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a1 = v10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))((__int64)v8 + 16);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Storage::Pickers::IUpdateFilesResult,IWeakReferenceSource,Microsoft::WRL::CloakedIid<IUpdateFilesResultInternal>>::CanCastTo(
                  (__int64)v8 + 16,
                  v12,
                  (__int64)a1);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
    }
  }
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release((__int64)v8 + 16);
  }
  return (unsigned int)CanCastTo;
}
