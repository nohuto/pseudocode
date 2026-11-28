/*
 * XREFs of ?StringifyDocument@XMLSerializer@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAPEAG@Z @ 0x1801DB5EC
 * Callers:
 *     ?SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z @ 0x1801DB4A0 (-SerializeLocalSuggestion@XMLSerializer@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall XMLSerializer::StringifyDocument(
        __int64 (__fastcall ***this)(XMLSerializer *, GUID *, __int64 *),
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall **v5)(XMLSerializer *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(XMLSerializer *, GUID *, __int64 *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  HSTRING string; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = *this;
  v16 = 0LL;
  v6 = *v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  v7 = v6((XMLSerializer *)this, &GUID_5cc5b382_e6dd_4991_abef_06d8d2e7bd0c, &v16);
  if ( v7 >= 0 )
  {
    v8 = v16;
    v9 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = v9(v8, &string);
    if ( v7 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v13 = -1LL;
      do
        ++v13;
      while ( StringRawBuffer[v13] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, StringRawBuffer, v13, v15, a2);
    }
    WindowsDeleteString(string);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  return (unsigned int)v7;
}
