/*
 * XREFs of ??$GetAsBoolWithDefault@PEBG@?$PropertyStoreHelperBase@UINamedPropertyStore@@@wil@@QEBAJPEBG_NPEA_N@Z
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<INamedPropertyStore>::GetAsBoolWithDefault<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        bool *a4)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(a1, a2, &pvar);
  if ( FailIf >= 0 )
  {
    FailIf = wil::PropVariant::GetAsBoolean(&pvar, a4);
  }
  PropVariantClear(&pvar);
  if ( FailIf == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)FailIf;
}
