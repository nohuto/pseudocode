/*
 * XREFs of XilEndpoint_SendRequestToFreeSecureStreamContextArray
 * Callers:
 *     XilEndpoint_FreeStreamContextArray
 * Callees:
 *     __security_check_cookie
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_dd
 */

int __fastcall XilEndpoint_SendRequestToFreeSecureStreamContextArray(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _UNKNOWN **v4; // rax
  __int64 v5; // rcx
  char v7[4]; // [rsp+28h] [rbp-50h]
  char v8[4]; // [rsp+30h] [rbp-48h]
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+64h] [rbp-14h]

  v3 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 112LL);
  v9 = 0LL;
  v13 = 0;
  v11 = a2;
  v10 = 0LL;
  v12 = 38;
  LODWORD(v4) = SecureChannel_SendRequestSynchronously(v3, (GUID *)&v9, 40, 0LL, 0);
  if ( (int)v4 < 0 )
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = *(_QWORD *)(a1 + 32);
      *(_DWORD *)v8 = *(_DWORD *)(v5 + 160);
      *(_DWORD *)v7 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
      LODWORD(v4) = WPP_RECORDER_SF_dd(
                      *(PVOID *)(v5 + 88),
                      2u,
                      0xDu,
                      0xEu,
                      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
                      *(_DWORD *)v7,
                      *(_DWORD *)v8);
    }
  }
  return (int)v4;
}
