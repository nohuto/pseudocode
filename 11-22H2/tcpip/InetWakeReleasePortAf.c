/*
 * XREFs of InetWakeReleasePortAf @ 0x1C01D3490
 * Callers:
 *     InetWakeAcquirePort @ 0x1C01D2FEC (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01D3428 (InetWakeReleasePort.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     InetSetInterfacePropertyAf @ 0x1C0141100 (InetSetInterfacePropertyAf.c)
 *     InetWakeLookupPort @ 0x1C01D33E0 (InetWakeLookupPort.c)
 *     IsPortWithinRange @ 0x1C01D35F4 (IsPortWithinRange.c)
 */

__int64 __fastcall InetWakeReleasePortAf(unsigned __int16 a1, __int64 a2, __int64 a3, KSPIN_LOCK *a4)
{
  unsigned int v8; // edi
  KIRQL v9; // bp
  __int64 *v10; // rax
  __int64 *v11; // rbx
  __int64 v13; // rdx
  __int64 *v14; // rax
  _DWORD v16[56]; // [rsp+40h] [rbp-128h] BYREF

  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc(a4);
  v10 = InetWakeLookupPort(a1, a2, a3, (__int64)a4);
  v11 = v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 4))-- == 1 )
    {
      v13 = *v10;
      if ( *(__int64 **)(*v10 + 8) != v10 || (v14 = (__int64 *)v10[1], (__int64 *)*v14 != v11) )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseSpinLock(a4, v9);
      if ( !(unsigned __int8)IsPortWithinRange(a1, a4 + 4) )
      {
        memset(v16, 0, 0xD8uLL);
        v16[52] = *((_DWORD *)v11 + 5);
        InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v16, 216);
      }
      ExFreePoolWithTag(v11, 0);
    }
    else
    {
      KeReleaseSpinLock(a4, v9);
    }
  }
  else
  {
    KeReleaseSpinLock(a4, v9);
    return (unsigned int)-1073741275;
  }
  return v8;
}
