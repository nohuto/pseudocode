/*
 * XREFs of FltpInitializeInterface @ 0x1C01C26D0
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0177F80 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FltpSetIdentifier @ 0x1C01C2A54 (FltpSetIdentifier.c)
 */

__int64 __fastcall FltpInitializeInterface(__int64 a1)
{
  __int64 v1; // rdi
  int *v2; // rsi
  __int64 result; // rax
  int v5; // edx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // eax
  unsigned int v13; // eax
  char v14; // [rsp+28h] [rbp-70h]
  __int128 Src; // [rsp+60h] [rbp-38h] BYREF
  __int128 v16; // [rsp+70h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = (int *)(a1 + 1016);
  result = FlpNdisRequestUnderReference(a1, 0, 0, 251724036, a1 + 1016, 4, 0LL);
  if ( (int)result < 0 )
    return result;
  v5 = *v2;
  v6 = *v2;
  *(_DWORD *)(a1 + 856) = 251724033;
  *(_BYTE *)(a1 + 1000) = 0;
  *(_DWORD *)(a1 + 1032) = 1;
  v7 = v6 - 1;
  if ( !v7 )
    return 3221225473LL;
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 9;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            if ( (byte_1C022270E & 0x10) != 0 )
              McTemplateK0qqq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &TCPIP_ILLEGAL_TUNNEL,
                &MICROSOFT_TCPIP_PROVIDER,
                *(_DWORD *)(a1 + 952),
                v5,
                0);
            return 3221225473LL;
          }
          *(_DWORD *)(a1 + 1028) |= 0x200u;
          *(_DWORD *)(a1 + 968) = 1280;
          goto LABEL_31;
        }
        if ( *(_WORD *)(v1 + 92) != 23 )
        {
          if ( (byte_1C022270E & 0x10) != 0 )
          {
            v14 = 3;
LABEL_22:
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ILLEGAL_TUNNEL,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(a1 + 952),
              14,
              v14);
            return 3221225473LL;
          }
          return 3221225473LL;
        }
        v12 = *(_DWORD *)(a1 + 1028) & 0xFFFFFF7F;
        *(_BYTE *)(a1 + 1004) = 0;
        *(_DWORD *)(a1 + 1028) = v12 | 2;
        *(_QWORD *)(a1 + 1322) = *(_QWORD *)&in6addr_teredoinitiallinklocaladdress.u.Word[4];
        *(_BYTE *)(a1 + 1002) = 30;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
        FlTeredoInterface = (PVOID)a1;
      }
      else
      {
        if ( *(_WORD *)(v1 + 92) != 23 )
        {
          if ( (byte_1C022270E & 0x10) != 0 )
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_ILLEGAL_TUNNEL,
              &MICROSOFT_TCPIP_PROVIDER,
              *(_DWORD *)(a1 + 952),
              13,
              1);
          return 3221225473LL;
        }
        v13 = *(_DWORD *)(a1 + 1028) & 0xFFFFFE3D;
        *(_BYTE *)(a1 + 1004) = 0;
        *(_DWORD *)(a1 + 1028) = v13 | 0xA10;
      }
    }
    else
    {
      if ( *(_WORD *)(v1 + 92) != 23 )
      {
        if ( (byte_1C022270E & 0x10) != 0 )
        {
          v14 = 2;
          goto LABEL_22;
        }
        return 3221225473LL;
      }
      *(_DWORD *)(a1 + 1028) &= 0xFFFFFE0D;
      *(_BYTE *)(a1 + 1004) = 0;
    }
  }
  else
  {
    Src = 0LL;
    v16 = 0LL;
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 2LL, a1 + 944, 8, &Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(a1 + 1316), &Src, *(unsigned __int8 *)(a1 + 1002));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724033, (__int64)&Src, *(unsigned __int8 *)(a1 + 1002), 0LL);
    }
    Src = 0LL;
    v16 = 0LL;
    if ( (int)NsiGetAllParameters(0LL, &NPI_MS_FL6T_MODULEID, 4LL, a1 + 944, 8, &Src, 32, 0LL, 0, 0LL, 0) >= 0 )
    {
      memmove((void *)(*(unsigned __int8 *)(a1 + 1002) + a1 + 1316), &Src, *(unsigned __int8 *)(a1 + 1002));
      FlpNdisRequestUnderReference(a1, 0, 1u, 251724034, (__int64)&Src, *(unsigned __int8 *)(a1 + 1002), 0LL);
    }
    *(_DWORD *)(a1 + 1028) &= 0xFFFFFF8F;
  }
LABEL_31:
  if ( *v2 != 2 )
    *(_DWORD *)(a1 + 1324) = 2130706433;
  FltpSetIdentifier(a1);
  return 0LL;
}
