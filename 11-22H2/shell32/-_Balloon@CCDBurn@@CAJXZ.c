/*
 * XREFs of ?_Balloon@CCDBurn@@CAJXZ @ 0x180261C4C
 * Callers:
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z @ 0x1800BCDB0 (-_NotifyThreadProc@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B728 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1803170D4 (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall CCDBurn::_Balloon(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  HRESULT v3; // ebx
  unsigned __int16 v4; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  LPVOID *ppva; // [rsp+20h] [rbp-40h]
  HICON hIcon; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL v9; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-18h] BYREF

  v3 = -2147467259;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              12570LL,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              ppv,
              (char *)&v9) >= 0 )
  {
    if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                g_hinst,
                12575LL,
                v4,
                (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                ppva,
                (char *)&hMem) >= 0 )
    {
      GetStockIcon(SIID_DRIVECD, 0x100u, &hIcon);
      v3 = CoCreateInstance(&CLSID_UserNotification, 0LL, 0x17u, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, &v11);
      if ( v3 >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 32LL))(
          v11,
          30000LL,
          0xFFFFFFFFLL,
          0LL);
        (*(void (__fastcall **)(LPVOID, HICON, HLOCAL))(*(_QWORD *)v11 + 40LL))(v11, hIcon, v9);
        (*(void (__fastcall **)(LPVOID, HLOCAL, HLOCAL, __int64))(*(_QWORD *)v11 + 24LL))(v11, v9, hMem, 1LL);
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, 0LL, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( hIcon )
        DestroyIcon(hIcon);
      LocalFree(hMem);
    }
    LocalFree(v9);
  }
  return (unsigned int)v3;
}
