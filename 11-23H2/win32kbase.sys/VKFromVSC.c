/*
 * XREFs of VKFromVSC
 * Callers:
 *     NtMITSynthesizeKeyboardInput
 *     ProcessKeyboardInjectedInput
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?IsWinstaLessSession@@YA_NXZ
 *     GetActiveHKL
 *     GetModifierBits
 */

char __fastcall VKFromVSC(unsigned __int8 *a1, char a2)
{
  __int16 v3; // di
  __int64 v5; // rcx
  __int16 ActiveHKL; // si
  char v7; // cl
  __int64 v8; // rax
  __int64 v9; // rax
  __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 ModifierBits; // ax
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx

  v3 = 255;
  *((_WORD *)a1 + 1) = 255;
  ActiveHKL = GetActiveHKL();
  if ( ((*(_DWORD *)gpsi & 4) != 0 || IsWinstaLessSession()) && (unsigned __int16)((ActiveHKL & 0x3FF) - 17) <= 1u )
  {
    v7 = *a1;
    if ( (unsigned __int8)(*a1 - 113) <= 1u )
    {
      LOBYTE(v5) = v7 | 0x80;
      a2 = -32;
    }
    else
    {
      LOBYTE(v5) = v7 & 0x7F;
    }
    *a1 = v5;
  }
  else
  {
    *a1 &= ~0x80u;
  }
  if ( gptiForeground && (v8 = *((_QWORD *)gptiForeground + 56)) != 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
  }
  else
  {
    v9 = *(_QWORD *)(SGDGetUserSessionState(v5) + 13840);
  }
  if ( a2 )
  {
    if ( a2 == -32 )
    {
      LOBYTE(v5) = *a1;
      v3 = 511;
      if ( *a1 == 42 || (_BYTE)v5 == 54 )
      {
        goto LABEL_32;
      }
      v11 = *(_QWORD *)(v9 + 64);
    }
    else
    {
      if ( a2 != -31 )
      {
LABEL_16:
        LOBYTE(v10) = -1;
        return v10;
      }
      v11 = *(_QWORD *)(v9 + 72);
    }
    if ( v11 && *(_WORD *)(v11 + 2) )
    {
      LOBYTE(v5) = *a1;
      while ( *(_BYTE *)v11 != (_BYTE)v5 )
      {
        v11 += 4LL;
        if ( !*(_WORD *)(v11 + 2) )
        {
          goto LABEL_30;
        }
      }
      v3 = *(_WORD *)(v11 + 2);
    }
  }
  else
  {
    v5 = *a1;
    if ( (unsigned __int8)v5 >= *(_BYTE *)(v9 + 56) )
    {
      goto LABEL_16;
    }
    v3 = *(_WORD *)(*(_QWORD *)(v9 + 48) + 2 * v5);
    if ( !v3 )
    {
      goto LABEL_16;
    }
  }
LABEL_30:
  if ( *(_DWORD *)(SGDGetUserSessionState(v5) + 13772) )
  {
    *(_DWORD *)(SGDGetUserSessionState(v12) + 13772) = 0;
LABEL_32:
    LOBYTE(v10) = 0;
    return v10;
  }
  if ( v3 == 19 )
  {
    *a1 = 69;
    *(_DWORD *)(SGDGetUserSessionState(v12) + 13772) = 1;
  }
  else if ( (v3 & 0x200) != 0 )
  {
    v13 = SGDGetUserSessionState(v12);
    ModifierBits = GetModifierBits((unsigned __int8 **)&Modifiers_VK_STANDARD, v13 + 14056);
    if ( ModifierBits <= 4u )
    {
      _mm_lfence();
      v16 = *((unsigned __int8 *)&Modifiers_VK_STANDARD + ModifierBits + 10);
      if ( (_BYTE)v16 != 15 )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v15) + 13760) + 8 * v16);
        if ( v17 )
        {
          while ( *(_DWORD *)v17 )
          {
            if ( *(_BYTE *)v17 == (_BYTE)v3 )
            {
              v10 = *(_WORD *)(v17 + 2);
              *((_WORD *)a1 + 1) = v10;
              return v10;
            }
            v17 += 4LL;
          }
        }
      }
    }
  }
  *((_WORD *)a1 + 1) = v3;
  LOBYTE(v10) = v3;
  return v10;
}
