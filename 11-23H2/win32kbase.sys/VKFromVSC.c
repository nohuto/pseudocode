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

char __fastcall VKFromVSC(struct _UNICODE_STRING *a1, char a2)
{
  USHORT v3; // di
  __int64 Length_low; // rcx
  __int16 ActiveHKL; // si
  char Length; // cl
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
  a1->MaximumLength = 255;
  ActiveHKL = GetActiveHKL();
  if ( ((*(_DWORD *)gpsi & 4) != 0 || IsWinstaLessSession()) && (unsigned __int16)((ActiveHKL & 0x3FF) - 17) <= 1u )
  {
    Length = a1->Length;
    if ( (unsigned __int8)(LOBYTE(a1->Length) - 113) <= 1u )
    {
      LOBYTE(Length_low) = Length | 0x80;
      a2 = -32;
    }
    else
    {
      LOBYTE(Length_low) = Length & 0x7F;
    }
    LOBYTE(a1->Length) = Length_low;
  }
  else
  {
    LOBYTE(a1->Length) &= ~0x80u;
  }
  if ( gptiForeground && (v8 = *((_QWORD *)gptiForeground + 56)) != 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL);
  }
  else
  {
    v9 = *(_QWORD *)(SGDGetUserSessionState(Length_low) + 13840);
  }
  if ( a2 )
  {
    if ( a2 == -32 )
    {
      LOBYTE(Length_low) = a1->Length;
      v3 = 511;
      if ( LOBYTE(a1->Length) == 42 || (_BYTE)Length_low == 54 )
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
      LOBYTE(Length_low) = a1->Length;
      while ( *(_BYTE *)v11 != (_BYTE)Length_low )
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
    Length_low = LOBYTE(a1->Length);
    if ( (unsigned __int8)Length_low >= *(_BYTE *)(v9 + 56) )
    {
      goto LABEL_16;
    }
    v3 = *(_WORD *)(*(_QWORD *)(v9 + 48) + 2 * Length_low);
    if ( !v3 )
    {
      goto LABEL_16;
    }
  }
LABEL_30:
  if ( *(_DWORD *)(SGDGetUserSessionState(Length_low) + 13772) )
  {
    *(_DWORD *)(SGDGetUserSessionState(v12) + 13772) = 0;
LABEL_32:
    LOBYTE(v10) = 0;
    return v10;
  }
  if ( v3 == 19 )
  {
    LOBYTE(a1->Length) = 69;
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
              a1->MaximumLength = v10;
              return v10;
            }
            v17 += 4LL;
          }
        }
      }
    }
  }
  a1->MaximumLength = v3;
  LOBYTE(v10) = v3;
  return v10;
}
