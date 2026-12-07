/*
 * XREFs of UpdateKeyStateForMessage
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     _anonymous_namespace_::UpdateKeyState
 *     ApiSetEditionGetKeyStateUpdateParamsForRawInput
 */

int __fastcall UpdateKeyStateForMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // eax
  char v6; // r8
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned __int64 v11; // rax
  unsigned __int8 v12; // cl
  int v13; // eax
  int v14; // eax
  char v16; // [rsp+48h] [rbp+18h] BYREF
  int v17; // [rsp+50h] [rbp+20h] BYREF
  int v18; // [rsp+58h] [rbp+28h] BYREF

  v4 = *(_DWORD *)(a2 + 24);
  LOBYTE(a4) = 0;
  v16 = 0;
  v6 = 1;
  if ( v4 <= 0x202 )
  {
    if ( v4 == 514 )
    {
      v6 = 0;
LABEL_17:
      v12 = 1;
      goto LABEL_20;
    }
    v7 = v4 - 255;
    if ( !v7 )
    {
      v17 = 0;
      v18 = 0;
      LODWORD(v11) = (unsigned int)ApiSetEditionGetKeyStateUpdateParamsForRawInput(
                                     a1,
                                     a2,
                                     (__int64)&v16,
                                     (__int64)&v17,
                                     (__int64)&v18);
      v12 = v16;
      v6 = v17 != 0;
      LOBYTE(a4) = v18 != 0;
      goto LABEL_13;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      goto LABEL_11;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 3;
      if ( !v10 )
      {
        goto LABEL_11;
      }
      LODWORD(v11) = v10 - 1;
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 != 252 )
        {
          return v11;
        }
        goto LABEL_17;
      }
    }
    v6 = 0;
LABEL_11:
    v12 = *(_BYTE *)(a2 + 32);
    v11 = *(_QWORD *)(a2 + 40);
    v16 = v12;
    a4 = v11 >> 24;
    LOBYTE(a4) = BYTE3(v11) & 1;
    if ( v12 == 16 )
    {
      v11 &= ~0x1000000uLL;
      *(_QWORD *)(a2 + 40) = v11;
    }
LABEL_13:
    if ( !v12 )
    {
      return v11;
    }
    goto LABEL_14;
  }
  LODWORD(v11) = v4 - 516;
  if ( !(_DWORD)v11 )
  {
LABEL_33:
    v12 = 2;
    v16 = 2;
    goto LABEL_13;
  }
  LODWORD(v11) = v11 - 1;
  if ( !(_DWORD)v11 )
  {
    v6 = 0;
    goto LABEL_33;
  }
  v13 = v11 - 2;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      LODWORD(v11) = v14 - 3;
      if ( (_DWORD)v11 )
      {
        if ( (_DWORD)v11 != 1 )
        {
          return v11;
        }
        v6 = 0;
      }
      if ( *(_WORD *)(a2 + 34) == 1 )
      {
        v12 = 5;
      }
      else
      {
        if ( *(_WORD *)(a2 + 34) != 2 )
        {
          return v11;
        }
        v12 = 6;
      }
      goto LABEL_20;
    }
    v6 = 0;
  }
  v12 = 4;
LABEL_20:
  v16 = v12;
LABEL_14:
  LODWORD(v11) = anonymous_namespace_::UpdateKeyState(*(_QWORD *)(a1 + 440), v12, v6, a4);
  return v11;
}
