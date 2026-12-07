/*
 * XREFs of SmStoreCreate
 * Callers:
 *     SmcStoreCreate
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SmStorePhysicalRequestIssue
 *     ZwSetSystemInformation
 */

int __fastcall SmStoreCreate(__int64 a1, int a2, __int128 *a3, _DWORD *a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int result; // eax
  int v11; // ecx
  __int64 v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 SystemInformation; // [rsp+38h] [rbp-51h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-49h]
  __int64 v15; // [rsp+48h] [rbp-41h]
  __int64 v16[12]; // [rsp+50h] [rbp-39h] BYREF

  v12 = 0LL;
  SystemInformation = 0x300000001LL;
  v14 = v16;
  v15 = 88LL;
  memset((char *)v16 + 4, 0, 0x54uLL);
  v8 = *a3;
  v9 = a3[1];
  LODWORD(v16[0]) = 6;
  *(_OWORD *)&v16[1] = v8;
  *(_OWORD *)&v16[5] = a3[2];
  v16[9] = *((_QWORD *)a3 + 8);
  *(_OWORD *)&v16[3] = v9;
  *(_OWORD *)&v16[7] = a3[3];
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return -1073741811;
    }
    result = ZwSetSystemInformation(SystemStoreInformation, &SystemInformation, 0x18u);
    v11 = v16[10];
  }
  else
  {
    result = SmStorePhysicalRequestIssue(
               *(PDEVICE_OBJECT *)(a1 + 1904),
               2261400,
               (__int64)v16,
               88,
               0,
               &v12,
               v12,
               SystemInformation,
               (__int64)v14,
               v15,
               v16[0],
               v16[1],
               v16[2],
               v16[3],
               v16[4],
               v16[5]);
    v11 = v12;
  }
  if ( result >= 0 )
  {
    *a4 = v11;
    return 0;
  }
  return result;
}
