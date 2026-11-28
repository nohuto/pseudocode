/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180016FCC
 * Callers:
 *     GetSystemAppDataKey @ 0x180017180 (GetSystemAppDataKey.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x1800170A8 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, char *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // r11d
  HKEY v13; // rcx
  HKEY v15; // rcx
  const char *v16; // [rsp+28h] [rbp-20h]
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v18; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v18 = 0LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &hKey, &v18);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x34D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (unsigned __int64)"GetStructuredSystemAppDataPath",
      v16);
LABEL_16:
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)StructuredSystemAppDataPath;
  }
  v9 = *((_DWORD *)v18 + 2) + 1;
  if ( a3 )
  {
    v10 = *a4;
    if ( v10 >= v9 )
    {
      v11 = RtlStringCchCopyW(a3, v10, *(char **)v18);
      if ( v11 >= 0 )
      {
        *a4 = v12;
        if ( a2 )
        {
          v13 = 0LL;
          *a2 = hKey;
        }
        else
        {
          v13 = hKey;
        }
        if ( v13 )
          RegCloseKey(v13);
        return 0LL;
      }
      StructuredSystemAppDataPath = wil::details::in1diag3::Return_NtStatusMsg(
                                      retaddr,
                                      (void *)0x359,
                                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                      (const char *)(unsigned int)v11,
                                      (int)"RtlStringCchCopyW",
                                      v16);
      goto LABEL_16;
    }
  }
  v15 = hKey;
  *a4 = v9;
  if ( v15 )
    RegCloseKey(v15);
  return 2147942522LL;
}
