/*
 * XREFs of Controller_RetrieveUrsData
 * Callers:
 *     Controller_Create
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_PopulateAcpiDeviceInformation
 *     Controller_PopulatePciDeviceInformation
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_P
 */

__int64 __fastcall Controller_RetrieveUrsData(
        __int64 a1,
        void *a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 *a6)
{
  __int64 v10; // rdx
  unsigned __int16 *Pool2; // rbx
  __int64 v12; // r8
  USHORT v13; // r9
  int v14; // edi
  __int64 v15; // r13
  unsigned int v16; // r12d
  unsigned __int16 *v17; // rax
  unsigned __int16 v18; // r9
  int v19; // edx
  unsigned __int16 v20; // r8
  int MessageGuid; // [rsp+20h] [rbp-50h]
  char v23[8]; // [rsp+28h] [rbp-48h]
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int16 *v25; // [rsp+58h] [rbp-18h]
  __int64 v26; // [rsp+60h] [rbp-10h]

  HIDWORD(v24) = 0;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x150uLL, 'ICHX');
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)-1073741670;
    }
    v13 = 139;
LABEL_4:
    WPP_RECORDER_SF_P(a2, v10, v12, v13, MessageGuid);
    return (unsigned int)-1073741670;
  }
  v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 336))(WdfDriverGlobals, a1);
  v24 = 1LL;
  v26 = 336LL;
  v25 = Pool2;
  v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, __int64 *, _QWORD, _QWORD))(WdfFunctions_01023 + 1504))(
          WdfDriverGlobals,
          v15,
          0LL,
          2752516LL,
          0LL,
          &v24,
          0LL,
          0LL);
  if ( v14 == -2147483643 )
  {
    v16 = *(_DWORD *)Pool2;
    ExFreePoolWithTag(Pool2, 'ICHX');
    v17 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v16, 'ICHX');
    Pool2 = v17;
    if ( !v17 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741670;
      }
      v13 = 140;
      goto LABEL_4;
    }
    v25 = v17;
    v26 = v16;
    v24 = 1LL;
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _QWORD, __int64 *, _QWORD, _QWORD))(WdfFunctions_01023 + 1504))(
            WdfDriverGlobals,
            v15,
            0LL,
            2752516LL,
            0LL,
            &v24,
            0LL,
            0LL);
  }
  if ( v14 >= 0 )
  {
    if ( *((_DWORD *)Pool2 + 1) == 1 )
    {
      *a3 = 2;
      Controller_PopulateAcpiDeviceInformation(Pool2 + 4, (char *)a4);
      *(_OWORD *)a5 = 0LL;
      *(_OWORD *)(a5 + 16) = 0LL;
      *(_OWORD *)(a5 + 32) = 0LL;
      *(_QWORD *)(a5 + 48) = 0LL;
    }
    else
    {
      v18 = Pool2[7];
      v19 = *((_DWORD *)Pool2 + 2);
      v20 = Pool2[6];
      *a3 = 1;
      Controller_PopulatePciDeviceInformation(a2, v19, v20, v18, (_QWORD *)Pool2 + 2, Pool2 + 40, a5, a6);
      *(_QWORD *)a4 = 0LL;
      *(_DWORD *)(a4 + 8) = 0;
      *(_WORD *)(a4 + 12) = 0;
      *(_BYTE *)(a4 + 14) = 0;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v23 = v14;
    WPP_RECORDER_SF_d(a2, 2u, 4u, 0x8Du, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *(_QWORD *)v23);
  }
  ExFreePoolWithTag(Pool2, 'ICHX');
  return (unsigned int)v14;
}
