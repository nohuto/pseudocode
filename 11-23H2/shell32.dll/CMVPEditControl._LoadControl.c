/*
 * XREFs of ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z
 * Callers:
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEAG@Z
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ
 *     ?_UpdateSnapshots@CMVPEditControl@@AEAAJXZ
 *     ?GetAccPropServices@CPropertyControlBase@@IEAAJPEAPEAUIAccPropServices@@@Z
 *     ?put@?$com_ptr_t@UIAccPropServices@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIAccPropServices@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMVPEditControl::_LoadControl(CMVPEditControl *this, struct IAggregateMultipleValues *a2)
{
  HKL KeyboardLayout; // rbx
  int DisplayValueForValue; // ebx
  unsigned int i; // esi
  unsigned __int16 v7; // r12
  const unsigned __int16 *v8; // r14
  const struct _GUID *v9; // r8
  void *v10; // r14
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int64 *v15; // rax
  __int64 v16; // rax
  LPVOID pv; // [rsp+40h] [rbp-59h] BYREF
  GUID v19; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-39h] BYREF
  unsigned __int16 v21; // [rsp+70h] [rbp-29h]
  __int16 v22; // [rsp+72h] [rbp-27h]
  int v23; // [rsp+74h] [rbp-25h]
  int v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v26; // [rsp+80h] [rbp-19h] BYREF
  void *v27; // [rsp+88h] [rbp-11h] BYREF
  int v28; // [rsp+90h] [rbp-9h] BYREF
  PROPVARIANT propvarIn; // [rsp+98h] [rbp-1h] BYREF

  KeyboardLayout = GetKeyboardLayout(0);
  SetWindowTextW(*((HWND *)this + 44), &pszStart);
  ActivateKeyboardLayout(KeyboardLayout, 0);
  CMVPEditControl::_UpdateCurrentText(this);
  CMVPEditControl::_UpdateSnapshots(this);
  *((_QWORD *)this + 77) = 0LL;
  DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, int *))(*(_QWORD *)a2 + 96LL))(
                           a2,
                           &v28);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
  for ( i = 0; DisplayValueForValue >= 0 && (int)i < v28; ++i )
  {
    memset(&propvarIn, 0, sizeof(propvarIn));
    DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, PROPVARIANT *))(*(_QWORD *)a2 + 88LL))(
                             a2,
                             i,
                             &propvarIn);
    if ( DisplayValueForValue >= 0 )
    {
      DisplayValueForValue = (*(__int64 (__fastcall **)(struct IAggregateMultipleValues *, _QWORD, __int64 **))(*(_QWORD *)a2 + 104LL))(
                               a2,
                               i,
                               &v26);
      if ( DisplayValueForValue >= 0 && ((unsigned __int8)v26 & 4) == 0 )
      {
        v7 = **((_WORD **)this + 55);
        v8 = PropVariantToStringWithDefault(&propvarIn, &pszStart);
        *(_QWORD *)&v19.Data1 = v8;
        DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(this, v8, v7, (unsigned __int16 **)&pv);
        if ( !DisplayValueForValue )
        {
          v22 = 0;
          v25 = 0;
          v20[0] = v8;
          v10 = pv;
          v20[1] = pv;
          v21 = v7;
          v24 = (unsigned __int8)v26 & 1;
          v23 = (unsigned __int8)v26 & 2;
          DisplayValueForValue = CMVPEditControl::_InsertToken((HWND *)this, (const struct MVPTOKENDATA *)v20, v9);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
          {
            wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *>(
              &v27,
              (const unsigned __int16 **)&v19,
              v11,
              v12);
          }
          CoTaskMemFree(v10);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
  {
    wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short *>(
      &v27,
      (const unsigned __int16 **)this + 80,
      v13,
      v14);
    v26 = 0LL;
    v15 = wil::com_ptr_t<IAccPropServices,wil::err_returncode_policy>::put((__int64 *)&v26);
    if ( CPropertyControlBase::GetAccPropServices(this, (struct IAccPropServices **)v15) >= 0 )
    {
      v16 = *v26;
      v19 = PROPID_ACC_NAME;
      (*(void (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, GUID *, void *))(v16 + 56))(
        v26,
        *((_QWORD *)this + 44),
        4294967292LL,
        0LL,
        &v19,
        v27);
    }
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v26);
  }
  CMVPEditControl::_UpdateCurrentText(this);
  CMVPEditControl::_UpdateSnapshots(this);
  *((_QWORD *)this + 77) = 0LL;
  SendMessageW(*((HWND *)this + 44), 0xCDu, 0LL, 0LL);
  SendMessageW(*((HWND *)this + 44), 0xB9u, *((unsigned int *)this + 24), 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v27);
  return (unsigned int)DisplayValueForValue;
}
