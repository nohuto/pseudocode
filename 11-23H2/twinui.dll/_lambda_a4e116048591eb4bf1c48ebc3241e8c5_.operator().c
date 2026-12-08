/*
 * XREFs of ??R_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@QEBA@XZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a4e116048591eb4bf1c48ebc3241e8c5_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??0CCachedFileUpdateManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()(_QWORD *a1)
{
  CCachedFileUpdateManager *updated; // rdi
  CCachedFileUpdateManager *v3; // rax
  CCachedFileUpdateManager *v4; // rdx
  int *v5; // rbx
  __int64 result; // rax
  int v7; // eax
  __int64 *v8; // rbx
  CCachedFileUpdateManager *v9; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v10; // [rsp+48h] [rbp+10h] BYREF
  IUnknown *v11; // [rsp+50h] [rbp+18h] BYREF

  updated = 0LL;
  v9 = 0LL;
  v3 = (CCachedFileUpdateManager *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    updated = CCachedFileUpdateManager::CCachedFileUpdateManager(v3);
    v9 = updated;
    v4 = updated;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (int *)a1[2];
  result = -(__int64)v4;
  *v5 = v4 == 0LL ? 0x8007000E : 0;
  if ( v4 )
  {
    result = (**(__int64 (__fastcall ***)(_QWORD, CCachedFileUpdateManager *))*a1)(*a1, updated);
    *v5 = result;
  }
  if ( *v5 >= 0 )
  {
    v10 = 0LL;
    v7 = Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::As<IUnknown>((__int64 *)&v9, (__int64 *)&v10);
    *(_DWORD *)a1[2] = v7;
    if ( v7 >= 0 )
    {
      v8 = (__int64 *)a1[1];
      LODWORD(v9) = 1;
      v11 = v10;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v8);
      *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                           v8,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           &v11,
                           (_FILETIME *)&v9);
    }
    result = Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v10);
  }
  if ( updated )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CFilePicker,Windows::Storage::Pickers::ICachedFileUpdateManager>::Release((__int64)updated + 16);
  }
  return result;
}
