/*
 * XREFs of TR_AcquireSecureSegments
 * Callers:
 *     TR_EnsureSegments
 * Callees:
 *     __security_check_cookie
 *     CommonBuffer_ReleaseBuffer
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_sds
 */

__int64 __fastcall TR_AcquireSecureSegments(__int64 a1, unsigned int a2, __int64 a3)
{
  int *v3; // rsi
  unsigned int v4; // ebx
  __int64 v6; // rax
  int v9; // r13d
  __int64 *Pool2; // rax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // eax
  int v16; // ebx
  __int64 v17; // rax
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 j; // rdi
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  _QWORD *v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rcx
  int MessageGuid; // [rsp+20h] [rbp-49h]
  int MessageGuida; // [rsp+20h] [rbp-49h]
  int MessageGuidb; // [rsp+20h] [rbp-49h]
  _QWORD *v37; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v38; // [rsp+48h] [rbp-21h]
  __int64 i; // [rsp+50h] [rbp-19h]
  GUID v40; // [rsp+58h] [rbp-11h] BYREF
  __int128 v41; // [rsp+68h] [rbp-1h]
  __int128 v42; // [rsp+78h] [rbp+Fh]

  v38 = (__int64 *)&v37;
  v3 = 0LL;
  v4 = 0;
  v37 = &v37;
  v6 = *(_QWORD *)(a1 + 40);
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  for ( i = *(_QWORD *)(v6 + 120); v4 < a2; v38 = v11 )
  {
    v9 = *(_DWORD *)(a1 + 20);
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v9 + 88), 'ICHX');
    v11 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_15;
    }
    *((_DWORD *)Pool2 + 10) = v9 + 88;
    Pool2[2] = (__int64)(Pool2 + 11);
    *((_DWORD *)Pool2 + 11) = v9;
    *((_DWORD *)Pool2 + 16) = 828862034;
    Pool2[9] = a1;
    *((_DWORD *)Pool2 + 20) = 2;
    v12 = v38;
    if ( (_QWORD **)*v38 != &v37 )
    {
LABEL_38:
      __fastfail(3u);
    }
    v11[1] = (__int64)v38;
    *v11 = (__int64)&v37;
    ++v4;
    *v12 = (__int64)v11;
  }
  v13 = -1;
  v14 = 8 * a2 + 8;
  if ( v14 >= 8 * a2 )
  {
    v13 = 8 * a2 + 8;
  }
  v15 = 0;
  if ( v14 >= 8 * a2 )
  {
    v15 = v13;
  }
  v16 = v15;
  v3 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v15, 'ICHX');
  if ( !v3 )
  {
LABEL_15:
    v19 = -1073741670;
    goto LABEL_16;
  }
  v17 = *(_QWORD *)(a1 + 288);
  v42 = 0LL;
  LODWORD(v42) = 40;
  *(_QWORD *)&v41 = 0LL;
  *((_QWORD *)&v41 + 1) = v17;
  v18 = *(_QWORD *)(a1 + 40);
  v40 = 0LL;
  DWORD2(v42) = a2;
  v19 = SecureChannel_SendRequestSynchronously(*(_QWORD *)(v18 + 112), &v40, 48, (__int64)v3, v16);
  if ( v19 >= 0 )
  {
    v19 = *v3;
    if ( *v3 >= 0 )
    {
      if ( v3[1] == a2 )
      {
        v30 = v37;
        v31 = 0LL;
        while ( &v37 != v30 )
        {
          v32 = *(_QWORD *)&v3[2 * v31 + 2];
          v31 = (unsigned int)(v31 + 1);
          v30[3] = v32;
          v30 = (_QWORD *)*v30;
        }
        if ( (_DWORD)v31 != a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_sds(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v30,
              v31,
              v20,
              MessageGuid,
              "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
              145,
              "Segment mismatch");
          }
          if ( !KdRefreshDebuggerNotPresent() )
          {
            __debugbreak();
          }
        }
        if ( v37 != &v37 )
        {
          **(_QWORD **)(a3 + 8) = v37;
          v37[1] = *(_QWORD *)(a3 + 8);
          *v38 = a3;
          *(_QWORD *)(a3 + 8) = v38;
          v38 = (__int64 *)&v37;
          v37 = &v37;
        }
        v19 = 0;
LABEL_40:
        ExFreePoolWithTag(v3, 'ICHX');
        return (unsigned int)v19;
      }
      v19 = -1073741823;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
          2u,
          0xEu,
          0x17u,
          (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_sds(
            WPP_GLOBAL_Control->AutoLogContext,
            v27,
            v28,
            v29,
            MessageGuidb,
            "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
            126,
            "allocateSegmentsOut->NumberOfSegments != SegmentsRequired");
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x16u,
        (LPGUID)&WPP_9ff532af533633cb75752ac9b9d63831_Traceguids);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_sds(
          WPP_GLOBAL_Control->AutoLogContext,
          v21,
          v22,
          v23,
          MessageGuida,
          "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\tr.c",
          117,
          "TransferRingAllocateSegments Failed");
      }
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
LABEL_16:
  for ( j = i; ; CommonBuffer_ReleaseBuffer(j, v25) )
  {
    v25 = (__int64)v37;
    if ( v37 == &v37 )
    {
      break;
    }
    if ( (_QWORD **)v37[1] != &v37 )
    {
      goto LABEL_38;
    }
    v26 = *v37;
    if ( *(_QWORD **)(*v37 + 8LL) != v37 )
    {
      goto LABEL_38;
    }
    v37 = (_QWORD *)*v37;
    *(_QWORD *)(v26 + 8) = &v37;
  }
  if ( v3 )
  {
    goto LABEL_40;
  }
  return (unsigned int)v19;
}
