/*
 * XREFs of ?TryGetApoDeviceIdPKey@@YAJAEBU_GUID@@PEBGPEAPEAG@Z
 * Callers:
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4APO_TYPE@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TryGetApoDeviceIdPKey(const struct _GUID *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-50h]
  struct IPropertyStore *v13; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v13 = 0LL;
  if ( (int)TryGetFxPropertyStore(a2, &v13) >= 0 && v13 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v15 = (__int128)*a1;
    v16 = 100;
    v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))v13->lpVtbl->GetValue)(
           v13,
           &v15,
           &pvar);
    v8 = v5;
    if ( v5 < 0 )
    {
      v10 = 48LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apowrappersrv.cpp",
        (const char *)(unsigned int)v5);
      PropVariantClear(&pvar);
      goto LABEL_7;
    }
    if ( pvar.vt == 31 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( *(_WORD *)(pvar.hVal.QuadPart + 2 * v11) );
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, pvar.bstrVal, v11, v12, a3);
      v8 = v5;
      if ( v5 < 0 )
      {
        v10 = 52LL;
        goto LABEL_13;
      }
    }
    PropVariantClear(&pvar);
  }
  v8 = 0;
LABEL_7:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v13);
  return v8;
}
