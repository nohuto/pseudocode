/*
 * XREFs of UpdateKeyStateForMessage
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     _anonymous_namespace_::UpdateKeyState
 *     ApiSetEditionGetKeyStateUpdateParamsForRawInput
 */

int __fastcall UpdateKeyStateForMessage(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  char v3; // r9
  char v5; // r8
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rax
  unsigned __int8 v11; // cl
  int v12; // eax
  int v13; // eax
  char v15; // [rsp+48h] [rbp+18h] BYREF
  int v16; // [rsp+50h] [rbp+20h] BYREF
  int v17; // [rsp+58h] [rbp+28h] BYREF

  v2 = *(_DWORD *)(a2 + 24);
  v3 = 0;
  v15 = 0;
  v5 = 1;
  if ( v2 <= 0x202 )
  {
    if ( v2 == 514 )
    {
      v5 = 0;
LABEL_17:
      v11 = 1;
      goto LABEL_20;
    }
    v6 = v2 - 255;
    if ( !v6 )
    {
      v16 = 0;
      v17 = 0;
      LODWORD(v10) = (unsigned int)ApiSetEditionGetKeyStateUpdateParamsForRawInput(
                                     a1,
                                     a2,
                                     (__int64)&v15,
                                     (__int64)&v16,
                                     (__int64)&v17);
      v11 = v15;
      v5 = v16 != 0;
      v3 = v17 != 0;
      goto LABEL_13;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_11;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 3;
      if ( !v9 )
      {
        goto LABEL_11;
      }
      LODWORD(v10) = v9 - 1;
      if ( (_DWORD)v10 )
      {
        if ( (_DWORD)v10 != 252 )
        {
          return v10;
        }
        goto LABEL_17;
      }
    }
    v5 = 0;
LABEL_11:
    v11 = *(_BYTE *)(a2 + 32);
    v10 = *(_QWORD *)(a2 + 40);
    v15 = v11;
    v3 = BYTE3(v10) & 1;
    if ( v11 == 16 )
    {
      v10 &= ~0x1000000uLL;
      *(_QWORD *)(a2 + 40) = v10;
    }
LABEL_13:
    if ( !v11 )
    {
      return v10;
    }
    goto LABEL_14;
  }
  LODWORD(v10) = v2 - 516;
  if ( !(_DWORD)v10 )
  {
LABEL_33:
    v11 = 2;
    v15 = 2;
    goto LABEL_13;
  }
  LODWORD(v10) = v10 - 1;
  if ( !(_DWORD)v10 )
  {
    v5 = 0;
    goto LABEL_33;
  }
  v12 = v10 - 2;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      LODWORD(v10) = v13 - 3;
      if ( (_DWORD)v10 )
      {
        if ( (_DWORD)v10 != 1 )
        {
          return v10;
        }
        v5 = 0;
      }
      if ( *(_WORD *)(a2 + 34) == 1 )
      {
        v11 = 5;
      }
      else
      {
        if ( *(_WORD *)(a2 + 34) != 2 )
        {
          return v10;
        }
        v11 = 6;
      }
      goto LABEL_20;
    }
    v5 = 0;
  }
  v11 = 4;
LABEL_20:
  v15 = v11;
LABEL_14:
  LODWORD(v10) = anonymous_namespace_::UpdateKeyState(*(_QWORD *)(a1 + 440), v11, v5, v3);
  return v10;
}
