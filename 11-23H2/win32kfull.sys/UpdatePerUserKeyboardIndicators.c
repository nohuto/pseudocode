/*
 * XREFs of UpdatePerUserKeyboardIndicators
 * Callers:
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePerUserKeyboardIndicators(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // [rsp+28h] [rbp-10h]
  unsigned int v29; // [rsp+48h] [rbp+10h] BYREF

  v29 = 0x80000000;
  result = gProtocolType;
  v2 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( !gProtocolType )
  {
    LODWORD(v28) = 0;
    FastGetProfileIntW(a1, 13LL, (__int64)L"InitialKeyboardIndicators", 0x80000000LL, (__int64)&v29, v28);
    v6 = v29 & 0x80000002;
    v29 = v6;
    if ( v6 == 0x80000000 )
    {
      v6 = *(unsigned __int16 *)(SGDGetUserSessionState(v4, v3, v5) + 12610);
      v29 = v6;
    }
    LOBYTE(v4) = *(_BYTE *)(v2 + 272);
    if ( (v6 & 2) != 0 )
    {
      LOBYTE(v4) = v4 | 2;
      *(_BYTE *)(v2 + 272) = v4;
      v23 = SGDGetUserSessionState(v4, v3, v5);
      *(_BYTE *)(v23 + 14036) |= 2u;
      v27 = SGDGetUserSessionState(v25, v24, v26);
      *(_BYTE *)(v27 + 14100) |= 2u;
    }
    else
    {
      LOBYTE(v4) = v4 & 0xFD;
      *(_BYTE *)(v2 + 272) = v4;
      v7 = SGDGetUserSessionState(v4, v3, v5);
      *(_BYTE *)(v7 + 14036) &= ~2u;
      v11 = SGDGetUserSessionState(v9, v8, v10);
      *(_BYTE *)(v11 + 14100) &= ~2u;
    }
    *(_BYTE *)(SGDGetUserSessionState(v13, v12, v14) + 13996) = 0;
    *(_BYTE *)(v2 + 241) &= ~8u;
    v18 = SGDGetUserSessionState(v16, v15, v17);
    *(_BYTE *)(v18 + 14005) &= ~8u;
    v22 = SGDGetUserSessionState(v20, v19, v21);
    *(_BYTE *)(v22 + 14069) &= ~8u;
    return UpdateKeyLights(0LL);
  }
  return result;
}
