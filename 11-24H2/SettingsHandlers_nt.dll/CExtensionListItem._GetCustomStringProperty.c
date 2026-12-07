/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1RoVariant@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const unsigned __int16 *a2,
        char **a3)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 **); // rbx
  int v7; // r14d
  __int64 v8; // rax
  int v9; // eax
  HSTRING *v10; // rsi
  HSTRING v11; // rbx
  int v12; // edi
  HSTRING v13; // rax
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  int v19; // [rsp+28h] [rbp-58h]
  __int64 *v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  int v22; // [rsp+40h] [rbp-40h]
  HSTRING *v23; // [rsp+48h] [rbp-38h]
  struct IInspectable *v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25[4]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 4);
  v20 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v4 + 128LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  v7 = v6(v4, &v20);
  if ( v7 >= 0 )
  {
    v21 = 0LL;
    v22 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v25, a2);
    v8 = *v20;
    v24 = 0LL;
    v23 = (HSTRING *)&v21;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct IInspectable **))(v8 + 48))(v20, v25[0], &v24);
    v10 = v23;
    v7 = v9;
    RoVariant::RoVariant((RoVariant *)&string, v24);
    v11 = string;
    v12 = v19;
    string = 0LL;
    v19 = 0;
    RoVariant::~RoVariant((RoVariant *)&string);
    v13 = *v10;
    *v10 = v11;
    string = v13;
    LODWORD(v13) = *((_DWORD *)v10 + 2);
    *((_DWORD *)v10 + 2) = v12;
    v19 = (int)v13;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v7 >= 0 )
    {
      string = 0LL;
      v7 = v22;
      if ( v22 == 7 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 152LL))(v21, &string);
        if ( v7 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v7 = _AllocString<CTCoAllocPolicy>(v16, v15, StringRawBuffer, a3);
        }
      }
      else if ( v22 >= 0 )
      {
        v7 = -2147316576;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    RoVariant::~RoVariant((RoVariant *)&v21);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v7;
}
