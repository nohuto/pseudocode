/*
 * XREFs of PiPnpRtlInterfaceFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmIsDeviceInterfaceEnabled
 *     _guard_dispatch_icall
 *     _PnpGetObjectProperty
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

char __fastcall PiPnpRtlInterfaceFilterCallback(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // r12d
  __int64 *v8; // rdi
  char v9; // si
  _WORD *v10; // rax
  __int64 (__fastcall *v12)(__int64, const WCHAR *, _QWORD, _QWORD); // rax
  __int64 v13; // rax
  __int64 *Pool2; // rax
  _BYTE v15[4]; // [rsp+60h] [rbp-19h] BYREF
  int v16; // [rsp+64h] [rbp-15h] BYREF
  ULONG v17; // [rsp+68h] [rbp-11h] BYREF
  __int128 v18; // [rsp+70h] [rbp-9h] BYREF

  v5 = a3;
  v8 = 0LL;
  v15[0] = 0;
  v9 = 0;
  v16 = 0;
  v18 = 0LL;
  v17 = 0;
  if ( !*(_QWORD *)a4 )
  {
    goto LABEL_2;
  }
  if ( (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)a2,
              3LL,
              0LL,
              0LL,
              (__int64)&DEVPKEY_DeviceInterface_ClassGuid,
              &v16,
              (__int64 *)&v18,
              16,
              &v17,
              0) >= 0
    && v16 == 13
    && v17 >= 0x10 )
  {
    v13 = **(_QWORD **)a4 - v18;
    if ( !v13 )
    {
      v13 = *(_QWORD *)(*(_QWORD *)a4 + 8LL) - *((_QWORD *)&v18 + 1);
    }
    if ( !v13 )
    {
LABEL_2:
      v10 = *(_WORD **)(a4 + 8);
      if ( v10 && *v10 )
      {
        Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
        v8 = Pool2;
        if ( !Pool2 )
        {
          return v9;
        }
        if ( (int)PnpGetObjectProperty(
                    *(__int64 *)&PiPnpRtlCtx,
                    (__int64)a2,
                    3LL,
                    0LL,
                    0LL,
                    (__int64)&DEVPKEY_Device_InstanceId,
                    &v16,
                    Pool2,
                    400,
                    &v17,
                    0) < 0
          || v16 != 18
          || wcsicmp(*(const wchar_t **)(a4 + 8), (const wchar_t *)v8) )
        {
LABEL_22:
          ExFreePoolWithTag(v8, 'GpnP');
          return v9;
        }
      }
      if ( !*(_BYTE *)(a4 + 16) || CmIsDeviceInterfaceEnabled(a1, a2, a3, (__int64)v15) >= 0 && v15[0] )
      {
        v9 = 1;
        v12 = *(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD, _QWORD))(a4 + 24);
        if ( v12 )
        {
          v9 = v12(a1, a2, v5, *(_QWORD *)(a4 + 32));
        }
      }
      if ( v8 )
      {
        goto LABEL_22;
      }
    }
  }
  return v9;
}
