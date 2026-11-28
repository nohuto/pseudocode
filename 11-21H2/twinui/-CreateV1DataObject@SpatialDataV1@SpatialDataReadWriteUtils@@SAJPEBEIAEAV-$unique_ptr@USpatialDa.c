/*
 * XREFs of ?CreateV1DataObject@SpatialDataV1@SpatialDataReadWriteUtils@@SAJPEBEIAEAV?$unique_ptr@USpatialDataV1@SpatialDataReadWriteUtils@@U?$default_delete@USpatialDataV1@SpatialDataReadWriteUtils@@@std@@@std@@@Z @ 0x1802CBB64
 * Callers:
 *     ?ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z @ 0x1802CFDFC (-ReadSpatialData@SpatialDataReadWriteUtils@@YAJPEBEIPEAUtagPOINT@@PEAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z @ 0x1802C5F44 (--$Read@H@BufferReader@SpatialDataReadWriteUtils@@QEAAXAEAH@Z.c)
 *     ??$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z @ 0x1802C62F4 (--$ReverseEndianNess@H@SpatialDataReadWriteUtils@@YAHAEBHPEAX@Z.c)
 */

__int64 __fastcall SpatialDataReadWriteUtils::SpatialDataV1::CreateV1DataObject(__int64 a1, int a2, void **a3)
{
  __int64 v5; // rdx
  int v6; // eax
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  char v9; // cl
  unsigned int v10; // edi
  void *v11; // rcx
  DWORD pulDeviceFamily; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  int v16; // [rsp+30h] [rbp-20h]
  char v17; // [rsp+34h] [rbp-1Ch]
  __m128i si128; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a2 == 32 )
  {
    v15 = 1178882903LL;
    v16 = 1;
    v17 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    if ( *(_DWORD *)a1 == 1178882903 )
    {
      pulDeviceFamily = 0;
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      v14 = *(_DWORD *)(a1 + 4);
      if ( v14 == pulDeviceFamily
        || (v6 = SpatialDataReadWriteUtils::ReverseEndianNess<int>((char *)&v14, v5), v6 == pulDeviceFamily) )
      {
        if ( *(_BYTE *)(a1 + 8) == 1 )
        {
          LOBYTE(v16) = 1;
          v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
          v8 = v7;
          if ( v7 )
          {
            v7[1] = 0;
            *v7 = 1178882903;
            v7[2] = 1;
            *((_BYTE *)v7 + 12) = 1;
            v7[4] = -1;
            v7[5] = -1;
            v7[6] = -1;
            v7[7] = -1;
            *((_BYTE *)v7 + 12) = -1;
            v9 = *(_BYTE *)(a1 + 12);
            *((_BYTE *)v7 + 12) = v9;
            v15 = a1 + 13;
            if ( v9 == 1 )
            {
              BYTE1(v16) = 1;
            }
            else
            {
              if ( v9 )
              {
                v10 = -2147467259;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x136,
                  (int)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
                  (const char *)0x80004005LL);
                goto LABEL_18;
              }
              BYTE1(v16) = 0;
            }
            SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v15, v7 + 4);
            SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v15, v8 + 5);
            SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v15, v8 + 6);
            SpatialDataReadWriteUtils::BufferReader::Read<int>((__int64)&v15, v8 + 7);
            v11 = *a3;
            if ( v8 != *a3 )
            {
              if ( v11 )
                operator delete(v11);
              *a3 = v8;
            }
            return 0;
          }
          v10 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x134,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\SpatialDataReadWriteUtils.h",
            (const char *)0x8007000ELL);
          v8 = 0LL;
LABEL_18:
          if ( v8 )
            operator delete(v8);
          return v10;
        }
      }
    }
  }
  return 2147500037LL;
}
