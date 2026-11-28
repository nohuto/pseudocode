/*
 * XREFs of ??$parse@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@guid@winrt@@CA?AU01@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18014B824
 * Callers:
 *     ?IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ @ 0x18014C264 (-IsDisabledByRegionalPolicy@GraphRecentItems@@YA_NXZ.c)
 * Callees:
 *     ??$hex_to_uint8@G@impl@winrt@@YAEGG@Z @ 0x18014B790 (--$hex_to_uint8@G@impl@winrt@@YAEGG@Z.c)
 *     _CxxThrowException_0 @ 0x1801690A0 (_CxxThrowException_0.c)
 *     ??0Exception@cereal@@QEAA@PEBD@Z @ 0x18024DE78 (--0Exception@cereal@@QEAA@PEBD@Z.c)
 */

__int64 __fastcall winrt::guid::parse<std::basic_string_view<unsigned short>>(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // rdi
  __int16 v3; // bx
  __int16 v4; // bx
  __int16 v5; // r13
  char v6; // r12
  char v7; // r15
  char v8; // r14
  char v9; // bp
  char v10; // si
  char v11; // di
  __int64 result; // rax
  unsigned __int8 v13; // [rsp+20h] [rbp-68h]
  unsigned __int8 v14; // [rsp+21h] [rbp-67h]
  __int16 v15; // [rsp+22h] [rbp-66h]
  _BYTE pExceptionObject[96]; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int8 v19; // [rsp+A0h] [rbp+18h]
  unsigned __int8 v20; // [rsp+A8h] [rbp+20h]

  if ( a2[1] != (unsigned __int16 *)36 || (v2 = *a2, (*a2)[8] != 45) || v2[13] != 45 || v2[18] != 45 || v2[23] != 45 )
  {
    cereal::Exception::Exception((cereal::Exception *)pExceptionObject, "value is not a valid GUID string");
    throw (std::invalid_argument *)pExceptionObject;
  }
  v14 = winrt::impl::hex_to_uint8<unsigned short>(v2[6], v2[7]);
  v13 = winrt::impl::hex_to_uint8<unsigned short>(v2[4], v2[5]);
  v20 = winrt::impl::hex_to_uint8<unsigned short>(v2[2], v2[3]);
  v19 = winrt::impl::hex_to_uint8<unsigned short>(*v2, v2[1]);
  v3 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v2[11], v2[12]);
  v15 = v3 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v2[9], v2[10]) << 8);
  v4 = (unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v2[16], v2[17]);
  v5 = v4 | ((unsigned __int8)winrt::impl::hex_to_uint8<unsigned short>(v2[14], v2[15]) << 8);
  v6 = winrt::impl::hex_to_uint8<unsigned short>(v2[19], v2[20]);
  v7 = winrt::impl::hex_to_uint8<unsigned short>(v2[21], v2[22]);
  v8 = winrt::impl::hex_to_uint8<unsigned short>(v2[24], v2[25]);
  v9 = winrt::impl::hex_to_uint8<unsigned short>(v2[26], v2[27]);
  v10 = winrt::impl::hex_to_uint8<unsigned short>(v2[28], v2[29]);
  v11 = winrt::impl::hex_to_uint8<unsigned short>(v2[30], v2[31]);
  LOBYTE(v4) = winrt::impl::hex_to_uint8<unsigned short>((*a2)[32], (*a2)[33]);
  *(_BYTE *)(a1 + 15) = winrt::impl::hex_to_uint8<unsigned short>((*a2)[34], (*a2)[35]);
  result = a1;
  *(_DWORD *)a1 = v14 | ((v13 | ((v20 | (v19 << 8)) << 8)) << 8);
  *(_WORD *)(a1 + 4) = v15;
  *(_WORD *)(a1 + 6) = v5;
  *(_BYTE *)(a1 + 8) = v6;
  *(_BYTE *)(a1 + 9) = v7;
  *(_BYTE *)(a1 + 10) = v8;
  *(_BYTE *)(a1 + 11) = v9;
  *(_BYTE *)(a1 + 12) = v10;
  *(_BYTE *)(a1 + 13) = v11;
  *(_BYTE *)(a1 + 14) = v4;
  return result;
}
