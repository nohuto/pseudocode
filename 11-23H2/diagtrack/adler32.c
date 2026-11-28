/*
 * XREFs of adler32 @ 0x1800CEAD4
 * Callers:
 *     deflate @ 0x180034320 (deflate.c)
 *     deflate_common @ 0x180034D20 (deflate_common.c)
 *     read_buf @ 0x1800CE340 (read_buf.c)
 *     lz77_encode_in @ 0x1800CE3EC (lz77_encode_in.c)
 *     deflateReset @ 0x1800CE900 (deflateReset.c)
 *     inflate @ 0x1800D77A4 (inflate.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall adler32(unsigned int a1, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v3; // r11d
  unsigned __int8 *v4; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // ecx
  unsigned int v9; // edx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // r8d
  unsigned __int64 v13; // rcx
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  unsigned int v18; // r9d
  unsigned int v19; // r10d
  unsigned int v20; // r9d
  unsigned int v21; // r10d
  unsigned int v22; // r9d
  unsigned int v23; // r10d
  unsigned int v24; // r9d
  unsigned int v25; // r10d
  unsigned int v26; // r9d
  int v27; // r10d
  unsigned int v28; // r9d
  int v29; // r10d
  unsigned int v30; // r9d
  int v31; // r10d
  int v32; // r9d
  int v33; // r10d
  int v34; // r9d
  int v35; // r10d
  int v36; // r9d
  int v37; // r10d
  int v38; // r9d
  int v39; // r10d
  int v40; // r9d
  int v41; // r10d
  int v42; // r9d
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  unsigned int v46; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3;
  v4 = a2;
  if ( a3 > 0x20 )
  {
    v46 = a1;
    if ( a2 )
    {
      ((void (__fastcall *)(unsigned __int8 *, _QWORD, unsigned int *))g_pfnIppsAdler32_8u)(a2, a3, &v46);
      return v46;
    }
    return 1LL;
  }
  v6 = (unsigned __int16)a1;
  v7 = HIWORD(a1);
  if ( a3 == 1 )
  {
    v8 = (unsigned __int16)a1 + *a2;
    v9 = v8 - 65521;
    if ( v8 < 0xFFF1 )
      v9 = v8;
    v10 = v9 + v7 - 65521;
    if ( v9 + v7 < 0xFFF1 )
      v10 = v9 + v7;
    return v9 | (v10 << 16);
  }
  else
  {
    if ( !a2 )
      return 1LL;
    if ( a3 >= 0x10 )
    {
      v13 = (unsigned __int64)a3 >> 4;
      do
      {
        v3 -= 16;
        v14 = *v4 + v6;
        v15 = v14 + v7;
        v16 = v4[1] + v14;
        v17 = v16 + v15;
        v18 = v4[2] + v16;
        v19 = v18 + v17;
        v20 = v4[3] + v18;
        v21 = v20 + v19;
        v22 = v4[4] + v20;
        v23 = v22 + v21;
        v24 = v4[5] + v22;
        v25 = v24 + v23;
        v26 = v4[6] + v24;
        v27 = v26 + v25;
        v28 = v4[7] + v26;
        v29 = v28 + v27;
        v30 = v4[8] + v28;
        v31 = v30 + v29;
        v32 = v4[9] + v30;
        v33 = v32 + v31;
        v34 = v4[10] + v32;
        v35 = v34 + v33;
        v36 = v4[11] + v34;
        v37 = v36 + v35;
        v38 = v4[12] + v36;
        v39 = v38 + v37;
        v40 = v4[13] + v38;
        v41 = v40 + v39;
        v42 = v4[14] + v40;
        v43 = v4[15];
        v44 = v42 + v41;
        v4 += 16;
        v6 = v43 + v42;
        v7 = v6 + v44;
        --v13;
      }
      while ( v13 );
      for ( ; v3; --v3 )
      {
        v45 = *v4++;
        v6 += v45;
        v7 += v6;
      }
      return (v6 % 0xFFF1) | ((v7 % 0xFFF1) << 16);
    }
    else
    {
      if ( a3 )
      {
        do
        {
          v11 = *v4++;
          v6 += v11;
          v7 += v6;
          --v3;
        }
        while ( v3 );
      }
      v12 = v6 - 65521;
      if ( v6 < 0xFFF1 )
        v12 = v6;
      return v12 | ((v7 + 15 * (v7 / 0xFFF1)) << 16);
    }
  }
}
