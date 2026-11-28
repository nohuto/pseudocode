/*
 * XREFs of ?_Init@CTransferConfirmation@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9770
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z @ 0x1804E4A20 (-Confirm@CTransferConfirmation@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAHPEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransferConfirmation::_Init(CTransferConfirmation *this, const struct CONFIRMOP *a2)
{
  unsigned int v2; // r8d

  *((_OWORD *)this + 2) = *(_OWORD *)a2;
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 5);
  v2 = (*((_DWORD *)this + 8) & 1) + ((*((_DWORD *)this + 8) >> 1) & 1);
  if ( v2 > 1 || v2 == 1 && !*((_QWORD *)this + 12) )
    return 2147942487LL;
  if ( *((_DWORD *)this + 17) > 1u )
    *((_DWORD *)this + 8) |= 0x20u;
  return 0LL;
}
