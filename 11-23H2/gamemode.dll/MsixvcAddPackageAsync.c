/*
 * XREFs of MsixvcAddPackageAsync
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall MsixvcAddPackageAsync(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  HRESULT v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+50h] [rbp-68h] BYREF
  HSTRING_HEADER v16; // [rsp+58h] [rbp-60h] BYREF
  __int64 v17; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = 0LL;
  v17 = 0LL;
  v9 = WindowsCreateStringReference(
         L"Windows.Management.Deployment.Internal.PackageManagerInternal",
         0x3Du,
         &v16,
         (HSTRING *)&v17);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    JUMPOUT(0x180004DBCLL);
  }
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
          v17,
          &v15);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 27LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\xbox\\gamemode\\dll\\exports.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, __int64, __int64, __int64))(*(_QWORD *)v15 + 184LL))(
          v15,
          a1,
          0LL,
          a2,
          3,
          a3,
          a4,
          a5);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 35LL;
    goto LABEL_6;
  }
  v11 = 0;
LABEL_8:
  v17 = 0LL;
  v13 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v11;
}
