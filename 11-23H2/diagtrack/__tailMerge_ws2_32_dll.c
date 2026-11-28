/*
 * XREFs of __tailMerge_ws2_32_dll @ 0x18016C546
 * Callers:
 *     __imp_load_WSAStartup @ 0x18016C53A (__imp_load_WSAStartup.c)
 *     __imp_load_setsockopt @ 0x18016C5C5 (__imp_load_setsockopt.c)
 *     __imp_load_WSACleanup @ 0x18016C5D7 (__imp_load_WSACleanup.c)
 *     __imp_load_closesocket @ 0x18016C734 (__imp_load_closesocket.c)
 *     __imp_load_WSASocketW @ 0x18016C78E (__imp_load_WSASocketW.c)
 *     __imp_load_WSAIoctl @ 0x18016C7A0 (__imp_load_WSAIoctl.c)
 *     __imp_load_WSARecv @ 0x18016C7B2 (__imp_load_WSARecv.c)
 *     __imp_load_WSASend @ 0x18016C7C4 (__imp_load_WSASend.c)
 *     __imp_load_WSAGetLastError @ 0x18016C7D6 (__imp_load_WSAGetLastError.c)
 *     __imp_load_bind @ 0x18016C7E8 (__imp_load_bind.c)
 *     __imp_load_WSAStringToAddressW @ 0x18016C7FA (__imp_load_WSAStringToAddressW.c)
 *     __imp_load_listen @ 0x18016C80C (__imp_load_listen.c)
 *     __imp_load_shutdown @ 0x18016C81E (__imp_load_shutdown.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011CE90 (__delayLoadHelper2.c)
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
