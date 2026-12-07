/*
 * XREFs of ?CopyProperties@@YAJPEAUIPropertyStore@@0@Z
 * Callers:
 *     ?CopyAudioSystemEffectsProperties@@YAJPEAUIAudioSystemEffectsPropertyStore@@0W4__MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002@@@Z
 *     ?CopyContextProperties@@YAJPEAUIAudioSystemEffectsPropertyStore@@0@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CopyProperties(struct IPropertyStore *a1, struct IPropertyStore *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v4 = ((__int64 (__fastcall *)(struct IPropertyStore *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      762LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v7 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, _QWORD, _BYTE *))a2->lpVtbl->GetAt)(a2, v7, v13);
      if ( v8 < 0 )
      {
        break;
      }
      v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a2->lpVtbl->GetValue)(
             a2,
             v13,
             &pvar);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 772LL;
        goto LABEL_12;
      }
      v9 = ((__int64 (__fastcall *)(struct IPropertyStore *, _BYTE *, PROPVARIANT *))a1->lpVtbl->SetValue)(
             a1,
             v13,
             &pvar);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = 775LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"avcore\\audiocore\\server\\lib\\audioengineutil\\endpointutil.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_14;
      }
      PropVariantClear(&pvar);
      if ( ++v7 >= v11 )
      {
        return 0LL;
      }
    }
    v5 = v8;
LABEL_14:
    PropVariantClear(&pvar);
    return v5;
  }
  return 0LL;
}
