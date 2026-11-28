/*
 * XREFs of ?GetValue@CDblClickSpeedSetting@DataModel@SystemSettings@@EEAAKXZ @ 0x1800BAD70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A634 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int __fastcall SystemSettings::DataModel::CDblClickSpeedSetting::GetValue(
        SystemSettings::DataModel::CDblClickSpeedSetting *this)
{
  HMODULE Library; // rax
  HMODULE v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !byte_1804085A8 )
  {
    byte_1804085A8 = 1;
    Library = LoadLibraryExW(L"user32.dll", 0LL, 0x800u);
    v3 = Library;
    if ( Library )
      qword_1804085A0 = (__int64 (__fastcall *)(_QWORD))GetProcAddress(Library, "GetDoubleClickTime");
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v3);
  }
  if ( qword_1804085A0 )
    return (__int16)(((unsigned int)qword_1804085A0(this) - 200) / 0x46 + 1);
  else
    return 5;
}
