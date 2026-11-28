/*
 * XREFs of _lambda_23f6988e5adb0d5e974b431bc69017ab_::operator() @ 0x1801202C4
 * Callers:
 *     ?SetAccNameFromViewMode@ViewControl@@AEAAXIH@Z @ 0x1801205F8 (-SetAccNameFromViewMode@ViewControl@@AEAAXIH@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z @ 0x18010733C (-LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18027EB4C (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_23f6988e5adb0d5e974b431bc69017ab_::operator()(__int64 a1)
{
  int v2; // r8d
  int v3; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  int v6; // ecx
  int v7; // eax
  const unsigned __int16 **v9; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v12 = 0LL;
  switch ( **(_DWORD **)a1 )
  {
    case 1:
    case 2:
      goto LABEL_21;
    case 3:
      v9 = &v12;
      v10 = 0LL;
      v11 = 1;
      v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41732", &v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
      if ( v3 < 0 )
      {
        v4 = 1891LL;
        goto LABEL_15;
      }
      goto LABEL_32;
    case 4:
      v9 = &v12;
      v10 = 0LL;
      v11 = 1;
      v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41733", &v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
      if ( v3 < 0 )
      {
        v4 = 1879LL;
        goto LABEL_15;
      }
      goto LABEL_32;
    case 5:
      goto LABEL_21;
    case 6:
      v9 = &v12;
      v10 = 0LL;
      v11 = 1;
      v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41734", &v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
      if ( v3 < 0 )
      {
        v4 = 1885LL;
        goto LABEL_15;
      }
      goto LABEL_32;
  }
  v2 = **(_DWORD **)a1 - 7;
  if ( **(_DWORD **)a1 == 7 )
  {
LABEL_21:
    v6 = **(_DWORD **)(a1 + 8);
    v10 = 0LL;
    v11 = 1;
    v9 = &v12;
    if ( v6 == 256 )
    {
      v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41728", &v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
      if ( v3 < 0 )
      {
        v4 = 1908LL;
        goto LABEL_15;
      }
    }
    else if ( v6 < 96 )
    {
      if ( v6 < 48 )
      {
        v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41731", &v10);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
        if ( v3 < 0 )
        {
          v4 = 1923LL;
          goto LABEL_15;
        }
      }
      else
      {
        v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41730", &v10);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
        if ( v3 < 0 )
        {
          v4 = 1918LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41729", &v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
      if ( v3 < 0 )
      {
        v4 = 1913LL;
        goto LABEL_15;
      }
    }
    goto LABEL_32;
  }
  v10 = 0LL;
  v11 = 1;
  v9 = &v12;
  if ( v2 == 1 )
  {
    v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41735", &v10);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
    if ( v3 < 0 )
    {
      v4 = 1897LL;
      goto LABEL_15;
    }
  }
  else
  {
    v3 = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\shell32.dll,-31145", &v10);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&v9);
    if ( v3 < 0 )
    {
      v4 = 1930LL;
LABEL_15:
      v5 = (unsigned int)v3;
      goto LABEL_16;
    }
  }
LABEL_32:
  v7 = DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 16), v12);
  v3 = v7;
  if ( v7 >= 0 )
  {
    v3 = 0;
    goto LABEL_35;
  }
  v5 = (unsigned int)v7;
  v4 = 1936LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v4, (int)"shell\\shell32\\viewcontrol.cpp", (const char *)v5);
LABEL_35:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
  return (unsigned int)v3;
}
