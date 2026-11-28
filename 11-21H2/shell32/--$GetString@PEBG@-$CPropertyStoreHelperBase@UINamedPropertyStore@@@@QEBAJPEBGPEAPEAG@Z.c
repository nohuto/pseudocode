/*
 * XREFs of ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803FFCF8
 * Callers:
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1804015F8 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18040411C (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1802185C4 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1802348C8 (-TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 **a3)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             a1,
             (__int64)L"ComputerName",
             &pvar);
  if ( FailIf >= 0 && !CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
    FailIf = -2147352571;
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
