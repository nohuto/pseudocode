/*
 * XREFs of IdpCreateQosFlowsForPolicyV6 @ 0x1C0273E48
 * Callers:
 *     IdpCalloutNotifyV6 @ 0x1C0273B20 (IdpCalloutNotifyV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     IdpQosCreateOrRefFlow @ 0x1C0272EF4 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02732BC (IdpQosDerefStaticFlow.c)
 */

__int64 __fastcall IdpCreateQosFlowsForPolicyV6(__int64 a1)
{
  char v2; // al
  unsigned int v3; // esi
  __int64 v4; // rdi
  char v5; // al
  __int128 Buf1; // [rsp+20h] [rbp-30h] BYREF
  __int64 v8; // [rsp+30h] [rbp-20h]
  int v9; // [rsp+38h] [rbp-18h]

  v8 = 0LL;
  v9 = 0;
  v2 = *(_BYTE *)(a1 + 8);
  v3 = 0;
  Buf1 = 0LL;
  LOBYTE(Buf1) = v2;
  DWORD1(Buf1) = *(_DWORD *)(a1 + 12);
  v4 = IdpQosCreateOrRefFlow(&Buf1, a1);
  if ( !v4 )
  {
    v3 = 1;
    LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
    DWORD1(Buf1) = *(_DWORD *)(a1 + 24);
    DWORD2(Buf1) = 1;
    v4 = IdpQosCreateOrRefFlow(&Buf1, a1);
    if ( !v4 )
    {
      v3 = 2;
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 32);
      DWORD2(Buf1) = 2;
      v4 = IdpQosCreateOrRefFlow(&Buf1, a1);
      if ( !v4 )
      {
        v3 = 3;
        LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
        DWORD1(Buf1) = *(_DWORD *)(a1 + 40);
        DWORD2(Buf1) = 3;
        v4 = IdpQosCreateOrRefFlow(&Buf1, a1);
        if ( !v4 )
        {
          v3 = 4;
          LOBYTE(Buf1) = *(_BYTE *)(a1 + 44);
          DWORD1(Buf1) = *(_DWORD *)(a1 + 48);
          DWORD2(Buf1) = 4;
          v4 = IdpQosCreateOrRefFlow(&Buf1, a1);
        }
      }
    }
  }
  if ( v4 )
  {
    if ( v3 )
    {
      v5 = *(_BYTE *)(a1 + 8);
      DWORD2(Buf1) = 0;
      LOBYTE(Buf1) = v5;
      DWORD1(Buf1) = *(_DWORD *)(a1 + 12);
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v3 > 1 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 20);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 24);
      DWORD2(Buf1) = 1;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v3 > 2 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 28);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 32);
      DWORD2(Buf1) = 2;
      IdpQosDerefStaticFlow(&Buf1);
    }
    if ( v3 > 3 )
    {
      LOBYTE(Buf1) = *(_BYTE *)(a1 + 36);
      DWORD1(Buf1) = *(_DWORD *)(a1 + 40);
      DWORD2(Buf1) = 3;
      IdpQosDerefStaticFlow(&Buf1);
    }
    WfpReportError(v4, (int)"IdpCreateQosFlowsForPolicyV6");
  }
  return v4;
}
