/*
 * XREFs of ConvertFieldToAddr @ 0x1C015030C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ConvertFieldToAddr(__int16 a1, unsigned __int16 a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 v10; // xmm0

  if ( a2 == 0xFFFF || (v5 = *(_QWORD *)(a3 + 8), v6 = 2LL * a2, (v7 = *(_DWORD *)(v5 + 8 * v6)) == 0) )
  {
    switch ( a1 )
    {
      case 0:
      case 4:
      case 8:
      case 12:
      case 16:
      case 20:
      case 24:
      case 28:
      case 32:
      case 36:
      case 40:
      case 44:
      case 48:
      case 52:
      case 62:
      case 64:
      case 66:
      case 68:
      case 70:
      case 83:
        result = 2LL;
        break;
      default:
        result = 23LL;
        break;
    }
    *(_WORD *)a5 = result;
  }
  else if ( v7 == 3 )
  {
    *(_WORD *)a5 = 2;
    *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
    result = _byteswap_ulong(*(_DWORD *)(v5 + 8 * v6 + 8));
    *(_DWORD *)(a5 + 4) = result;
  }
  else if ( v7 == 11 )
  {
    *(_WORD *)a5 = 23;
    result = *(_QWORD *)(v5 + 8 * v6 + 8);
    v10 = *(_OWORD *)result;
    *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
    *(_OWORD *)(a5 + 8) = v10;
  }
  else
  {
    *(_WORD *)a5 = 33;
    v8 = *(_QWORD *)(v5 + 8 * v6 + 8);
    *(_DWORD *)(a5 + 2) = *(_DWORD *)v8;
    result = *(unsigned __int16 *)(v8 + 4);
    *(_WORD *)(a5 + 6) = result;
  }
  return result;
}
