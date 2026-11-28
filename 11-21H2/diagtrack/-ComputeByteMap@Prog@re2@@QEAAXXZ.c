/*
 * XREFs of ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x18029B8E4
 * Callers:
 *     ?Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z @ 0x18028DCBC (-Finish@Compiler@re2@@QEAAPEAVProg@2@PEAVRegexp@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?IsWordChar@Prog@re2@@SA_NE@Z @ 0x180297F0C (-IsWordChar@Prog@re2@@SA_NE@Z.c)
 *     ??1ByteMapBuilder@re2@@QEAA@XZ @ 0x18029B698 (--1ByteMapBuilder@re2@@QEAA@XZ.c)
 *     ?Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z @ 0x18029B850 (-Build@ByteMapBuilder@re2@@QEAAXPEAEPEAH@Z.c)
 *     ?Mark@ByteMapBuilder@re2@@QEAAXHH@Z @ 0x18029C664 (-Mark@ByteMapBuilder@re2@@QEAAXHH@Z.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x18029CCBC (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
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
  int v10; // eax
  __int16 *v11; // rdi
  char v12; // r14
  int v13; // r9d
  int v14; // ebx
  char IsWordChar; // al
  char v16; // r8
  int v17; // r9d
  char v18; // [rsp+28h] [rbp-E0h]
  __int16 v19; // [rsp+2Ch] [rbp-DCh] BYREF
  char v20; // [rsp+2Eh] [rbp-DAh] BYREF
  __int128 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v23; // [rsp+50h] [rbp-B8h]
  int v24; // [rsp+454h] [rbp+34Ch]
  int v25; // [rsp+458h] [rbp+350h]
  __int64 v26; // [rsp+460h] [rbp+358h]
  __int128 v27; // [rsp+468h] [rbp+360h]
  __int128 v28; // [rsp+478h] [rbp+370h]
  __int64 v29; // [rsp+488h] [rbp+380h]

  v21 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v2 = 0;
  v23 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0] | 0x8000000000000000uLL;
  v24 = 256;
  v25 = 257;
  v18 = 0;
  v3 = 0;
  v4 = 0;
  if ( *((int *)this + 4) > 0 )
  {
    v5 = 0LL;
    do
    {
      v6 = *((_QWORD *)this + 13);
      v7 = *(_DWORD *)(v6 + v5) & 7;
      if ( v7 == 2 )
      {
        v8 = *(unsigned __int8 *)(v6 + v5 + 4);
        v9 = *(unsigned __int8 *)(v6 + v5 + 5);
        re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v21, v8, v9);
        if ( (*(_BYTE *)(v6 + v5 + 6) & 1) != 0 && (unsigned __int8)v8 <= 0x7Au && v9 >= 0x61 )
        {
          if ( (unsigned __int8)v8 < 0x61u )
            v8 = 97;
          if ( v9 > 0x7A )
            v9 = 122;
          if ( v8 <= v9 )
            re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v21, v8 - 32, v9 - 32);
        }
        if ( (*(_BYTE *)(v6 + v5) & 8) != 0
          || (*(_DWORD *)(*((_QWORD *)this + 13) + v5 + 8) & 7) != 2
          || (v2 = *(_DWORD *)(v6 + v5) ^ *(_DWORD *)(*((_QWORD *)this + 13) + v5 + 8), (v2 & 0xFFFFFFF0) != 0) )
        {
          re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v21);
        }
      }
      else if ( v7 == 4 )
      {
        v10 = *(_DWORD *)(v6 + v5 + 4);
        if ( (v10 & 3) != 0 && !(_BYTE)v2 )
        {
          re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v21, 10, 10);
          re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v21);
          v18 = 1;
          v10 = *(_DWORD *)(v6 + v5 + 4);
        }
        if ( (v10 & 0x30) != 0 && !v3 )
        {
          v19 = 1;
          v11 = &v19;
          do
          {
            v12 = *(_BYTE *)v11;
            v13 = 0;
            do
            {
              v14 = v13 + 1;
              if ( v13 + 1 < 256 )
              {
                LOBYTE(v2) = v13;
                re2::Prog::IsWordChar(v2);
                do
                {
                  LOBYTE(v2) = v14;
                  IsWordChar = re2::Prog::IsWordChar(v2);
                  if ( v16 != IsWordChar )
                    break;
                  ++v14;
                }
                while ( v14 < 256 );
              }
              LOBYTE(v2) = v13;
              if ( re2::Prog::IsWordChar(v2) == v12 )
                re2::ByteMapBuilder::Mark((re2::ByteMapBuilder *)&v21, v17, v14 - 1);
              v13 = v14;
            }
            while ( v14 < 256 );
            re2::ByteMapBuilder::Merge((re2::ByteMapBuilder *)&v21);
            v11 = (__int16 *)((char *)v11 + 1);
          }
          while ( v11 != (__int16 *)&v20 );
          v3 = 1;
        }
      }
      ++v4;
      v5 += 8LL;
      LOBYTE(v2) = v18;
    }
    while ( v4 < *((_DWORD *)this + 4) );
  }
  re2::ByteMapBuilder::Build((re2::ByteMapBuilder *)&v21, (unsigned __int8 *)this + 152, (int *)this + 5);
  re2::ByteMapBuilder::~ByteMapBuilder((re2::ByteMapBuilder *)&v21);
}
