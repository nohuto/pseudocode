/*
 * XREFs of ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x18000B574
 * Callers:
 *     GetSystemAppDataKey @ 0x18000B400 (GetSystemAppDataKey.c)
 * Callees:
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x18000B494 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSystemAppDataKey(StateSpace *this, HKEY *a2, unsigned __int16 *a3, unsigned int *a4)
{
  int StructuredSystemAppDataPath; // ebx
  unsigned int v9; // r11d
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // r11d
  HKEY v13; // rcx
  const char *v15; // [rsp+28h] [rbp-20h]
  HKEY v16; // [rsp+30h] [rbp-18h] BYREF
  struct StateSpace::BucketRootPath *v17; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v17 = 0LL;
  v16 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &v16,
    0LL);
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v16, &v17);
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x358,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      (int)"GetStructuredSystemAppDataPath",
      v15);
  }
  else
  {
    v9 = *((_DWORD *)v17 + 2) + 1;
    if ( a3 && (v10 = *a4, v10 >= v9) )
    {
      v11 = RtlStringCchCopyW(a3, v10, *(const unsigned __int16 **)v17);
      if ( v11 >= 0 )
      {
        *a4 = v12;
        if ( a2 )
        {
          v13 = 0LL;
          *a2 = v16;
        }
        else
        {
          v13 = v16;
        }
        StructuredSystemAppDataPath = 0;
        goto LABEL_8;
      }
      StructuredSystemAppDataPath = wil::details::in1diag3::Return_NtStatusMsg(
                                      retaddr,
                                      (void *)0x364,
                                      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                                      (const char *)(unsigned int)v11,
                                      (int)"RtlStringCchCopyW",
                                      v15);
    }
    else
    {
      *a4 = v9;
      StructuredSystemAppDataPath = -2147024774;
    }
  }
  v13 = v16;
LABEL_8:
  if ( v13 )
    RegCloseKey(v13);
  return (unsigned int)StructuredSystemAppDataPath;
}
