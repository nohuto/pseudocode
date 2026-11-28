/*
 * XREFs of ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804EA13C
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9E70 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x1804E959C (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeFromInterruptInfo(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  const GUID **v3; // r9
  unsigned int v4; // ebx
  int v5; // r8d
  CConfirmationInterrupt *v6; // rcx
  int *v7; // r9
  _DWORD *v8; // r11
  int ElevatedDescriptionResource; // eax
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // rax

  v3 = (const GUID **)&unk_180822608;
  v4 = 0;
  v5 = -2147467259;
  do
  {
    if ( v5 >= 0 )
      break;
    if ( IsEqualGUID(*(v3 - 1), (const GUID *)((char *)a2 + 12)) )
    {
      if ( (*(_BYTE *)a2 & 0x40) != 0 )
      {
        v8[9] = 13;
        ElevatedDescriptionResource = CConfirmationInterrupt::_GetElevatedDescriptionResource(v6, (enum STGOP *)a2);
        v8[11] = ElevatedDescriptionResource;
        v10 = 0;
        v11 = 13;
      }
      else
      {
        v11 = *v7;
        v8[9] = *v7;
        v8[11] = v7[1];
        v10 = v7[2];
      }
      v8[12] = v10;
      if ( (*(_BYTE *)a2 & 0x20) == 0 )
      {
        v12 = 0;
        v13 = 0LL;
        while ( v11 != dword_180780190[2 * v13] )
        {
          ++v12;
          ++v13;
          if ( v12 >= 5 )
            goto LABEL_13;
        }
        v8[9] = dword_180780190[2 * v13 + 1];
      }
LABEL_13:
      v5 = 0;
    }
    ++v4;
    v3 = (const GUID **)(v7 + 6);
  }
  while ( v4 < 0x3A );
  return (unsigned int)v5;
}
