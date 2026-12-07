/*
 * XREFs of Controller_PopulateVIAFirmwareVersion
 * Callers:
 *     Controller_PopulatePciDeviceInformation
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall Controller_PopulateVIAFirmwareVersion(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 (__fastcall *v7)(__int64, _QWORD, char *, __int64, int); // rax
  __int64 v8; // rcx
  int v9; // eax
  USHORT v10; // r9
  __int64 (__fastcall *v11)(__int64, _QWORD, _BYTE *, __int64, int); // rax
  __int64 v12; // rcx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  char v16[4]; // [rsp+28h] [rbp-28h]
  unsigned __int8 v17; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v18[3]; // [rsp+41h] [rbp-Fh] BYREF
  char v19[4]; // [rsp+44h] [rbp-Ch] BYREF
  unsigned __int8 v20; // [rsp+80h] [rbp+30h] BYREF

  if ( *(_WORD *)(a3 + 2) == 13362 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *, __int64, int))(a2 + 56);
    v12 = *(_QWORD *)(a2 + 8);
    v18[0] = 0;
    v17 = 0;
    v20 = 0;
    v13 = v11(v12, 0LL, v18, 609LL, 1);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, __int64, int))(a2 + 56))(
            *(_QWORD *)(a2 + 8),
            0LL,
            &v17,
            610LL,
            1)
        + v13;
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int8 *, __int64, int))(a2 + 56))(
            *(_QWORD *)(a2 + 8),
            0LL,
            &v20,
            611LL,
            1)
        + v14;
    if ( v15 != 3 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v10 = 244;
      *(_DWORD *)v16 = v15;
      goto LABEL_13;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDD(
        AutoLogContext,
        4u,
        4u,
        0xF5u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v20,
        v17,
        v18[0]);
    }
    *a4 = v18[0] | ((v17 | ((unsigned __int64)v20 << 8)) << 8);
  }
  else if ( *(_WORD *)(a3 + 2) == 13443 || *(unsigned __int16 *)(a3 + 2) == 37377 )
  {
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64, int))(a2 + 56);
    v8 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)v19 = 0;
    v9 = v7(v8, 0LL, v19, 80LL, 4);
    if ( v9 != 4 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v10 = 246;
      *(_DWORD *)v16 = v9;
LABEL_13:
      WPP_RECORDER_SF_d(
        AutoLogContext,
        2u,
        4u,
        v10,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_DWORD *)v16);
      return;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        AutoLogContext,
        4u,
        4u,
        0xF7u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_DWORD *)v19);
    }
    *a4 = *(unsigned int *)v19;
  }
}
