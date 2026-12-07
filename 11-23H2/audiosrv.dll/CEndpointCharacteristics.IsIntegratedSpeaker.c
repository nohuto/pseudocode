/*
 * XREFs of ?IsIntegratedSpeaker@CEndpointCharacteristics@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CEndpointCharacteristics::IsIntegratedSpeaker(CEndpointCharacteristics *this)
{
  char *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  PROPVARIANT v7; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  v1 = (char *)this + 8224;
  if ( !*((_BYTE *)this + 8225) )
  {
    v3 = *((_QWORD *)this + 8);
    pvar.bstrblobVal.pData = 0LL;
    memset(&v7, 0, sizeof(v7));
    *v1 = 0;
    *(_OWORD *)&pvar.vt = 0LL;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v3 + 40LL))(
           v3,
           &PKEY_Device_ContainerId,
           &v7) >= 0 )
    {
      v10 = -1LL;
      v9 = 0LL;
      if ( v7.vt == 72 )
      {
        v4 = -(__int64)*v7.pbstrVal;
        if ( !*v7.pbstrVal )
        {
          v4 = v10 - *(_QWORD *)(v7.hVal.QuadPart + 8);
        }
        if ( !v4 )
        {
          v5 = *((_QWORD *)this + 48) - *(_QWORD *)&GUID_dff21ce1_f70f_11d0_b917_00a0c9223196.Data1;
          if ( !v5 )
          {
            v5 = *((_QWORD *)this + 49) - *(_QWORD *)GUID_dff21ce1_f70f_11d0_b917_00a0c9223196.Data4;
          }
          if ( !v5 )
          {
            *v1 = 1;
          }
        }
      }
    }
    *((_BYTE *)this + 8225) = 1;
    PropVariantClear(&pvar);
    PropVariantClear(&v7);
  }
  return *v1;
}
