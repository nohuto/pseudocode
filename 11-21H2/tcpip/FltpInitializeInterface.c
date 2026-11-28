/*
 * XREFs of FltpInitializeInterface @ 0x1C01B6DE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C008803C (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FltpSetIdentifier @ 0x1C01B7164 (FltpSetIdentifier.c)
 */

__int64 __fastcall FltpInitializeInterface(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  int *v3; // rsi
  __int64 result; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // eax
  char v16; // [rsp+28h] [rbp-80h]
  __int128 Src; // [rsp+60h] [rbp-48h] BYREF
  __int128 v18; // [rsp+70h] [rbp-38h]

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (int *)(a1 + 1008);
  result = FlpNdisRequestUnderReference(a1, 0, 0, 251724036, a1 + 1008, 4, 0LL);
  if ( (int)result < 0 )
    return result;
  *(_DWORD *)(a1 + 848) = 251724033;
  *(_BYTE *)(a1 + 992) = 0;
  *a2 = 0;
  v7 = *v3;
  v8 = *v3;
  *(_DWORD *)(a1 + 1024) = 1;
  v9 = v8 - 1;
  if ( !v9 )
    return 3221225473LL;
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 9;
    if ( v11 )
    {
      v12 = v11 - 2;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            if ( (byte_1C021908E & 0x10) != 0 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ILLEGAL_TUNNEL,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(a1 + 944),
                v7,
                0);
            return 3221225473LL;
          }
          *(_DWORD *)(a1 + 1020) |= 0x200u;
          *(_DWORD *)(a1 + 960) = 1280;
          goto LABEL_31;
        }
        if ( *(_WORD *)(v2 + 92) != 23 )
        {
          if ( (byte_1C021908E & 0x10) != 0 )
          {
            v16 = 3;
LABEL_22:
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ILLEGAL_TUNNEL,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(a1 + 944),
              14,
              v16);
            return 3221225473LL;
          }
          return 3221225473LL;
        }
        v14 = *(_DWORD *)(a1 + 1020) & 0xFFFFFF7F;
        *(_BYTE *)(a1 + 996) = 0;
        *(_DWORD *)(a1 + 1020) = v14 | 2;
        *(_QWORD *)(a1 + 1314) = *(_QWORD *)&in6addr_teredoinitiallinklocaladdress.u.Word[4];
        *(_BYTE *)(a1 + 994) = 30;
        _InterlockedAdd((volatile signed __int32 *)(a1 + 56), 1u);
        FlTeredoInterface = (PVOID)a1;
      }
      else
      {
        if ( *(_WORD *)(v2 + 92) != 23 )
        {
          if ( (byte_1C021908E & 0x10) != 0 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ILLEGAL_TUNNEL,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(a1 + 944),
              13,
              1);
          return 3221225473LL;
        }
        v15 = *(_DWORD *)(a1 + 1020) & 0xFFFFFE3D;
        *(_BYTE *)(a1 + 996) = 0;
        *(_DWORD *)(a1 + 1020) = v15 | 0xA10;
      }
    }
    else
    {
      if ( *(_WORD *)(v2 + 92) != 23 )
      {
        if ( (byte_1C021908E & 0x10) != 0 )
        {
          v16 = 2;
          goto LABEL_22;
        }
        return 3221225473LL;
      }
      *(_DWORD *)(a1 + 1020) &= 0xFFFFFE0D;
      *(_BYTE *)(a1 + 996) = 0;
    }
  }
  else
  {
    Src = 0LL;
    v18 = 0LL;
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 2LL, a1 + 936, 8, &Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(a1 + 1308), &Src, *(unsigned __int8 *)(a1 + 994));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724033, (__int64)&Src, *(unsigned __int8 *)(a1 + 994), 0LL);
    }
    Src = 0LL;
    v18 = 0LL;
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 4LL, a1 + 936, 8, &Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(*(unsigned __int8 *)(a1 + 994) + a1 + 1308), &Src, *(unsigned __int8 *)(a1 + 994));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724034, (__int64)&Src, *(unsigned __int8 *)(a1 + 994), 0LL);
    }
    *(_DWORD *)(a1 + 1020) &= 0xFFFFFF8F;
  }
LABEL_31:
  if ( *v3 != 2 )
    *(_DWORD *)(a1 + 1316) = 2130706433;
  FltpSetIdentifier(a1);
  return 0LL;
}
