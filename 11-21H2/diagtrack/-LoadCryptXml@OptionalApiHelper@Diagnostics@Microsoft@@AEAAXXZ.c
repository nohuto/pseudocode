/*
 * XREFs of ?LoadCryptXml@OptionalApiHelper@Diagnostics@Microsoft@@AEAAXXZ @ 0x180141CA0
 * Callers:
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x180141110 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1801B4ABC (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 */

void __fastcall Microsoft::Diagnostics::OptionalApiHelper::LoadCryptXml(HMODULE *this)
{
  struct _Mtx_internal_imp_t *v1; // rsi
  HMODULE *v3; // rdi
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  HMODULE v6; // rcx
  FARPROC v7; // rax
  HMODULE v8; // rcx
  FARPROC v9; // rax
  HMODULE v10; // rcx
  FARPROC v11; // rax
  HMODULE v12; // rcx
  FARPROC v13; // rax
  HMODULE v14; // rcx
  FARPROC v15; // rax
  HMODULE v16; // rcx

  v1 = (struct _Mtx_internal_imp_t *)(this + 31);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 31));
  if ( !*((_BYTE *)this + 3) )
  {
    v3 = this + 54;
    Library = LoadLibraryExW(L"cryptxml.dll", 0LL, 0x800u);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::reset(
      this + 54,
      Library);
    if ( this[54] )
    {
      ProcAddress = GetProcAddress(this[54], "CryptXmlClose");
      v6 = *v3;
      this[58] = (HMODULE)ProcAddress;
      v7 = GetProcAddress(v6, "CryptXmlOpenToDecode");
      v8 = *v3;
      this[59] = (HMODULE)v7;
      v9 = GetProcAddress(v8, "CryptXmlGetDocContext");
      v10 = *v3;
      this[60] = (HMODULE)v9;
      v11 = GetProcAddress(v10, "CryptXmlVerifySignature");
      v12 = *v3;
      this[61] = (HMODULE)v11;
      v13 = GetProcAddress(v12, "CryptXmlGetSignature");
      v14 = *v3;
      this[62] = (HMODULE)v13;
      v15 = GetProcAddress(v14, "CryptXmlGetReference");
      v16 = *v3;
      this[63] = (HMODULE)v15;
      this[64] = (HMODULE)GetProcAddress(v16, "CryptXmlGetStatus");
    }
    *((_BYTE *)this + 3) = 1;
  }
  _Mtx_unlock(v1);
}
