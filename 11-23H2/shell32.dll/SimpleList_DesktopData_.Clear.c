/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_d04f220ffd83276046a97a711c8bcb6f_@@@details@wil@@QEAA@XZ
 *     ??1DesktopDictionary@@QEAA@XZ
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     wil::details::ThreadFailureCallbackFn__lambda_d42f7d7b2fb9c2839b149fafe0a415aa___::NotifyFailure
 * Callees:
 *     ??_GDesktopData@@QEAAPEAXI@Z
 */

void __fastcall SimpleList<DesktopData>::Clear(__int64 a1)
{
  DesktopData **v2; // rcx
  unsigned __int64 i; // rdi

  v2 = *(DesktopData ***)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      if ( v2[i] )
      {
        DesktopData::`scalar deleting destructor'(v2[i]);
        v2 = *(DesktopData ***)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
