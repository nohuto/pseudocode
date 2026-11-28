/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdManagerWrapper@Details@DynamicProgIdHelpers@@UEAAJPEAUHSTRING__@@0PEAPEAUIAssociationQuerySource@FileAssociations@Shell@Internal@Windows@@@Z @ 0x18002EDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *v17; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  *a4 = 0LL;
  if ( !*((_QWORD *)this + 8) )
    return 0LL;
  if ( a2 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"Unknown", -1, 1) == 2 )
      return 0LL;
  }
  v18 = 0LL;
  v10 = *((_QWORD *)this + 8);
  v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
  if ( v11(v10, &v18) < 0 || (v12 = v18) == 0 )
  {
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
    return 0LL;
  }
  v17 = 0LL;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING, HSTRING, struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource **))(*(_QWORD *)v18 + 64LL);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v17);
  v14 = v13(v12, a2, a3, &v17);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( v17 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::Shell::FileAssociations::IAssociationQuerySource *))(*(_QWORD *)v17 + 8LL))(v17);
      *a4 = v17;
    }
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v17);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x9F,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
    (const char *)(unsigned int)v14,
    bIgnoreCase);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v18);
  return v15;
}
