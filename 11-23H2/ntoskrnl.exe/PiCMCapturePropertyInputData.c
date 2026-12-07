/*
 * XREFs of PiCMCapturePropertyInputData
 * Callers:
 *     PiCMGetObjectProperty
 *     PiCMSetObjectProperty
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memset
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 */

__int64 __fastcall PiCMCapturePropertyInputData(unsigned __int64 a1, unsigned int a2, int a3, char *a4)
{
  char PreviousMode; // al
  int UserModeCallersCopy; // edi
  unsigned __int64 v7; // r8
  _QWORD *v8; // r12
  char *v9; // rax
  _DWORD *v10; // r15
  unsigned int v11; // r8d
  char *v12; // rax
  _DWORD *v13; // r15
  int v14; // esi
  unsigned int v16; // r8d
  unsigned __int64 v17; // r8
  int v18; // [rsp+3Ch] [rbp-3Ch]
  char v20; // [rsp+80h] [rbp+8h]

  v18 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v20 = PreviousMode;
  UserModeCallersCopy = 0;
  if ( !a1 || !a2 )
  {
    UserModeCallersCopy = -1073741811;
    v14 = 0;
    goto LABEL_25;
  }
  if ( a3 )
  {
    if ( (a1 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v17 = a1 + a2;
    if ( v17 > 0x7FFFFFFF0000LL || v17 < a1 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    if ( a2 >= 0x38 && *(_DWORD *)a1 == 56 )
    {
      *(_DWORD *)a4 = 72;
      *((_DWORD *)a4 + 1) = *(_DWORD *)(a1 + 4);
      *((_DWORD *)a4 + 2) = *(_DWORD *)(a1 + 8);
      *((_QWORD *)a4 + 2) = *(unsigned int *)(a1 + 12);
      *((_DWORD *)a4 + 6) = *(_DWORD *)(a1 + 16);
      *(_OWORD *)(a4 + 28) = *(_OWORD *)(a1 + 20);
      *((_DWORD *)a4 + 11) = *(_DWORD *)(a1 + 36);
      *((_DWORD *)a4 + 12) = *(_DWORD *)(a1 + 40);
      *((_QWORD *)a4 + 7) = *(unsigned int *)(a1 + 44);
      *((_DWORD *)a4 + 16) = *(_DWORD *)(a1 + 48);
      *((_DWORD *)a4 + 17) = *(_DWORD *)(a1 + 52);
    }
    else
    {
      UserModeCallersCopy = -1073741811;
    }
  }
  else
  {
    if ( (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v7 = a1 + a2;
    if ( v7 > 0x7FFFFFFF0000LL || v7 < a1 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    if ( a2 < 0x48 )
    {
      UserModeCallersCopy = -1073741811;
    }
    else
    {
      *(_OWORD *)a4 = *(_OWORD *)a1;
      *((_OWORD *)a4 + 1) = *(_OWORD *)(a1 + 16);
      *((_OWORD *)a4 + 2) = *(_OWORD *)(a1 + 32);
      *((_OWORD *)a4 + 3) = *(_OWORD *)(a1 + 48);
      *((_QWORD *)a4 + 8) = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)a4 != 72 )
      {
        UserModeCallersCopy = -1073741811;
      }
    }
  }
  if ( UserModeCallersCopy < 0 )
  {
    goto LABEL_24;
  }
  v8 = a4 + 16;
  v9 = (char *)*((_QWORD *)a4 + 2);
  *((_QWORD *)a4 + 2) = 0LL;
  if ( !v9 )
  {
    v10 = a4 + 24;
LABEL_43:
    if ( v9 )
    {
      if ( *v10 < 2u )
      {
        goto LABEL_30;
      }
    }
    else if ( *v10 )
    {
      goto LABEL_30;
    }
    goto LABEL_19;
  }
  v10 = a4 + 24;
  v11 = *((_DWORD *)a4 + 6);
  if ( v11 < 2 )
  {
    goto LABEL_43;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((void **)a4 + 2, v9, v11, 2u, v20, 1);
  if ( UserModeCallersCopy < 0 )
  {
    *v8 = 0LL;
    *v10 = 0;
  }
  else
  {
    v18 = 1;
    *(_WORD *)(*v8 + 2 * ((unsigned __int64)(unsigned int)*v10 >> 1) - 2) = 0;
  }
LABEL_19:
  v12 = (char *)*((_QWORD *)a4 + 7);
  *((_QWORD *)a4 + 7) = 0LL;
  if ( !v12 )
  {
    v13 = a4 + 64;
    goto LABEL_21;
  }
  v13 = a4 + 64;
  v16 = *((_DWORD *)a4 + 16);
  if ( !v16 )
  {
LABEL_21:
    if ( v12 )
    {
      if ( *v13 )
      {
        goto LABEL_23;
      }
    }
    else if ( !*v13 )
    {
LABEL_23:
      PreviousMode = v20;
LABEL_24:
      v14 = 0;
      goto LABEL_25;
    }
LABEL_30:
    UserModeCallersCopy = -1073741811;
    goto LABEL_23;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((void **)a4 + 7, v12, v16, 1u, v20, 1);
  PreviousMode = v20;
  if ( UserModeCallersCopy < 0 )
  {
    *((_QWORD *)a4 + 7) = 0LL;
    *v13 = 0;
    goto LABEL_24;
  }
  v14 = 1;
LABEL_25:
  if ( UserModeCallersCopy < 0 )
  {
    if ( v18 )
    {
      PiControlFreeUserModeCallersBuffer(PreviousMode, *((void **)a4 + 2));
    }
    if ( v14 )
    {
      PiControlFreeUserModeCallersBuffer(v20, *((void **)a4 + 7));
    }
    memset(a4, 0, 0x48uLL);
  }
  return (unsigned int)UserModeCallersCopy;
}
