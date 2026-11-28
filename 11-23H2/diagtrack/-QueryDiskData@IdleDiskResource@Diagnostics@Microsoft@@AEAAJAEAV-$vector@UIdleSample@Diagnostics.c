/*
 * XREFs of ?QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800F11A4
 * Callers:
 *     ?QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18011D960 (-QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Mic.c)
 * Callees:
 *     ??$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUIdleSample@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1800F0720 (--$_Emplace_reallocate@UIdleSample@Diagnostics@Microsoft@@@-$vector@UIdleSample@Diagnostics@Micr.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180132C84 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDiskResource::QueryDiskData(__int64 a1, __int64 a2)
{
  unsigned __int64 i; // rdi
  __int64 v5; // r14
  const char *v6; // r9
  _BYTE *v7; // rdx
  DWORD BytesReturned; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v10; // [rsp+48h] [rbp-A0h] BYREF
  _BYTE OutBuffer[32]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v12; // [rsp+80h] [rbp-68h]
  __int64 v13; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  for ( i = 0LL; ; ++i )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( i >= (*(_QWORD *)(a1 + 64) - v5) >> 3 )
      return 0LL;
    memset_0(OutBuffer, 0, 0x58uLL);
    BytesReturned = 0;
    if ( !DeviceIoControl(*(HANDLE *)(v5 + 8 * i), 0x70020u, 0LL, 0, OutBuffer, 0x58u, &BytesReturned, 0LL) )
      break;
    *(_QWORD *)&v10 = v12;
    *((_QWORD *)&v10 + 1) = v13;
    v7 = *(_BYTE **)(a2 + 8);
    if ( v7 == *(_BYTE **)(a2 + 16) )
    {
      std::vector<Microsoft::Diagnostics::IdleSample>::_Emplace_reallocate<Microsoft::Diagnostics::IdleSample>(
        (const void **)a2,
        v7,
        &v10);
    }
    else
    {
      *(_OWORD *)v7 = v10;
      *(_QWORD *)(a2 + 8) += 16LL;
    }
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x6A,
           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
           v6);
}
