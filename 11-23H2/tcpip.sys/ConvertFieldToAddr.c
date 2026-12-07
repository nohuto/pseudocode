/*
 * XREFs of ConvertFieldToAddr
 * Callers:
 *     IndicateAleSuccessAudit
 *     IndicateVetoAudit
 * Callees:
 *     LayerToAddressFamily
 */

__int64 __fastcall ConvertFieldToAddr(unsigned __int16 a1, unsigned __int16 a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 v10; // xmm0
  _WORD *v11; // r10

  if ( a2 == 0xFFFF || (v5 = *(_QWORD *)(a3 + 8), v6 = 2LL * a2, (v7 = *(_DWORD *)(v5 + 8 * v6)) == 0) )
  {
    result = LayerToAddressFamily(a1);
    if ( (_WORD)result == 2 )
    {
      *v11 = 2;
    }
    else
    {
      result = 23LL;
      *v11 = 23;
    }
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
