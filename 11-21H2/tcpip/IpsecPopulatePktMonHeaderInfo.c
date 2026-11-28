/*
 * XREFs of IpsecPopulatePktMonHeaderInfo @ 0x1C019CEF8
 * Callers:
 *     IpsecReportPacketDropToPktMon @ 0x1C019CFA4 (IpsecReportPacketDropToPktMon.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall IpsecPopulatePktMonHeaderInfo(
        int a1,
        int a2,
        _DWORD *a3,
        _DWORD *a4,
        __int16 a5,
        __int16 a6,
        __int64 a7)
{
  int v7; // r10d
  __int16 v8; // ax
  _DWORD *v11; // rax
  unsigned __int32 v12; // ecx
  __int16 v13; // dx

  v7 = *a3;
  v8 = 2;
  if ( *a3 != 4 )
    v8 = 23;
  *(_BYTE *)(a7 + 40) = a1;
  *(_WORD *)a7 = v8;
  v11 = a3;
  if ( a2 != 1 )
  {
    v11 = a4;
    a4 = a3;
  }
  if ( v7 == 4 )
  {
    v12 = _byteswap_ulong(a4[1]);
    LODWORD(v11) = _byteswap_ulong(v11[1]);
    *(_DWORD *)(a7 + 24) = (_DWORD)v11;
    *(_DWORD *)(a7 + 8) = v12;
  }
  else
  {
    *(_OWORD *)(a7 + 24) = *(_OWORD *)(v11 + 1);
    *(_OWORD *)(a7 + 8) = *(_OWORD *)(a4 + 1);
  }
  if ( a1 == 6 || a1 == 17 )
  {
    v13 = a5;
    LOWORD(v11) = a6;
    if ( a2 != 1 )
    {
      LOWORD(v11) = a5;
      v13 = a6;
    }
    *(_WORD *)(a7 + 44) = v13;
    *(_WORD *)(a7 + 42) = (_WORD)v11;
  }
  return (__int16)v11;
}
