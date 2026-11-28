/*
 * XREFs of ??$SearchPathW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBG00AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180030FFC
 * Callers:
 *     ??$ExpandEnvAndSearchPath@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x180030F38 (--$ExpandEnvAndSearchPath@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800A1D10 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 */

__int64 __fastcall wil::SearchPathW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int128 v5; // [rsp+20h] [rbp-59h]
  _BYTE v6[8]; // [rsp+40h] [rbp-39h] BYREF
  void **v7; // [rsp+48h] [rbp-31h] BYREF
  __int128 v8; // [rsp+50h] [rbp-29h]
  __int64 *v9; // [rsp+60h] [rbp-19h]
  void ***v10; // [rsp+B0h] [rbp+37h]
  __int64 v11; // [rsp+B8h] [rbp+3Fh] BYREF
  __int64 v12; // [rsp+C0h] [rbp+47h] BYREF
  __int64 v13; // [rsp+E8h] [rbp+6Fh] BYREF

  v13 = a2;
  v12 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v5 = &v11;
  *((_QWORD *)&v5 + 1) = &v13;
  v7 = &wistd::__function::__func<_lambda_5ed31257d2f654a867e4c2077050871c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v10 = &v7;
  v8 = v5;
  v9 = &v12;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           a4,
           v6);
}
