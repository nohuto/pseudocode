/*
 * XREFs of ?GetConditionalAce@PackageLocationInformation@ARI@@SAJAEBQEAU_ACCESS_ALLOWED_CALLBACK_ACE@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800030A4
 * Callers:
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180002590 (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180024FB8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 */

int __fastcall ARI::PackageLocationInformation::GetConditionalAce(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  ULONG v5; // eax
  __int64 v6; // rcx
  int v7; // edx
  unsigned int StringForCondition; // ebx
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  char v11; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *a1;
  RtlSetLastWin32Error(0);
  v5 = RtlLengthSid((PSID)(v2 + 8));
  v6 = *a1;
  v7 = *(unsigned __int16 *)(*a1 + 2);
  v10 = 0LL;
  v11 = 1;
  StringForCondition = LocalGetStringForCondition(v5 + v6 + 8, v7 - v5 - 8, &v10, 0LL);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      a2,
      v10);
  if ( StringForCondition )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2F,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
             (const char *)StringForCondition,
             0);
  else
    return 0;
}
