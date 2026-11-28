/*
 * XREFs of _OpenMuiStringCache @ 0x18003FCA0
 * Callers:
 *     LoadStringByReference @ 0x18003F300 (LoadStringByReference.c)
 * Callees:
 *     sub_180032650 @ 0x180032650 (sub_180032650.c)
 *     sub_18003FDAC @ 0x18003FDAC (sub_18003FDAC.c)
 *     sub_18007F494 @ 0x18007F494 (sub_18007F494.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall OpenMuiStringCache(PHANDLE KeyHandle, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  int v9; // eax
  bool v10; // zf
  _BYTE v12[1104]; // [rsp+30h] [rbp-488h] BYREF

  v8 = 0;
  memset(v12, 0, sizeof(v12));
  if ( KeyHandle && a2 && a3 )
  {
    v9 = sub_18003FDAC(v12, 552LL, L"%s\\%s\\%s", a2, a3, a4);
    v10 = v9 == 0;
    if ( v9 >= 0 )
    {
      v9 = sub_180032650(KeyHandle, &localAppDataRelativePath, (__int64)v12, 0x2001Fu, 2);
      v10 = v9 == 0;
      if ( v9 < 0 )
      {
        v8 = sub_18007F494(a3, a2);
        if ( v8 )
          return v8;
        v9 = sub_180032650(KeyHandle, &localAppDataRelativePath, (__int64)v12, 0x2001Fu, 2);
        v10 = v9 == 0;
      }
    }
    if ( !v10 )
      return RtlNtStatusToDosError(v9);
    return v8;
  }
  return 87LL;
}
