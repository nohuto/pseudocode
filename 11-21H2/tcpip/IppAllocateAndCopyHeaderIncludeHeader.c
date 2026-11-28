/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader @ 0x1C0179AF0
 * Callers:
 *     IppProcessRawData @ 0x1C0089954 (IppProcessRawData.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAllocateAndCopyHeaderIncludeHeader(
        __int64 a1,
        __int64 a2,
        const void *a3,
        const void *a4,
        void *a5,
        _BYTE *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  __int64 v8; // r12
  __int64 v10; // rax
  struct _NET_BUFFER *v11; // r15
  void *v12; // r14
  __int64 v13; // rdx
  void *Pool3; // rdi
  __int64 v15; // r8
  const wchar_t *v16; // r9
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  _QWORD *Alignment; // r15
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rax
  unsigned __int16 v26; // [rsp+6Ch] [rbp-85h]
  _QWORD v29[2]; // [rsp+88h] [rbp-69h] BYREF
  void *v30; // [rsp+98h] [rbp-59h]
  __int64 v31; // [rsp+A0h] [rbp-51h]
  _QWORD *v32; // [rsp+A8h] [rbp-49h]
  _DWORD *v33; // [rsp+B0h] [rbp-41h]
  __int128 Buf1; // [rsp+B8h] [rbp-39h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v36; // [rsp+D8h] [rbp-19h] BYREF

  v8 = a1;
  v32 = a7;
  v33 = a8;
  v10 = *(_QWORD *)(a2 + 8);
  v31 = a1;
  v11 = *(struct _NET_BUFFER **)(v10 + 8);
  v30 = a5;
  v12 = 0LL;
  v29[0] = 1LL;
  v29[1] = 0LL;
  Pool3 = (void *)ExAllocatePool3(64LL, 128LL, 1735290953LL, v29, 1);
  if ( !Pool3 )
  {
    if ( byte_1C0219083 >= 0 )
      return (unsigned int)-1073741670;
    v16 = L"IPv6 header-include header (IPNG)";
LABEL_4:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v15, v16);
    return (unsigned int)-1073741670;
  }
  LOBYTE(v13) = 1;
  v18 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v8 + 264))(v11, v13, 0LL);
  v19 = 2147483653LL;
  v17 = v18;
  if ( (int)(v18 + 0x80000000) < 0 || v18 == -2147483643 )
  {
    if ( v18 != -2147483643 )
      goto LABEL_38;
    ExFreePoolWithTag(Pool3, 0);
    Pool3 = (void *)ExAllocatePool3(64LL, 0LL, 1735290953LL, v29, 1);
    if ( !Pool3 )
    {
      if ( byte_1C0219083 >= 0 )
        return (unsigned int)-1073741670;
      v16 = L"IPv6 header-include header 2 (IPNG)";
      goto LABEL_4;
    }
    NetioRetreatNetBuffer(v11, 0, 0);
    LOBYTE(v20) = 1;
    v17 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(v8 + 264))(v11, v20, 0LL);
    if ( v17 >= 0 )
    {
LABEL_38:
      if ( !*((_BYTE *)Pool3 + *(unsigned __int16 *)(v8 + 44)) )
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64))(v8 + 176))(a5, v19) == 3 )
        {
          *(_BYTE *)(a2 + 178) |= 0x10u;
        }
        else if ( (*(unsigned int (__fastcall **)(void *))(v8 + 176))(a5) == 4 )
        {
          *(_BYTE *)(a2 + 178) |= 0x20u;
        }
      }
      Alignment = (_QWORD *)v11->Link.Alignment;
      if ( Alignment )
      {
        v12 = (void *)ExAllocatePool3(64LL, 0LL, 1735290953LL, v29, 1);
        if ( v12 )
        {
          while ( 1 )
          {
            v24 = *(_QWORD *)(v8 + 16);
            LOBYTE(v22) = 1;
            v35 = 0LL;
            v36 = 0LL;
            Buf1 = 0LL;
            v26 = *(_WORD *)(v24 + 6);
            v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v8 + 264))(Alignment, v22, 0LL);
            if ( v17 < 0 || *a6 || memcmp(&Buf1, a3, v26) || memcmp(&v35, a4, v26) || memcmp(&v36, v30, v26) )
              break;
            Alignment = (_QWORD *)*Alignment;
            v8 = v31;
            if ( !Alignment )
              goto LABEL_29;
          }
          v17 = -1073741285;
        }
        else
        {
          if ( byte_1C0219083 < 0 )
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v23,
              L"net buffer for IPv6 header (IPNG)");
          v17 = -1073741670;
        }
      }
      else if ( v17 >= 0 )
      {
LABEL_29:
        *v32 = Pool3;
        *v33 = 0;
        goto LABEL_30;
      }
    }
  }
  ExFreePoolWithTag(Pool3, 0);
LABEL_30:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  return (unsigned int)v17;
}
