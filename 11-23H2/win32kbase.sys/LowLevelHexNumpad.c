/*
 * XREFs of ?LowLevelHexNumpad@@YAXGEHG@Z
 * Callers:
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ApiSetEditionIsHotKey
 */

void __fastcall LowLevelHexNumpad(__int64 a1, unsigned __int8 a2, int a3, __int16 a4)
{
  unsigned int v5; // esi
  __int64 v7; // rbp
  __int64 v8; // rcx
  char v9; // al
  unsigned __int8 v10; // di
  __int64 v11; // rcx
  char v12; // bl
  __int64 v13; // rcx
  __int16 v14; // di
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ecx

  v5 = a2;
  v7 = (unsigned __int16)a1;
  if ( (*(_BYTE *)(SGDGetUserSessionState(a1) + 13996) & 0x10) == 0 )
  {
    v9 = gfInNumpadHexInput;
    if ( (gfInNumpadHexInput & 1) == 0 )
    {
      return;
    }
    goto LABEL_3;
  }
  if ( !a3 )
  {
    v9 = gfInNumpadHexInput;
    if ( (gfInNumpadHexInput & 1) != 0 || (_DWORD)v7 == 78 || (_DWORD)v7 == 83 )
    {
      if ( (a4 & 0x100) != 0 )
      {
LABEL_3:
        gfInNumpadHexInput = v9 & 0xFE;
        return;
      }
      v10 = *(_BYTE *)(SGDGetUserSessionState(v8) + 13996);
      v12 = *(_BYTE *)(SGDGetUserSessionState(v11) + 13996);
      v14 = (2 * (*(_BYTE *)(SGDGetUserSessionState(v13) + 13997) & 4)) | v12 & 1 | (v10 >> 2) & 4;
      v15 = 65526LL;
      if ( ((v14 - 4) & 0xFFF6) != 0 )
      {
        gfInNumpadHexInput &= ~1u;
      }
      else
      {
        LOBYTE(v15) = gfInNumpadHexInput;
        if ( (gfInNumpadHexInput & 1) != 0 )
        {
          if ( ((unsigned __int16)(v7 - 71) > 0xBu || aVkNumpad[v7 - 71] == 0xFF)
            && (unsigned __int8)(v5 - 65) > 5u
            && (unsigned __int8)(v5 - 48) > 9u )
          {
            gfInNumpadHexInput &= ~1u;
          }
        }
        else
        {
          v16 = (4 * (v14 & 1)) | ((*(_BYTE *)(SGDGetUserSessionState(v15) + 13996) & 4 | 2u) >> 1);
          if ( (*(_BYTE *)(SGDGetUserSessionState(v17) + 14014) & 0x40) != 0
            || (*(_BYTE *)(SGDGetUserSessionState(v18) + 14015) & 1) != 0 )
          {
            v19 = 8;
          }
          else
          {
            v19 = 0;
          }
          if ( !(unsigned int)ApiSetEditionIsHotKey(v16 | v19, v5) )
          {
            gfInNumpadHexInput |= 1u;
          }
        }
      }
    }
  }
}
