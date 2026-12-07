/*
 * XREFs of MiCreateFreePfns
 * Callers:
 *     MiSwitchToPfns
 * Callees:
 *     MxCreateFreePfns
 *     MxReleaseFreeDescriptor
 */

void __fastcall MiCreateFreePfns(__int128 *a1)
{
  __int128 *v2; // rcx
  unsigned __int64 *v3; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r14
  __m128i v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  unsigned __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int64 v11; // rax
  int v12; // edx
  unsigned __int64 v13; // r14
  _OWORD v14[2]; // [rsp+38h] [rbp-9h] BYREF
  __m128i v15; // [rsp+58h] [rbp+17h]
  _OWORD v16[2]; // [rsp+68h] [rbp+27h] BYREF
  __int64 v17; // [rsp+88h] [rbp+47h]
  unsigned __int64 v18; // [rsp+90h] [rbp+4Fh]

  if ( (*((_DWORD *)a1 + 6) & 0x40000000) != 0 )
  {
    v3 = (unsigned __int64 *)MxBootFreeDescriptor;
    v4 = *((_QWORD *)a1 + 4);
    while ( v3 < (unsigned __int64 *)&MxBootFreeDescriptor[5 * (unsigned __int16)KeNumberNodes] )
    {
      if ( (__int128 *)v3[4] == a1 )
      {
        if ( !v3[1] )
        {
          break;
        }
        v5 = *v3;
        if ( *v3 < v4 || v5 >= *((_QWORD *)a1 + 5) + v4 )
        {
          break;
        }
        v6 = (__m128i)a1[2];
        v7 = *a1;
        v8 = a1[1];
        v9 = *((_QWORD *)a1 + 4);
        v14[0] = *a1;
        v14[1] = v8;
        v15 = v6;
        if ( v5 > v9 )
        {
          v13 = v5 - v9;
          v17 = v6.m128i_i64[0];
          v18 = v13;
          v16[0] = v7;
          v16[1] = v8;
          MxCreateFreePfns((__int64)v16);
          v9 = *v3;
          v10 = _mm_srli_si128(v6, 8).m128i_u64[0] - v13;
        }
        else
        {
          v10 = v15.m128i_i64[1];
        }
        v11 = v3[1];
        v12 = *((_DWORD *)a1 + 6);
        v15.m128i_i64[0] = v11 + v9;
        v15.m128i_i64[1] = v10 - v11;
        MxReleaseFreeDescriptor(v3, v12);
        if ( v15.m128i_i64[1] )
        {
          v2 = v14;
          goto LABEL_3;
        }
        return;
      }
      v3 += 5;
    }
  }
  v2 = a1;
LABEL_3:
  MxCreateFreePfns((__int64)v2);
}
