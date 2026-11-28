/*
 * XREFs of sub_1C0014A14 @ 0x1C0014A14
 * Callers:
 *     sub_1C00149B0 @ 0x1C00149B0 (sub_1C00149B0.c)
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 *     sub_1C00172D0 @ 0x1C00172D0 (sub_1C00172D0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1C0014A14(__int64 a1, ULONG_PTR a2, __int32 a3)
{
  _DWORD *v4; // r8
  const EVENT_DESCRIPTOR *v7; // rsi
  unsigned __int32 v8; // edi
  __int64 v10; // rax
  BOOL v11; // [rsp+30h] [rbp-29h] BYREF
  BOOL v12; // [rsp+34h] [rbp-25h] BYREF
  __int64 UserData; // [rsp+40h] [rbp-19h] BYREF
  int v14; // [rsp+48h] [rbp-11h]
  int v15; // [rsp+4Ch] [rbp-Dh]
  ULONG_PTR v16; // [rsp+50h] [rbp-9h]
  int v17; // [rsp+58h] [rbp-1h]
  int v18; // [rsp+5Ch] [rbp+3h]
  BOOL *v19; // [rsp+60h] [rbp+7h]
  int v20; // [rsp+68h] [rbp+Fh]
  int v21; // [rsp+6Ch] [rbp+13h]
  BOOL *v22; // [rsp+70h] [rbp+17h]
  int v23; // [rsp+78h] [rbp+1Fh]
  int v24; // [rsp+7Ch] [rbp+23h]

  v4 = *(_DWORD **)(a1 + 64);
  if ( *v4 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v4, 0x4F444648uLL, 0LL);
  if ( *(_DWORD *)a2 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x48766544uLL, 0LL);
  v7 = (const EVENT_DESCRIPTOR *)&unk_1C0043670;
  v8 = _InterlockedExchange((volatile __int32 *)(a2 + 16), a3);
  v11 = v8 != 0;
  if ( !a3 )
    v7 = &stru_1C0043680;
  v12 = a3 != 0;
  if ( EtwEventEnabled(RegHandle, v7) )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    UserData = v10 + 5984;
    v16 = a2 + 480;
    v19 = &v11;
    v22 = &v12;
    v14 = 20;
    v17 = 48;
    v20 = 4;
    v23 = 4;
    EtwWrite(RegHandle, v7, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return v8;
}
