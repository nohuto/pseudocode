/*
 * XREFs of ?_InitializeSpecialCases@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804EA200
 * Callers:
 *     ?_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z @ 0x1804E9E70 (-_Initialize@CConfirmationInterrupt@@AEAAJPEBUCONFIRMOP@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z @ 0x1804E959C (-_GetElevatedDescriptionResource@CConfirmationInterrupt@@AEAAIPEBUCONFIRMOP@@@Z.c)
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z @ 0x1804E9920 (-_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z.c)
 */

__int64 __fastcall CConfirmationInterrupt::_InitializeSpecialCases(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  const struct CONFIRMOP *v2; // r11
  const GUID **v3; // r9
  unsigned int v5; // edi
  int v6; // r8d
  const GUID *v7; // rsi
  CConfirmationInterrupt *v8; // rcx
  _DWORD *v9; // r9
  int v10; // eax
  int v11; // eax
  __int64 v12; // r11
  int FileOpFromSTGOP; // eax
  int v14; // r8d
  __int64 v15; // r11
  _DWORD *v16; // r9
  _DWORD *v17; // rcx
  unsigned int i; // r10d
  _DWORD *v19; // rdi
  __int64 v20; // r11

  v2 = a2;
  v3 = (const GUID **)&unk_180822B78;
  v5 = 0;
  v6 = -2147467259;
  while ( v6 < 0 )
  {
    v7 = (const GUID *)((char *)v2 + 12);
    if ( IsEqualGUID(*(v3 - 1), (const GUID *)((char *)v2 + 12)) )
    {
      if ( (*(_BYTE *)v2 & 0x40) != 0 )
      {
        *((_DWORD *)this + 9) = 13;
        *((_DWORD *)this + 11) = CConfirmationInterrupt::_GetElevatedDescriptionResource(v8, (enum STGOP *)v2);
        v10 = 0;
      }
      else
      {
        *((_DWORD *)this + 9) = *v9;
        if ( *((_DWORD *)v2 + 1) == 2 )
          v11 = v9[1];
        else
          v11 = v9[2];
        *((_DWORD *)this + 11) = v11;
        v10 = v9[3];
      }
      *((_DWORD *)this + 12) = v10;
      v6 = 0;
    }
    ++v5;
    v3 = (const GUID **)(v9 + 6);
    if ( v5 >= 8 )
    {
      if ( v6 < 0
        && (IsEqualGUID(v7, &STCONFIRM_UNEXPECTED_ERROR) || IsEqualGUID(v7, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR)) )
      {
        FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)*(_DWORD *)(v12 + 4));
        *((_DWORD *)this + 9) = 28;
        v16 = &unk_1807801C4;
        v17 = (_DWORD *)(v15 + 56);
        *((_DWORD *)this + 11) = FileOpFromSTGOP + 17120 + (*(_DWORD *)(v15 + 8) != 0 ? 8 : 0);
        for ( i = 0; i < 0x36; ++i )
        {
          v19 = v17;
          if ( v14 >= 0 )
            break;
          v17 = (_DWORD *)(v15 + 56);
          if ( *(_DWORD *)(v15 + 56) == *(v16 - 1) )
          {
            v14 = 0;
            *((_DWORD *)this + 9) = *v16;
            *((_DWORD *)this + 11) = v16[1];
            *((_DWORD *)this + 12) = v16[2];
            *((_DWORD *)this + 13) = *v17;
          }
          v16 += 4;
        }
        if ( IsEqualGUID(v7, &STCONFIRM_KNOWN_FOLDER_COPY_HOOK_ERROR) )
        {
          *((_DWORD *)this + 9) = 12;
          v19 = (_DWORD *)(v20 + 56);
        }
        if ( v6 < 0 )
        {
          ShipAssert(2049LL, (unsigned int)*v19);
          v6 = 0;
          *((_DWORD *)this + 13) = *v19;
          *((_DWORD *)this + 12) = 16;
        }
      }
      return (unsigned int)v6;
    }
  }
  return (unsigned int)v6;
}
