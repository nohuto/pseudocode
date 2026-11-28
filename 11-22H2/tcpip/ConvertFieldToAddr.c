/*
 * XREFs of ConvertFieldToAddr @ 0x1C015F00C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C015FEF8 (IndicateVetoAudit.c)
 * Callees:
 *     LayerToAddressFamily @ 0x1C0160180 (LayerToAddressFamily.c)
 */

__int64 __fastcall ConvertFieldToAddr(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // eax
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 v8; // xmm0
  _WORD *v9; // r10

  if ( (_WORD)a2 == 0xFFFF
    || (a3 = *(_QWORD *)(a3 + 8), a2 = 2LL * (unsigned __int16)a2, (v5 = *(_DWORD *)(a3 + 8 * a2)) == 0) )
  {
    result = LayerToAddressFamily(a1, a2, a3, a4);
    if ( (_WORD)result == 2 )
    {
      *v9 = 2;
    }
    else
    {
      result = 23LL;
      *v9 = 23;
    }
  }
  else if ( v5 == 3 )
  {
    *(_WORD *)a5 = 2;
    *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
    result = _byteswap_ulong(*(_DWORD *)(a3 + 8 * a2 + 8));
    *(_DWORD *)(a5 + 4) = result;
  }
  else if ( v5 == 11 )
  {
    *(_WORD *)a5 = 23;
    result = *(_QWORD *)(a3 + 8 * a2 + 8);
    v8 = *(_OWORD *)result;
    *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
    *(_OWORD *)(a5 + 8) = v8;
  }
  else
  {
    *(_WORD *)a5 = 33;
    v6 = *(_QWORD *)(a3 + 8 * a2 + 8);
    *(_DWORD *)(a5 + 2) = *(_DWORD *)v6;
    result = *(unsigned __int16 *)(v6 + 4);
    *(_WORD *)(a5 + 6) = result;
  }
  return result;
}
