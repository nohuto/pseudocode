/*
 * XREFs of ?MyGetTempPath@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAKKPEA_W@Z @ 0x180303C4C
 * Callers:
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1803033EC (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18012AC70 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Windows::Performance::CEventSourceHandler::MyGetTempPath(
        Microsoft::Windows::Performance::CEventSourceHandler *this,
        __int64 a2,
        wchar_t *a3)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rax
  DWORD TempPathW; // eax
  DWORD v7; // ebx
  Microsoft::Windows::Performance::CEventSourceHandler *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = this;
  Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
  v9 = (Microsoft::Windows::Performance::CEventSourceHandler *)Library;
  if ( Library && (ProcAddress = GetProcAddress(Library, "GetTempPath2W")) != 0LL )
    TempPathW = ((__int64 (__fastcall *)(__int64, wchar_t *))ProcAddress)(260LL, a3);
  else
    TempPathW = GetTempPathW(0x104u, (LPWSTR)a3);
  v7 = TempPathW;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((__int64 *)&v9);
  return v7;
}
