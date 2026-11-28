/*
 * XREFs of GetModuleResourceData @ 0x1804023CC
 * Callers:
 *     ?LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z @ 0x1801C9AD0 (-LoadXamlFromDll@TemplateDownloadHelpers@@YAJPEBG_N1PEAPEAG@Z.c)
 * Callees:
 *     ?HRESULTFromLastErrorError@@YAJXZ @ 0x180402374 (-HRESULTFromLastErrorError@@YAJXZ.c)
 */

__int64 __fastcall GetModuleResourceData(HMODULE hModule, __int64 a2, __int64 a3, _QWORD *a4, DWORD *a5)
{
  HRSRC Resource; // rax
  unsigned int v8; // ebx
  HRSRC v9; // rbp
  DWORD v10; // edi
  HGLOBAL v11; // rax
  LPVOID v12; // rax

  Resource = FindResourceExW(hModule, L"XAML", (LPCWSTR)0x64, 0);
  v8 = 0;
  v9 = Resource;
  if ( Resource
    && (v10 = SizeofResource(hModule, Resource)) != 0
    && (v11 = LoadResource(hModule, v9)) != 0LL
    && (v12 = LockResource(v11)) != 0LL )
  {
    *a4 = v12;
    *a5 = v10;
  }
  else
  {
    return HRESULTFromLastErrorError();
  }
  return v8;
}
