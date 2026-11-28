/*
 * XREFs of ?QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18006EA90
 * Callers:
 *     ?QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801672D0 (-QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Mic.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUIdleSample@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18006EE08 (--$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@-$vector@UIdleSample@Diagnostics@Micr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDiskResource::QueryDiskData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  _OWORD *v8; // rdx
  __int64 result; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v11; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE OutBuffer[32]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v13; // [rsp+80h] [rbp-68h]
  __int64 v14; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v6 = 0LL;
  try
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(a1 + 56);
      if ( v6 >= (*(_QWORD *)(a1 + 64) - v7) >> 3 )
        return 0LL;
      memset_0(OutBuffer, 0, 0x58uLL);
      BytesReturned = 0;
      if ( !DeviceIoControl(*(HANDLE *)(v7 + 8 * v6), 0x70020u, 0LL, 0, OutBuffer, 0x58u, &BytesReturned, 0LL) )
        break;
      *(_QWORD *)&v11 = v13;
      *((_QWORD *)&v11 + 1) = v14;
      v8 = *(_OWORD **)(a2 + 8);
      if ( v8 == *(_OWORD **)(a2 + 16) )
      {
        std::vector<Microsoft::Diagnostics::IdleSample>::_Emplace_reallocate<Microsoft::Diagnostics::IdleSample>(
          a2,
          v8,
          &v11);
      }
      else
      {
        *v8 = v11;
        *(_QWORD *)(a2 + 8) += 16LL;
      }
      ++v6;
    }
    result = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6A,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
               a4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
                           a4);
  }
  return result;
}
