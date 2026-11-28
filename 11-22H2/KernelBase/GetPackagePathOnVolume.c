/*
 * XREFs of GetPackagePathOnVolume @ 0x18015FAC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018824 @ 0x180018824 (sub_180018824.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

signed int __fastcall GetPackagePathOnVolume(unsigned int a1, WCHAR *a2, unsigned int *a3, BYTE *a4)
{
  __int64 v8; // rdx
  NTSTATUS v9; // eax
  unsigned int v10; // r11d
  signed int result; // eax
  unsigned int v12; // edi
  BYTE *v13; // rcx
  size_t v14; // r8
  unsigned int v15; // [rsp+20h] [rbp-138h] BYREF
  __int64 v16; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v17[240]; // [rsp+30h] [rbp-128h] BYREF

  if ( !a2 )
    return 87;
  memset(v17, 0, sizeof(v17));
  v15 = 240;
  if ( (unsigned int)sub_18001FC10(a2, v8, &v15, (__int64)v17) || !a3 || *a3 && !a4 )
    return 87;
  v9 = sub_180018824(a2, 128LL, &v16);
  if ( v9 >= 0 )
  {
    v15 = v10;
    result = GetPackageVolumeSisPath(a1, &v15, a4);
    if ( result )
    {
      if ( result == 122 )
        *a3 = v15 + v16 + 1;
    }
    else
    {
      v12 = v16 + v15 + 1;
      if ( *a3 >= v12 )
      {
        v13 = &a4[2 * v15];
        v14 = 2 * v16 + 2;
        *((_WORD *)v13 - 1) = asc_18029B474[0];
        memcpy(v13, a2, v14);
        result = 0;
        *a3 = v12;
      }
      else
      {
        *a3 = v12;
        return 122;
      }
    }
  }
  else
  {
    result = RtlNtStatusToDosErrorNoTeb(v9);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
