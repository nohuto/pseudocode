/*
 * XREFs of KiConfigureHeteroMultiCoreProcessors
 * Callers:
 *     KeConfigureHeteroProcessors
 * Callees:
 *     __security_check_cookie
 *     KiPrepareUpdateCoresHeteroMask
 *     memset
 */

__int64 __fastcall KiConfigureHeteroMultiCoreProcessors(__int64 a1, __int64 a2, int a3, char a4)
{
  int v8; // esi
  int *v9; // rdi
  int i; // ebx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  char v14; // cl
  __int64 result; // rax
  _DWORD v16[68]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v17[68]; // [rsp+180h] [rbp+80h] BYREF
  _DWORD v18[68]; // [rsp+290h] [rbp+190h] BYREF
  _DWORD v19[68]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _DWORD v20[68]; // [rsp+4B0h] [rbp+3B0h] BYREF
  _DWORD v21[68]; // [rsp+5C0h] [rbp+4C0h] BYREF

  v21[0] = 2097153;
  memset(&v21[1], 0, 0x104uLL);
  v20[0] = 2097153;
  memset(&v20[1], 0, 0x104uLL);
  v17[0] = 2097153;
  memset(&v17[1], 0, 0x104uLL);
  v16[0] = 2097153;
  memset(&v16[1], 0, 0x104uLL);
  v19[0] = 2097153;
  memset(&v19[1], 0, 0x104uLL);
  v18[0] = 2097153;
  memset(&v18[1], 0, 0x104uLL);
  v8 = 0;
  v9 = KiDynamicHeteroCpuPolicy;
  do
  {
    for ( i = 0; i < 2; ++i )
    {
      memset(&v21[2], 0, 8LL * LOWORD(v21[0]));
      LOWORD(v21[0]) = 1;
      memset(&v20[2], 0, 8LL * LOWORD(v20[0]));
      LOWORD(v20[0]) = 1;
      memset(&v17[2], 0, 8LL * LOWORD(v17[0]));
      LOWORD(v17[0]) = 1;
      memset(&v16[2], 0, 8LL * LOWORD(v16[0]));
      LOWORD(v16[0]) = 1;
      memset(&v19[2], 0, 8LL * LOWORD(v19[0]));
      LOWORD(v19[0]) = 1;
      memset(&v18[2], 0, 8LL * LOWORD(v18[0]));
      v11 = *v9;
      LOWORD(v18[0]) = 1;
      v12 = v11 - 1;
      if ( v12 && (v13 = v12 - 1) != 0 )
      {
        if ( (unsigned int)(v13 - 1) > 1 )
        {
          goto LABEL_9;
        }
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      KiPrepareUpdateCoresHeteroMask(
        v14,
        a1,
        i,
        v8,
        a3,
        a2,
        a4,
        (unsigned __int16 *)v21,
        (unsigned __int16 *)v20,
        (unsigned __int16 *)v19,
        (unsigned __int16 *)v18,
        (unsigned __int16 *)v17,
        (unsigned __int16 *)v16);
LABEL_9:
      result = 1LL;
      ++v9;
    }
    ++v8;
  }
  while ( v8 < 7 );
  return result;
}
