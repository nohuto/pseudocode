/*
 * XREFs of UsbDevice_EnableForwardProgress @ 0x1C0017D68
 * Callers:
 *     Controller_EnableForwardProgress @ 0x1C0019A00 (Controller_EnableForwardProgress.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000E06C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0017780 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C001899C (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EnableForwardProgress(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  __int64 v4; // rsi
  int v5; // ebx
  int v6; // r9d
  __int64 i; // rcx
  __int64 (__fastcall *v8)(_QWORD); // rax
  int v9; // r9d
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 v13; // r15
  unsigned int j; // ecx
  __int64 v15; // rax
  unsigned int v17; // [rsp+30h] [rbp-28h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  __int64 v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+38h] [rbp-20h]

  v3 = *(_DWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a1 + 240) + 16LL;
  if ( v3 > 0x80000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = v3;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x51u,
        (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
        a2,
        v17);
    }
    return (unsigned int)-1073741811;
  }
  if ( v3 && *(_BYTE *)(*(_QWORD *)(a1 + 240) + 56LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 82;
      v18 = *(_QWORD *)(a1 + 240) + 16LL;
      goto LABEL_9;
    }
    return (unsigned int)-1073741811;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a2 + 20) )
    {
      if ( v3 && (*(_BYTE *)(v4 + 41) != 1 || *(_DWORD *)(v4 + 44) > v3) )
      {
        v8 = *(__int64 (__fastcall **)(_QWORD))(v4 + 152);
        if ( !v8 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return (unsigned int)-1073741637;
          v9 = 85;
          LOBYTE(v19) = v4;
LABEL_25:
          LOBYTE(v3) = 2;
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->DeviceExtension,
            v3,
            5,
            v9,
            (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
            a2,
            v19);
          return (unsigned int)-1073741637;
        }
        v5 = v8(*(_QWORD *)(v4 - 8));
        if ( v5 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v20 = v5;
            WPP_RECORDER_SF_qqd(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x56u,
              (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
              a2,
              v4,
              v20);
          }
          return (unsigned int)v5;
        }
        *(_BYTE *)(v4 + 41) = 1;
        *(_DWORD *)(v4 + 44) = *(_DWORD *)(a2 + 16);
      }
      v10 = 0LL;
      while ( 1 )
      {
        if ( (unsigned int)v10 >= *(_DWORD *)(a2 + 20) )
        {
          if ( *(_DWORD *)(a2 + 16) )
            *(_BYTE *)(v4 + 40) = 1;
          for ( j = 0; j < *(_DWORD *)(a2 + 20); *(_BYTE *)(*(_QWORD *)(a2 + 16 * v15 + 24) + 40LL) = 1 )
            v15 = j++;
          return 0;
        }
        v11 = *(_QWORD *)(a2 + 16LL * (unsigned int)v10 + 24);
        v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v11 + 152);
        if ( !v12 )
          break;
        v13 = 2 * (v10 + 2);
        v5 = v12(*(_QWORD *)(v11 - 8), *(unsigned int *)(a2 + 16 * (v10 + 2)));
        if ( v5 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = v5;
            WPP_RECORDER_SF_qqd(
              (__int64)WPP_GLOBAL_Control->DeviceExtension,
              2u,
              5u,
              0x58u,
              (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
              a2,
              v11,
              v21);
          }
          return (unsigned int)v5;
        }
        *(_BYTE *)(v11 + 41) = 1;
        v10 = (unsigned int)(v10 + 1);
        *(_DWORD *)(v11 + 44) = *(_DWORD *)(a2 + 8 * v13);
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741637;
      v9 = 87;
      v19 = *(_QWORD *)(a2 + 16LL * (unsigned int)v10 + 24);
      goto LABEL_25;
    }
    if ( (unsigned int)(*(_DWORD *)(a2 + 16 * (i + 2)) - 1) > 0x7FFFF )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdd(WPP_GLOBAL_Control->DeviceExtension, v3, i, 83);
      return (unsigned int)-1073741811;
    }
    if ( *(_BYTE *)(*(_QWORD *)(a2 + 16LL * (unsigned int)i + 24) + 40LL) )
      break;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)-1073741811;
  v6 = 84;
  v18 = *(_QWORD *)(a2 + 16LL * (unsigned int)i + 24);
LABEL_9:
  LOBYTE(v3) = 2;
  WPP_RECORDER_SF_qq(
    WPP_GLOBAL_Control->DeviceExtension,
    v3,
    5,
    v6,
    (__int64)&WPP_766ff9d0bec5384af3b5fa2a2bf822d8_Traceguids,
    a2,
    v18);
  return (unsigned int)-1073741811;
}
