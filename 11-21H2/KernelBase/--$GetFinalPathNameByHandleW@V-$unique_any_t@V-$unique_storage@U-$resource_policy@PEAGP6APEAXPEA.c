/*
 * XREFs of ??$GetFinalPathNameByHandleW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@W4VolumePrefix@0@W4PathOptions@0@@Z @ 0x180129688
 * Callers:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180012DE4 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z @ 0x180129B1C (-GetPackageFamilyNameFromPath@PackageLocationInformation@ARI@@SAJPEBGIPEAG_N@Z.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x180012CE4 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 */

__int64 __fastcall wil::GetFinalPathNameByHandleW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        void **a2)
{
  int v3; // [rsp+20h] [rbp-59h] BYREF
  int v4; // [rsp+28h] [rbp-51h] BYREF
  __int128 v5; // [rsp+30h] [rbp-49h]
  int *v6; // [rsp+40h] [rbp-39h]
  _BYTE v7[8]; // [rsp+50h] [rbp-29h] BYREF
  void **v8; // [rsp+58h] [rbp-21h] BYREF
  __int128 v9; // [rsp+60h] [rbp-19h]
  int *v10; // [rsp+70h] [rbp-9h]
  void ***v11; // [rsp+C0h] [rbp+47h]
  __int64 v12; // [rsp+E0h] [rbp+67h] BYREF

  v12 = a1;
  v4 = 0;
  *(_QWORD *)&v5 = &v12;
  v3 = 1;
  *((_QWORD *)&v5 + 1) = &v3;
  v6 = &v4;
  v8 = &wistd::__function::__func<_lambda_9a6078e406d4e3573af6aa9c2f697a76_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v11 = &v8;
  v9 = v5;
  v10 = &v4;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           a2,
           (__int64)v7);
}
