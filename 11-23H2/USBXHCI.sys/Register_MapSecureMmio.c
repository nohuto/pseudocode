/*
 * XREFs of Register_MapSecureMmio
 * Callers:
 *     Register_PrepareHardware
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Register_MapSecureMmio(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // ebx
  char v8[4]; // [rsp+28h] [rbp-50h]
  char v9[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  int v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+5Ch] [rbp-1Ch]
  __int64 v15; // [rsp+60h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)v9 = 0LL;
  v3 = *(_QWORD *)(v1 + 112);
  v10 = 0LL;
  v4 = *(_QWORD *)(a1 + 128);
  v14 = 0;
  v11 = 0LL;
  v12 = v4;
  v5 = *(_QWORD *)(a1 + 24);
  v13 = 8;
  v15 = v5;
  v6 = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v10, 48, (__int64)v9, 8);
  if ( v6 >= 0 )
  {
    v6 = *(_DWORD *)v9;
    if ( *(int *)v9 >= 0 )
    {
      *(_DWORD *)(a1 + 80) = *(_DWORD *)&v9[4];
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = *(_DWORD *)v9;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x57u,
        (LPGUID)&WPP_151a45d93a00301ce2e6d4a9bda24339_Traceguids,
        *(_DWORD *)v8);
    }
  }
  return (unsigned int)v6;
}
