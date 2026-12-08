/*
 * XREFs of ?ReportSpatialLicenseChanged@CPolicyConfig@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPolicyConfig::ReportSpatialLicenseChanged(
        CPolicyConfig *this,
        char *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v4; // rax
  std::_Ref_count_base *v5; // rdi
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-48h]
  _QWORD v14[8]; // [rsp+40h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  LPVOID pv; // [rsp+A0h] [rbp+20h] BYREF

  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    (struct _tagpropertykey *)&pv,
    a2,
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  *(_OWORD *)v11 = 0LL;
  if ( pv )
  {
    v4 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
           &v12,
           &pv);
    std::shared_ptr<std::function<void (void)>>::operator=(v11, v4);
    if ( v13 )
    {
      std::_Ref_count_base::_Decref(v13);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  v5 = v11[0];
  if ( v11[0] && *(_QWORD *)v11[0] )
  {
    v6 = (*(__int64 (__fastcall **)(struct IAudioService *))(*(_QWORD *)g_AudioService + 136LL))(g_AudioService);
    v7 = v11[1];
    if ( v11[1] )
    {
      _InterlockedIncrement((volatile signed __int32 *)v11[1] + 2);
      v7 = v11[1];
      v5 = v11[0];
    }
    v14[0] = off_180170800;
    v14[1] = v5;
    v14[2] = v7;
    v14[7] = v14;
    v8 = CSerialWorkQueue::QueueWorkItem(v6, (__int64)v14);
    v9 = v8;
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1798LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
      return v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1792LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)0x8007000ELL);
    if ( v11[1] )
    {
      std::_Ref_count_base::_Decref(v11[1]);
    }
    return 2147942414LL;
  }
}
