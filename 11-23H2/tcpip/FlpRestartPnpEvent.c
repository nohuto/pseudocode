/*
 * XREFs of FlpRestartPnpEvent @ 0x1C009CFFC
 * Callers:
 *     FlPnpEvent @ 0x1C009CCAC (FlPnpEvent.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00A9F20 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     FltpSetIdentifier @ 0x1C01C2A54 (FltpSetIdentifier.c)
 */

int __fastcall FlpRestartPnpEvent(__int64 a1, __int64 a2)
{
  size_t v3; // rsi
  int v4; // ebx
  __int64 *v5; // rcx
  int v6; // eax
  int result; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-9h]
  int v11; // [rsp+44h] [rbp-5h]
  __int64 v12; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v13[5]; // [rsp+50h] [rbp+7h]
  __int16 v14; // [rsp+55h] [rbp+Ch]
  char v15; // [rsp+57h] [rbp+Eh]
  __int64 v16; // [rsp+58h] [rbp+Fh]
  _BYTE Buf1[32]; // [rsp+60h] [rbp+17h] BYREF

  v11 = 0;
  v3 = *(unsigned __int8 *)(a1 + 1002);
  v4 = 0;
  v5 = *(__int64 **)(a2 + 24);
  v10 = 0;
  while ( v5 )
  {
    if ( *((_DWORD *)v5 + 2) == 66077 )
    {
      *(_DWORD *)(a1 + 240) = *((_DWORD *)v5 + 13);
      v6 = *((_DWORD *)v5 + 5);
      if ( !*(_DWORD *)(a1 + 232) && *(_BYTE *)(a1 + 1000) != 14 )
        v6 -= 8;
      *((_DWORD *)v5 + 5) = v6;
      if ( *(_DWORD *)(a1 + 968) != v6 )
      {
        LOBYTE(v10) = 2;
        v4 = v10;
        *(_DWORD *)(a1 + 968) = v6;
      }
      *(_DWORD *)(a1 + 1008) = *((_DWORD *)v5 + 16);
      break;
    }
    v5 = (__int64 *)*v5;
  }
  result = FlpNdisRequestUnderReference(a1, 0, 0, *(_DWORD *)(a1 + 856), (__int64)Buf1, v3, 0LL);
  if ( result >= 0 )
  {
    result = memcmp(Buf1, (const void *)(a1 + 1316), v3);
    if ( result )
    {
      memmove((void *)(a1 + 1316), Buf1, v3);
      FltpSetIdentifier(a1);
      LOBYTE(v11) = 2;
      v12 = *(_QWORD *)(a1 + 216);
      v13[4] = 0;
      v14 = 0;
      v15 = 0;
      *(_DWORD *)v13 = v11;
      v8 = *(_QWORD *)(a1 + 32);
      v16 = a1 + 992;
      result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v8 + 216) + 8LL) + 24LL))(&v12);
    }
  }
  if ( v4 )
  {
    v12 = *(_QWORD *)(a1 + 224);
    *(_DWORD *)&v13[1] = 0;
    v14 = 0;
    v15 = 0;
    v16 = a1 + 960;
    v9 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)v13 = v4;
    return (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(v9 + 216) + 8LL) + 48LL))(&v12);
  }
  return result;
}
