/*
 * XREFs of __tailMerge_ws2_32_dll @ 0x18017B9C0
 * Callers:
 *     __imp_load_WSAStartup @ 0x18017B9B4 (__imp_load_WSAStartup.c)
 *     __imp_load_setsockopt @ 0x18017BA3F (__imp_load_setsockopt.c)
 *     __imp_load_WSACleanup @ 0x18017BA51 (__imp_load_WSACleanup.c)
 *     __imp_load_closesocket @ 0x18017BCC0 (__imp_load_closesocket.c)
 *     __imp_load_WSASocketW @ 0x18017BD2C (__imp_load_WSASocketW.c)
 *     __imp_load_WSAIoctl @ 0x18017BD3E (__imp_load_WSAIoctl.c)
 *     __imp_load_WSARecv @ 0x18017BD50 (__imp_load_WSARecv.c)
 *     __imp_load_WSASend @ 0x18017BD62 (__imp_load_WSASend.c)
 *     __imp_load_WSAGetLastError @ 0x18017BD74 (__imp_load_WSAGetLastError.c)
 *     __imp_load_bind @ 0x18017BD86 (__imp_load_bind.c)
 *     __imp_load_WSAStringToAddressW @ 0x18017BD98 (__imp_load_WSAStringToAddressW.c)
 *     __imp_load_listen @ 0x18017BDAA (__imp_load_listen.c)
 *     __imp_load_shutdown @ 0x18017BDBC (__imp_load_shutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ws2_32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ws2_32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
