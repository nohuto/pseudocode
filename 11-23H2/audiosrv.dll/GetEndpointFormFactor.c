/*
 * XREFs of GetEndpointFormFactor
 * Callers:
 *     ?DetectComboEndpoint@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@@Z
 *     ?OnPropertyChange@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@AEBU_tagpropertykey@@@Z
 *     IsInternalFormFactorOf
 *     SearchForHeadphones
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetEndpointFormFactor(__int64 a1)
{
  HRESULT v2; // esi
  ULONG v3; // ebx
  PROPERTYKEY v5; // [rsp+20h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF
  ULONG pulRet; // [rsp+80h] [rbp+20h] BYREF
  __int64 v8; // [rsp+88h] [rbp+28h]

  v8 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  pulRet = 0;
  propvarIn.vt = 0;
  v5 = PKEY_AudioEndpoint_FormFactor;
  v2 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, &v5, &propvarIn);
  if ( v2 >= 0 )
  {
    if ( propvarIn.vt )
    {
      v2 = PropVariantToUInt32(&propvarIn, &pulRet);
    }
    else
    {
      v2 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  v3 = pulRet;
  if ( v2 == -2147023728 )
  {
    v3 = 10;
  }
  pulRet = v3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return v3;
}
