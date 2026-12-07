/*
 * XREFs of xxxInternalPaintDesktop
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     NtUserPaintDesktop
 *     xxxDWP_EraseBkgnd
 *     xxxRealizeDesktop
 * Callees:
 *     __security_check_cookie
 *     GreOffsetClipRgn
 */

__int64 __fastcall xxxInternalPaintDesktop(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v7; // [rsp+20h] [rbp-60h]
  __int64 v8; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v9[3]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  int v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+5Ch] [rbp-24h]
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 )
  {
    v8 = 0LL;
    v13 = 0LL;
    if ( (unsigned int)GreGetDCOrgEx(a2, (__int64)&v8, (__int64)&v13) )
    {
      v11 = DWORD2(v13) - v13;
      v10 = 0LL;
      v12 = HIDWORD(v13) - DWORD1(v13);
      GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      GreSetDCOrg(a2, (unsigned int)v10, HIDWORD(v10), (__int64)&v10);
      GreOffsetClipRgn(a2, v13, SDWORD1(v13));
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      v9[0] = a1;
      v9[1] = a2;
      LODWORD(v7) = 1;
      v3 = xxxEnumDisplayMonitors(a2, 0LL, (__int64)&xxxDesktopPaintCallback, (__int64)v9, v7);
      GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      GreOffsetClipRgn(a2, -(int)v13, -DWORD1(v13));
      GreSetDCOrg(a2, (unsigned int)v13, DWORD1(v13), (__int64)&v13);
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    }
  }
  return v3;
}
