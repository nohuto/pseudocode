/*
 * XREFs of XilEndpoint_AllocateStreamContextArray
 * Callers:
 *     Endpoint_Enable
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     CommonBuffer_AcquireSecureBuffer
 *     CommonBuffer_AcquireShadowBuffer
 *     CommonBuffer_ReleaseBuffer
 *     Debug_FreAssertMsg
 *     WPP_RECORDER_SF_dd
 *     XilCommonBuffer_AcquireBufferEx
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 */

__int64 __fastcall XilEndpoint_AllocateStreamContextArray(__int64 a1)
{
  __int64 *v1; // rbx
  _QWORD *v2; // rdi
  int v4; // ecx
  unsigned int v5; // ebp
  _KEVENT *v6; // r15
  int v7; // r10d
  int v8; // ebx
  __int64 *v9; // rsi
  char v10; // cl
  bool v11; // al
  int v12; // edx
  USHORT v13; // r9
  __int64 v14; // rax
  char v16[4]; // [rsp+28h] [rbp-40h]
  char v17[4]; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(__int64 **)a1;
  v2 = 0LL;
  v19 = 0LL;
  v4 = *(_DWORD *)(a1 + 12);
  v18 = 0LL;
  v5 = 1 << (v4 + 1);
  v6 = *(_KEVENT **)(*v1 + 120);
  v7 = 16 * v5;
  if ( !*(_BYTE *)(*v1 + 601) )
  {
    v12 = 1;
    v9 = v1 + 2;
    goto LABEL_27;
  }
  switch ( *(_DWORD *)(*(_QWORD *)(*v1 + 88) + 80LL) )
  {
    case 1:
      v9 = v1 + 2;
      if ( *(_BYTE *)(v1[2] + 656) )
      {
        goto LABEL_15;
      }
      v11 = 1;
      v12 = 3;
LABEL_9:
      if ( !v11 )
      {
        if ( v12 != 2 )
        {
          if ( v12 == 3 )
          {
            v2 = CommonBuffer_AcquireSecureBuffer(*(_QWORD *)(*v1 + 120), v7, (void **)v1, 829714501);
            if ( !v2 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v13 = 16;
                *(_DWORD *)v17 = *((_DWORD *)v1 + 36);
                *(_DWORD *)v16 = *(unsigned __int8 *)(v1[2] + 135);
LABEL_19:
                WPP_RECORDER_SF_dd(
                  (PVOID)v1[10],
                  2u,
                  0xDu,
                  v13,
                  (LPGUID)&WPP_21ddac9bc1473b1039e66530083bb77c_Traceguids,
                  *(_DWORD *)v16,
                  *(_DWORD *)v17);
                return (unsigned int)-1073741670;
              }
              return (unsigned int)-1073741670;
            }
          }
LABEL_23:
          *(_QWORD *)(a1 + 32) = v2;
          return 0;
        }
LABEL_15:
        v2 = CommonBuffer_AcquireShadowBuffer(v7, (__int64)v1, 829714501);
        if ( !v2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v14 = v1[2];
            v13 = 15;
LABEL_18:
            *(_DWORD *)v17 = *((_DWORD *)v1 + 36);
            *(_DWORD *)v16 = *(unsigned __int8 *)(v14 + 135);
            goto LABEL_19;
          }
          return (unsigned int)-1073741670;
        }
        v8 = XilEndpoint_SendRequestToAllocateSecureStreamContextArray(v1 + 165, v5, &v19, &v18);
        if ( v8 < 0 )
        {
          CommonBuffer_ReleaseBuffer((__int64)v6, (__int64)v2);
          return (unsigned int)v8;
        }
        v2[3] = v18;
        *(_QWORD *)(a1 + 40) = v19;
        goto LABEL_23;
      }
LABEL_27:
      v2 = XilCommonBuffer_AcquireBufferEx(v6, v7, (void **)v1, 0x31747045u, v12);
      if ( !v2 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741670;
        }
        v14 = *v9;
        v13 = 17;
        goto LABEL_18;
      }
      goto LABEL_23;
    case 2:
      v9 = v1 + 2;
      v10 = *(_BYTE *)(v1[2] + 656);
      v11 = v10 == 0;
      v12 = (v10 != 0) + 1;
      goto LABEL_9;
    case 4:
      goto LABEL_15;
  }
  Debug_FreAssertMsg(
    "Unexpected VTIO method while allocating SCA",
    0LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
    556LL);
  return (unsigned int)-1073741808;
}
