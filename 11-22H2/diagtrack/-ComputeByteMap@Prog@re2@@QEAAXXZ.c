/*
 * XREFs of ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1802D815C
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x1802CACEC (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x1802D48F4 (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 *     ??1ByteMapBuilder@re2@@QEAA@XZ @ 0x1802D7F00 (--1ByteMapBuilder@re2@@QEAA@XZ.c)
 *     ?Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z @ 0x1802D80C8 (-Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z.c)
 *     ?Mark@ByteMapBuilder@re2@@QEAAXHH@Z @ 0x1802D8F10 (-Mark@ByteMapBuilder@re2@@QEAAXHH@Z.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1802D957C (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall re2::Prog::ComputeByteMap(re2::Prog *this)
{
  int v2; // ecx
  char v3; // r12
  int v4; // r13d
  __int64 v5; // rsi
  __int64 v6; // r14
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int16 *v10; // rdi
  char v11; // r14
  int v12; // r9d
  int v13; // ebx
  char IsWordChar; // al
  char v15; // r8
  int v16; // r9d
  char v17; // [rsp+28h] [rbp-E0h]
  __int16 v18; // [rsp+2Ch] [rbp-DCh] BYREF
  char v19; // [rsp+2Eh] [rbp-DAh] BYREF
  __int128 v20; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v22; // [rsp+50h] [rbp-B8h]
  int v23; // [rsp+454h] [rbp+34Ch]
  int v24; // [rsp+458h] [rbp+350h]
  __int64 v25; // [rsp+460h] [rbp+358h]
  __int128 v26; // [rsp+468h] [rbp+360h]
  __int128 v27; // [rsp+478h] [rbp+370h]
  __int64 v28; // [rsp+488h] [rbp+380h]

  v20 = 0LL;
  v21 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v2 = 0;
  v22 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] | 0x8000000000000000uLL;
  v23 = 256;
  v24 = 257;
  v17 = 0;
  v3 = 0;
  v4 = 0;
  if ( *((int *)this + 4) > 0 )
  {
    v5 = 0LL;
    do
    {
      v6 = *((_QWORD *)this + 13);
      v7 = *(_DWORD *)(v5 + v6) & 7;
      if ( v7 == 2 )
      {
        v8 = *(unsigned __int8 *)(v5 + v6 + 4);
        v9 = *(unsigned __int8 *)(v5 + v6 + 5);
        re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v20, v8, v9);
        if ( (*(_BYTE *)(v5 + v6 + 6) & 1) != 0 && (unsigned __int8)v8 <= 0x7Au && v9 >= 0x61 )
        {
          if ( (unsigned __int8)v8 < 0x61u )
            v8 = 97;
          if ( v9 > 0x7A )
            v9 = 122;
          if ( v8 <= v9 )
            re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v20, v8 - 32, v9 - 32);
        }
        if ( (*(_BYTE *)(v5 + v6) & 8) != 0
          || (*(_DWORD *)(*((_QWORD *)this + 13) + v5 + 8) & 7) != 2
          || (v2 = *(_DWORD *)(v5 + v6) ^ *(_DWORD *)(*((_QWORD *)this + 13) + v5 + 8), (v2 & 0xFFFFFFF0) != 0) )
        {
          re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v20);
        }
      }
      else if ( v7 == 4 )
      {
        if ( (*(_BYTE *)(v5 + v6 + 4) & 3) != 0 && !(_BYTE)v2 )
        {
          re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v20, 10, 10);
          re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v20);
          v17 = 1;
        }
        if ( (*(_BYTE *)(v5 + v6 + 4) & 0x30) != 0 && !v3 )
        {
          v18 = 1;
          v10 = &v18;
          do
          {
            v11 = *(_BYTE *)v10;
            v12 = 0;
            do
            {
              v13 = v12 + 1;
              if ( v12 + 1 < 256 )
              {
                LOBYTE(v2) = v12;
                re2::Prog::IsWordChar(v2);
                do
                {
                  LOBYTE(v2) = v13;
                  IsWordChar = re2::Prog::IsWordChar(v2);
                  if ( v15 != IsWordChar )
                    break;
                  ++v13;
                }
                while ( v13 < 256 );
              }
              LOBYTE(v2) = v12;
              if ( re2::Prog::IsWordChar(v2) == v11 )
                re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v20, v16, v13 - 1);
              v12 = v13;
            }
            while ( v13 < 256 );
            re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v20);
            v10 = (__int16 *)((char *)v10 + 1);
          }
          while ( v10 != (__int16 *)&v19 );
          v3 = 1;
        }
      }
      ++v4;
      v5 += 8LL;
      LOBYTE(v2) = v17;
    }
    while ( v4 < *((_DWORD *)this + 4) );
  }
  re2::ByteMapBuilder::Build((re2::ByteMapBuilder *)&v20, (unsigned __int8 *)this + 152, (int *)this + 5);
  re2::ByteMapBuilder::~ByteMapBuilder((re2::ByteMapBuilder *)&v20);
}
