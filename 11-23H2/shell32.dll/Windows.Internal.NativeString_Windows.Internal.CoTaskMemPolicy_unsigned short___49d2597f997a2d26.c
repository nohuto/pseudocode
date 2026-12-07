/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z
 *     ?s_PromptForCreds@CRunAsNewUser@@CAJJPEBGPEAPEAXPEAK@Z
 *     FillUrlTemplate
 *     PathGetPathDisplayNameAlloc
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  *a2 = 0LL;
  result = 0LL;
  if ( *a1
    || (result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)a1,
                   &pszStart,
                   0xFFFFFFFFFFFFFFFFuLL),
        (int)result >= 0) )
  {
    v5 = *a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v5;
  }
  return result;
}
