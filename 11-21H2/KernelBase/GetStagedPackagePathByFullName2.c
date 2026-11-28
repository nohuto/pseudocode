/*
 * XREFs of GetStagedPackagePathByFullName2 @ 0x180010570
 * Callers:
 *     _lambda_415d29726c18b28c5414980b4cff58c9_::operator() @ 0x18002D660 (_lambda_415d29726c18b28c5414980b4cff58c9_--operator().c)
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001098C (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

unsigned int __fastcall GetStagedPackagePathByFullName2(
        __int64 a1,
        void *a2,
        _DWORD *a3,
        const char *a4,
        unsigned int a5)
{
  unsigned int result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 || !a3 || *a3 && !a4 )
    return wil::details::in1diag3::Log_Win32(retaddr, a2, (unsigned int)a3, a4, a5);
  result = ARI::GetPackagePath_Internal_HRESULT(0LL, a1, (unsigned int)a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
