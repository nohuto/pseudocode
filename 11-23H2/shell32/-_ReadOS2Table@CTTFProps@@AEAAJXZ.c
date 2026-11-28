/*
 * XREFs of ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1804CBE34
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1804CAE40 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1804CC820 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 */

__int64 __fastcall CTTFProps::_ReadOS2Table(CTTFProps *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // ecx
  __int16 v4; // cx
  unsigned int v5; // ebx
  int v6; // ebx
  __int16 v7; // ax
  _WORD v9[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+50h] [rbp-58h]
  __int16 v11; // [rsp+58h] [rbp-50h]

  v1 = *((_DWORD *)this + 14);
  if ( v1 > 0x60 )
    return (unsigned int)-2147467259;
  v3 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 13), 0, v1, v9);
  if ( (v3 & 0x80000000) != 0 )
    return v3;
  v4 = HIBYTE(v9[0]) | (LOBYTE(v9[0]) << 8);
  if ( !v4 )
  {
    v5 = v1 - 78;
    goto LABEL_10;
  }
  if ( v4 == 1 )
  {
    v5 = v1 - 86;
    goto LABEL_10;
  }
  if ( v4 != 2 && v4 != 3 )
    return (unsigned int)-2147467259;
  v5 = v1 - 96;
LABEL_10:
  v6 = -v5;
  v3 = v6 != 0 ? 0x80004005 : 0;
  if ( !v6 )
  {
    v7 = v11;
    *(_QWORD *)((char *)this + 66) = v10;
    *((_WORD *)this + 37) = v7;
    *((_WORD *)this + 32) = HIBYTE(v9[4]);
  }
  return v3;
}
