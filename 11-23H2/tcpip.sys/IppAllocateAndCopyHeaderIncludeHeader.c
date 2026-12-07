/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader
 * Callers:
 *     IppProcessRawData
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     NetioRetreatNetBuffer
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
  _NET_BUFFER *v10; // r15
  PVOID v11; // r14
  __int64 v12; // rdx
  PVOID v13; // rdi
  __int64 v14; // r8
  const wchar_t *v15; // r9
  int v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  _QWORD *Alignment; // r15
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  unsigned __int16 v25; // [rsp+6Ch] [rbp-85h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+90h] [rbp-61h] BYREF
  void *v30; // [rsp+A0h] [rbp-51h]
  _QWORD *v31; // [rsp+A8h] [rbp-49h]
  _DWORD *v32; // [rsp+B0h] [rbp-41h]
  __int128 Buf1; // [rsp+B8h] [rbp-39h] BYREF
  __int128 v34; // [rsp+C8h] [rbp-29h] BYREF
  __int128 v35; // [rsp+D8h] [rbp-19h] BYREF

  v8 = a1;
  v31 = a7;
  v32 = a8;
  v10 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v30 = a5;
  v11 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  ExtendedParameters.Reserved2 = 0LL;
  v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x80uLL, 'gnpI', &ExtendedParameters, 1u);
  if ( !v13 )
  {
    if ( unk_1C0222703 >= 0 )
    {
      return (unsigned int)-1073741670;
    }
    v15 = L"IPv6 header-include header (IPNG)";
LABEL_4:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v14, v15);
    return (unsigned int)-1073741670;
  }
  LOBYTE(v12) = 1;
  v17 = (*(__int64 (__fastcall **)(_NET_BUFFER *, __int64, _QWORD))(v8 + 264))(v10, v12, 0LL);
  v18 = 2147483653LL;
  v16 = v17;
  if ( (int)(v17 + 0x80000000) < 0 || v17 == -2147483643 )
  {
    if ( v17 != -2147483643 )
    {
      goto LABEL_38;
    }
    ExFreePoolWithTag(v13, 0);
    v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0LL, 'gnpI', &ExtendedParameters, 1u);
    if ( !v13 )
    {
      if ( unk_1C0222703 >= 0 )
      {
        return (unsigned int)-1073741670;
      }
      v15 = L"IPv6 header-include header 2 (IPNG)";
      goto LABEL_4;
    }
    NetioRetreatNetBuffer(v10, 0, 0);
    LOBYTE(v19) = 1;
    v16 = (*(__int64 (__fastcall **)(_NET_BUFFER *, __int64, _QWORD))(v8 + 264))(v10, v19, 0LL);
    if ( v16 >= 0 )
    {
LABEL_38:
      if ( !*((_BYTE *)v13 + *(unsigned __int16 *)(v8 + 44)) )
      {
        if ( (*(unsigned int (__fastcall **)(void *, __int64))(v8 + 176))(a5, v18) == 3 )
        {
          *(_BYTE *)(a2 + 178) |= 0x10u;
        }
        else if ( (*(unsigned int (__fastcall **)(void *))(v8 + 176))(a5) == 4 )
        {
          *(_BYTE *)(a2 + 178) |= 0x20u;
        }
      }
      Alignment = (_QWORD *)v10->Link.Alignment;
      if ( Alignment )
      {
        v11 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0LL, 'gnpI', &ExtendedParameters, 1u);
        if ( v11 )
        {
          while ( 1 )
          {
            v23 = *(_QWORD *)(v8 + 16);
            LOBYTE(v21) = 1;
            v34 = 0LL;
            v35 = 0LL;
            Buf1 = 0LL;
            v25 = *(_WORD *)(v23 + 6);
            v16 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(v8 + 264))(Alignment, v21, 0LL);
            if ( v16 < 0 || *a6 || memcmp(&Buf1, a3, v25) || memcmp(&v34, a4, v25) || memcmp(&v35, v30, v25) )
            {
              break;
            }
            Alignment = (_QWORD *)*Alignment;
            v8 = a1;
            if ( !Alignment )
            {
              goto LABEL_29;
            }
          }
          v16 = -1073741285;
        }
        else
        {
          if ( unk_1C0222703 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v22,
              L"net buffer for IPv6 header (IPNG)");
          }
          v16 = -1073741670;
        }
      }
      else if ( v16 >= 0 )
      {
LABEL_29:
        *v31 = v13;
        *v32 = 0;
        goto LABEL_30;
      }
    }
  }
  ExFreePoolWithTag(v13, 0);
LABEL_30:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 0);
  }
  return (unsigned int)v16;
}
