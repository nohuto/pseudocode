/*
 * XREFs of Register_CreateSecureObject
 * Callers:
 *     Register_Create
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Register_CreateSecureObject(__int64 a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rsi
  __int16 v4; // r14
  __int64 v5; // rcx
  bool v6; // si
  bool v7; // r14
  int v8; // edi
  char v10[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h]
  GUID v12[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v1 = *(_QWORD **)(a1 + 8);
  LODWORD(v11) = 0;
  *(_QWORD *)v10 = 0LL;
  v2 = v1[93];
  v4 = v2;
  v5 = v1[14];
  v14 = 0LL;
  v13 = 0LL;
  LODWORD(v13) = 7;
  memset(v12, 0, sizeof(v12));
  v6 = (v2 & 0x4000) == 0;
  *((_QWORD *)&v13 + 1) = v1[148];
  BYTE1(v14) = v6;
  v7 = (v4 & 0x2000) == 0LL;
  BYTE2(v14) = v7;
  LOBYTE(v14) = v1[92] & 1;
  v8 = SecureChannel_SendRequestSynchronously(v5, v12, 56, (__int64)v10, 16);
  if ( v8 >= 0 )
  {
    if ( *(int *)v10 >= 0 )
    {
      *(_QWORD *)(a1 + 128) = v11;
      *(_BYTE *)(a1 + 136) = v6;
      *(_BYTE *)(a1 + 137) = v7;
    }
    else
    {
      v8 = *(_DWORD *)v10;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          6u,
          0x4Bu,
          (LPGUID)&WPP_0b1cfc5920bc3398f44cac78ae51d527_Traceguids,
          *(_DWORD *)v10);
      }
    }
  }
  return (unsigned int)v8;
}
