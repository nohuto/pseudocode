/*
 * XREFs of GreDxDwmShutdown
 * Callers:
 *     xxxDwmStopRedirection
 * Callees:
 *     ??0DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ??1DYNAMICMODECHANGESHARELOCK@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall_nop
 */

void GreDxDwmShutdown()
{
  __int64 DxgkWin32kInterface; // rax
  __int64 HDEV; // rax
  __int64 i; // rcx
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)UserIsWddmConnectedSession() )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
    (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 120))(-1LL);
    DYNAMICMODECHANGESHARELOCK::DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v9);
    HDEV = UserGetHDEV();
    GreLockVisRgn(HDEV);
    for ( i = 0LL; ; i = v7 )
    {
      v6 = hdevEnumerateDisplayOnly(i);
      v7 = v6;
      if ( !v6 )
      {
        break;
      }
      v3 = *(_DWORD *)(v6 + 40) & 0x20401;
      v9 = v6;
      if ( v3 == 1 && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v9) )
      {
        GreLockDisplayDevice(v7);
        v4 = DxDdGetDxgkWin32kInterface();
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(v4 + 288))(
               *(_QWORD *)(*(_QWORD *)(v7 + 2552) + 232LL),
               *(unsigned int *)(*(_QWORD *)(v7 + 2552) + 248LL)) )
        {
          if ( *(_QWORD *)(v7 + 2704) )
          {
            LOBYTE(v5) = 1;
            DrvDxgkDisplayOnOff(v7, v5, 3LL);
            (*(void (__fastcall **)(_QWORD, __int64))(v7 + 2704))(*(_QWORD *)(v7 + 1768), 1LL);
          }
        }
        GreUnlockDisplayDevice(v7);
      }
    }
    v8 = UserGetHDEV();
    GreUnlockVisRgn(v8);
    DYNAMICMODECHANGESHARELOCK::~DYNAMICMODECHANGESHARELOCK((DYNAMICMODECHANGESHARELOCK *)&v9);
  }
}
