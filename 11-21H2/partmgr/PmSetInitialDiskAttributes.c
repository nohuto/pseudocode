/*
 * XREFs of PmSetInitialDiskAttributes @ 0x1C00228F8
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C0008A4C (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     PmIoctlReauctionDisk @ 0x1C000E380 (PmIoctlReauctionDisk.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0009430 (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     PmGetDeviceParameter @ 0x1C0022718 (PmGetDeviceParameter.c)
 */

__int64 __fastcall PmSetInitialDiskAttributes(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rsi
  __int64 result; // rax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
  bool v9; // zf
  unsigned int v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+3Ch] [rbp-34h]
  __int64 v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+50h] [rbp-20h]

  v2 = 0;
  v9 = (*(_DWORD *)(a1 + 512) & 0x2000) == 0;
  v12 = 0;
  v15 = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  v10 = 0;
  if ( !v9 )
  {
    v8 = 4;
    v10 = 4;
    goto LABEL_13;
  }
  if ( *(_DWORD *)(a1 + 168) == -1 )
  {
    v8 = 7;
    v10 = 7;
    v2 = 2;
    goto LABEL_13;
  }
  result = PmGetDeviceParameter((struct _DEVICE_EXTENSION *)a1, a2, &v10);
  if ( (int)result >= 0 )
  {
    v8 = v10;
    *(_QWORD *)(a1 + 536) = v10;
    goto LABEL_12;
  }
  if ( (_DWORD)result != -1073741772 )
    return result;
  v10 = 0;
  KeWaitForSingleObject((PVOID)(v4 + 16), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)(v4 + 160) == 2 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 1) != 0 )
      goto LABEL_11;
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 232) + 28LL);
    if ( v6 > 0x10 )
      goto LABEL_11;
    v7 = 67138;
    if ( !_bittest(&v7, v6) )
      goto LABEL_11;
    if ( (*(_DWORD *)(a1 + 512) & 0x1000) == 0 )
      goto LABEL_10;
    v9 = *(_BYTE *)(v4 + 164) == 0;
LABEL_22:
    if ( !v9 )
      goto LABEL_11;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v4 + 160) != 3 )
  {
    if ( *(_DWORD *)(v4 + 160) != 4 )
      goto LABEL_11;
    v9 = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) & 0x40000) == 0;
    goto LABEL_22;
  }
LABEL_10:
  v10 |= 3u;
LABEL_11:
  KeReleaseMutex((PRKMUTEX)(v4 + 16), 0);
  v8 = v10;
  LOBYTE(v12) = 1;
LABEL_12:
  v2 = 1;
LABEL_13:
  v14 = -1LL;
  v13 = v8;
  v11 = 40;
  return PmSetDiskAttributes(a1, (__int64)&v11, v2);
}
