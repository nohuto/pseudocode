/*
 * XREFs of USBPORTStyle_UserGetRootHubName @ 0x1C000ADA0
 * Callers:
 *     USBPORTStyle_LegacyGetUnicodeName @ 0x1C000AB50 (USBPORTStyle_LegacyGetUnicodeName.c)
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001F588 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORTStyle_GetSymbolicName @ 0x1C000AF00 (USBPORTStyle_GetSymbolicName.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022940 (memmove.c)
 *     memset @ 0x1C0022C40 (memset.c)
 */

__int64 __fastcall USBPORTStyle_UserGetRootHubName(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // rdi
  int v10; // ebx
  int v11; // ebp
  int v12; // eax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+28h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v13 = 0LL;
  v14 = 0LL;
  if ( a4 < 6 )
  {
    *(_DWORD *)(a2 + 4) = 7;
    return result;
  }
  v8 = a4 - 6;
  memset(a3, 0, a4 - 6);
  result = USBPORTStyle_GetSymbolicName(a1, &v13);
  v9 = v13;
  v10 = result;
  if ( !v13 )
  {
    if ( (int)result >= 0 )
      return result;
    goto LABEL_18;
  }
  if ( (int)result < 0 )
  {
LABEL_18:
    v11 = 0;
LABEL_14:
    v12 = 5;
    if ( v10 == -1073741789 )
      v12 = 7;
    *(_DWORD *)(a2 + 4) = v12;
    goto LABEL_11;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01015 + 2472))(
    WdfDriverGlobals,
    v13,
    &v14);
  v11 = (unsigned __int16)v14;
  if ( (unsigned __int16)v14 > v8 )
    v10 = -1073741789;
  else
    v8 = (unsigned __int16)v14;
  if ( v8 )
    memmove(a3 + 1, *((const void **)&v14 + 1), v8);
  if ( v10 < 0 )
    goto LABEL_14;
  *(_DWORD *)(a2 + 4) = 0;
  *a3 = v11 + 2;
LABEL_11:
  result = (unsigned int)(v11 + 22);
  *(_DWORD *)(a2 + 12) = result;
  if ( v9 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v9);
  return result;
}
