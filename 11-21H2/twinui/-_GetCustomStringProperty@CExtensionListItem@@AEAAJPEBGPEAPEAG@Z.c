/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1804041A4
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180403EFC (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18003F220 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180044008 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004447C (--1RoVariant@@QEAA@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z @ 0x1801342C0 (-GetString@Accessor@RoVariant@@QEBAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64 **); // rbx
  int v7; // edi
  __int64 v8; // rax
  int v9; // eax
  HSTRING *v10; // rbx
  HSTRING v11; // rax
  int v12; // ecx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v14; // rdx
  void *v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-39h]
  __int64 *v19; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  int v21; // [rsp+40h] [rbp-19h]
  HSTRING *v22; // [rsp+48h] [rbp-11h] BYREF
  struct IInspectable *v23; // [rsp+50h] [rbp-9h] BYREF
  HSTRING *v24; // [rsp+58h] [rbp-1h] BYREF
  int v25; // [rsp+60h] [rbp+7h]
  __int64 v26[4]; // [rsp+68h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v5 = *((_QWORD *)this + 4);
  v19 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v5 + 128LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v7 = v6(v5, &v19);
  if ( v7 >= 0 )
  {
    v24 = 0LL;
    v25 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v26, a2);
    v8 = *v19;
    v22 = (HSTRING *)&v24;
    v23 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct IInspectable **))(v8 + 48))(v19, v26[0], &v23);
    v10 = v22;
    v7 = v9;
    RoVariant::RoVariant((RoVariant *)&string, v23);
    v11 = string;
    string = *v10;
    v12 = *((_DWORD *)v10 + 2);
    *v10 = v11;
    LODWORD(v11) = v21;
    v21 = v12;
    *((_DWORD *)v10 + 2) = (_DWORD)v11;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v7 >= 0 )
    {
      v22 = v24;
      LODWORD(v23) = v25;
      string = 0LL;
      v7 = RoVariant::Accessor::GetString((RoVariant::Accessor *)&v22, &string);
      if ( v7 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v16 = -1LL;
        do
          ++v16;
        while ( StringRawBuffer[v16] );
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, StringRawBuffer, v16, v18, (void **)a3);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    RoVariant::~RoVariant((RoVariant *)&v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v7;
}
