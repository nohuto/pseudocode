/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180462174
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x180461E94 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x1804615A0 (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  const struct CONFIRMOP *v2; // r11
  _DWORD *v3; // r10
  unsigned int v5; // edi
  int v6; // r8d
  CConfirmationInterrupt *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10; // edx
  unsigned int v11; // ecx
  __int64 v12; // rax

  v2 = a2;
  v3 = &unk_1807535F8;
  v5 = 0;
  v6 = -2147467259;
  do
  {
    if ( v6 >= 0 )
      break;
    v7 = (CConfirmationInterrupt *)*((_QWORD *)v3 - 1);
    v8 = *(_QWORD *)v7 - *(_QWORD *)((char *)v2 + 12);
    if ( *(_QWORD *)v7 == *(_QWORD *)((char *)v2 + 12) )
      v8 = *((_QWORD *)v7 + 1) - *(_QWORD *)((char *)v2 + 20);
    if ( !v8 )
    {
      if ( (*(_BYTE *)v2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 9) = 13;
        *((_DWORD *)this + 11) = CConfirmationInterrupt::_GetElevatedDescriptionResource(v7, (enum STGOP *)v2);
        v9 = 0;
        v10 = 13;
      }
      else
      {
        v10 = *v3;
        *((_DWORD *)this + 9) = *v3;
        *((_DWORD *)this + 11) = v3[1];
        v9 = v3[2];
      }
      *((_DWORD *)this + 12) = v9;
      if ( (*(_BYTE *)v2 & 0x20) == 0 )
      {
        v11 = 0;
        v12 = 0LL;
        while ( v10 != dword_1806BEC40[2 * v12] )
        {
          ++v11;
          ++v12;
          if ( v11 >= 5 )
            goto LABEL_15;
        }
        *((_DWORD *)this + 9) = dword_1806BEC40[2 * v12 + 1];
      }
LABEL_15:
      v6 = 0;
    }
    ++v5;
    v3 += 6;
  }
  while ( v5 < 0x3A );
  return (unsigned int)v6;
}
