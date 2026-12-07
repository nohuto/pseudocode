/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAJPEAUHSTRING__@@0PEAPEAUIAssociationQuerySource@FileAssociations@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper::TryGetDynamicProgIdQuerySource(
        DynamicProgIdHelpers::Details::DynamicProgIdManagerWrapper *this,
        HSTRING a2,
        HSTRING a3,
        struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **a4)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rdi
  int (__fastcall *v11)(__int64, __int64 *); // rbx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, HSTRING, struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **); // rdi
  int v14; // eax
  unsigned int v15; // ebx
  struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  *a4 = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Unknown", -1, 1) == 2 )
    {
      return 0LL;
    }
  }
  v17 = 0LL;
  v10 = *((_QWORD *)this + 8);
  v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  if ( v11(v10, &v17) < 0 || (v12 = v17) == 0 )
  {
LABEL_12:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
    return 0LL;
  }
  v16 = 0LL;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **))(*(_QWORD *)v17 + 64LL);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v16);
  v14 = v13(v12, a2, a3, &v16);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( v16 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *))(*(_QWORD *)v16 + 8LL))(v16);
      *a4 = v16;
    }
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v16);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    159LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return v15;
}
