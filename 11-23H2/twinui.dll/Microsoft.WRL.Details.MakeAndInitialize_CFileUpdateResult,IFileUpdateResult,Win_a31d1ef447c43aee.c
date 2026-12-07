/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??0CFileUpdateResult@@QEAA@XZ
 *     ??1?$ComPtr@VCFileUpdateResult@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(struct Windows::Storage::Provider::IFileUpdateRequest *, GUID *, __int64 *),
        struct IShellItem **a3)
{
  CFileUpdateResult *v6; // rax
  int v7; // ebx
  CFileUpdateResult *updated; // rdi
  CFileUpdateResult *v10; // [rsp+50h] [rbp+8h] BYREF
  CFileUpdateResult *v11; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CFileUpdateResult *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v11 = v6;
  if ( v6 )
  {
    updated = CFileUpdateResult::CFileUpdateResult(v6);
    v11 = updated;
    v10 = 0LL;
    v7 = CFileUpdateResult::RuntimeClassInitialize(updated, *a2, *a3);
    if ( v7 >= 0 )
    {
      v7 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))updated + 2))(
             (__int64)updated + 16,
             &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             a1);
      (*(void (__fastcall **)(__int64))(*((_QWORD *)updated + 2) + 16LL))((__int64)updated + 16);
      return (unsigned int)v7;
    }
    Microsoft::WRL::ComPtr<CFileUpdateResult>::~ComPtr<CFileUpdateResult>((__int64 *)&v11);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v10);
  return (unsigned int)v7;
}
