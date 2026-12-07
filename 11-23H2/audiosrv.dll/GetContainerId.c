/*
 * XREFs of GetContainerId
 * Callers:
 *     ?DetectComboEndpoint@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@@Z
 *     ?OnPropertyChange@SpatialPolicy@@SAJPEBU_tlgProvider_t@@PEAUIMMDevice@@AEBU_tagpropertykey@@@Z
 *     IsInternalFormFactorOf
 *     SearchForHeadphones
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetContainerId(__int64 a1, __int64 *a2, _OWORD *a3)
{
  __int64 v4; // rax
  int v5; // ebx
  char v6; // bl
  __int64 v8; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *a2;
  memset(&pvar, 0, sizeof(pvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, const PROPERTYKEY *, PROPVARIANT *))(v4 + 40))(
         a2,
         &PKEY_Device_ContainerId,
         &pvar);
  if ( v5 < 0 )
  {
    v8 = 80LL;
  }
  else
  {
    if ( pvar.vt == 72 )
    {
      v6 = 1;
      *a3 = *(_OWORD *)pvar.hVal.QuadPart;
    }
    else
    {
      v6 = 0;
    }
    PropVariantClear(&pvar);
    if ( v6 )
    {
      return 0LL;
    }
    v5 = -2147024894;
    v8 = 88LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\spatialpolicy.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
