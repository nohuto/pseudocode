/*
 * XREFs of Controller_RetrieveAcpiData
 * Callers:
 *     Controller_Create
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Controller_PopulateAcpiDeviceInformation
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_RetrieveAcpiData(__int64 a1, void *a2, char *a3)
{
  __int64 v5; // r15
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v8; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v10; // rdi
  int v11; // eax
  char v13[8]; // [rsp+28h] [rbp-31h]
  char v14[8]; // [rsp+28h] [rbp-31h]
  int v15; // [rsp+50h] [rbp-9h] BYREF
  int v16; // [rsp+54h] [rbp-5h]
  unsigned __int16 *v17; // [rsp+58h] [rbp-1h]
  int v18; // [rsp+60h] [rbp+7h]
  int v19; // [rsp+64h] [rbp+Bh]
  _OWORD v20[2]; // [rsp+68h] [rbp+Fh] BYREF

  v16 = 0;
  memset(v20, 0, sizeof(v20));
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 336))(WdfDriverGlobals, a1);
  v16 = 0;
  v19 = 0;
  v17 = (unsigned __int16 *)v20;
  v15 = 1;
  v18 = 32;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, int *, _QWORD, _QWORD))(WdfFunctions_01023 + 1488))(
         WdfDriverGlobals,
         v5,
         0LL,
         3325992LL,
         0LL,
         &v15,
         0LL,
         0LL);
  v7 = v6;
  if ( v6 == -2147483643 )
  {
    v8 = WORD2(v20[0]);
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD2(v20[0]), 'ICHX');
    v10 = Pool2;
    if ( Pool2 )
    {
      v16 = 0;
      v19 = 0;
      v15 = 1;
      v17 = Pool2;
      v18 = v8;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, int *, _QWORD, _QWORD))(WdfFunctions_01023 + 1488))(
              WdfDriverGlobals,
              v5,
              0LL,
              3325992LL,
              0LL,
              &v15,
              0LL,
              0LL);
      v7 = v11;
      if ( v11 >= 0 )
      {
        Controller_PopulateAcpiDeviceInformation(v10, a3);
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v14 = v11;
        WPP_RECORDER_SF_d(a2, 2u, 4u, 0x90u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v14);
      }
      if ( v10 != (unsigned __int16 *)v20 )
      {
        ExFreePoolWithTag(v10, 'ICHX');
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v13 = v8;
        WPP_RECORDER_SF_D(a2, 2u, 4u, 0x8Fu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v13);
      }
      return (unsigned int)-1073741670;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v13 = v6;
    WPP_RECORDER_SF_d(a2, 2u, 4u, 0x8Eu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v13);
  }
  return v7;
}
