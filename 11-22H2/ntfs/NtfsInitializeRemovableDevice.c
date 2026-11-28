/*
 * XREFs of NtfsInitializeRemovableDevice @ 0x1C00D0A70
 * Callers:
 *     NtfsInitializeDevice @ 0x1C016E4B0 (NtfsInitializeDevice.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsInitializeRemovableDevice(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v4; // rbx
  __int64 v6; // rax
  __int64 result; // rax
  char v8; // [rsp+70h] [rbp+8h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF

  v8 = 1;
  v4 = (unsigned int *)(a2 + 4);
  v9 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a3, 477188LL, 0LL, &v8, 1, 0LL, 0, 0LL) >= 0 )
    SetFlagInterlocked(v4, 0x10000u);
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 16LL);
  *(_DWORD *)(v6 + 48) &= ~2u;
  if ( (int)NtfsDeviceIoControl(a1, a3, 2952212LL, 0LL, 0LL, 0, &v9, 8, 0LL) >= 0
    && !HIBYTE(v9)
    && (BYTE5(v9) || BYTE6(v9) || BYTE4(v9) && (*v4 & 0x10000) == 0) )
  {
    SetFlagInterlocked(v4, 0x4000000u);
  }
  result = *v4 & 0x4010000;
  if ( (_DWORD)result == 67174400 )
  {
    v8 = 0;
    NtfsDeviceIoControl(a1, a3, 477188LL, 0LL, &v8, 1, 0LL, 0, 0LL);
    return ClearFlagInterlocked(v4, 0x10000);
  }
  return result;
}
