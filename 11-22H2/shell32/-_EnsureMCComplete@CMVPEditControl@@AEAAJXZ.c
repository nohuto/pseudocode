/*
 * XREFs of ?_EnsureMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18041F4A8
 * Callers:
 *     ?_OnMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18042229C (-_OnMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A27C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z @ 0x18042037C (-_GetEnumFactory@CMVPEditControl@@AEAAJPEAPEAUIClassFactory@@@Z.c)
 *     ?CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18059CF7C (-CMultiComplete_Create@@YAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@AEBU_GUID@.c)
 */

__int64 __fastcall CMVPEditControl::_EnsureMCComplete(CMVPEditControl *this)
{
  int EnumFactory; // ebx
  const struct _GUID *v4; // r9
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
    return 2147500037LL;
  EnumFactory = 0;
  if ( !*((_QWORD *)this + 57) )
  {
    if ( *((_QWORD *)this + 44) )
    {
      EnumFactory = CMVPEditControl::_GetEnumFactory(this, (struct IClassFactory **)&punk);
      if ( EnumFactory >= 0 )
      {
        EnumFactory = CMultiComplete_Create(
                        *((HWND *)this + 44),
                        punk,
                        (struct IMultiCompleteCallback *)(((unsigned __int64)this + 328) & -(__int64)(this != 0LL)),
                        v4,
                        (void **)this + 57);
        if ( EnumFactory >= 0
          && (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 11) + 48LL))(*((_QWORD *)this + 11), &pv) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, LPVOID))(**((_QWORD **)this + 57) + 72LL))(*((_QWORD *)this + 57), pv);
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
    }
    else
    {
      return (unsigned int)-2147418113;
    }
  }
  return (unsigned int)EnumFactory;
}
