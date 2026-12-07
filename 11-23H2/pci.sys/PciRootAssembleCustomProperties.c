/*
 * XREFs of PciRootAssembleCustomProperties
 * Callers:
 *     PciRootSetCustomProperties
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRootAssembleCustomProperties(__int64 a1, __int64 a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  int v4; // eax
  unsigned int v5; // r11d
  unsigned int v7; // edx
  unsigned int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  char v16; // cl
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  unsigned int v22; // edx
  unsigned int v23; // edx
  __int64 v24; // rdx
  char v25; // cl
  char v26; // cl
  bool v27; // cf
  __int64 v28; // rcx
  char v30; // cl
  char v31; // cl
  char v32; // cl

  v2 = *(_DWORD *)(a1 + 64);
  v3 = (_DWORD *)(a2 + 32);
  v4 = *(_DWORD *)(a1 + 72);
  v5 = 0;
  while ( 1 )
  {
    v7 = *(_DWORD *)(*((_QWORD *)v3 - 4) + 16LL);
    if ( v7 <= 0xA )
    {
      break;
    }
    v17 = v7 - 11;
    if ( !v17 )
    {
      v32 = v2;
LABEL_38:
      v26 = v32 & 0x10;
      goto LABEL_25;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v30 = v4;
LABEL_34:
      v28 = ((v30 & 1) == 0) - 1LL;
      goto LABEL_27;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v16 = v4;
LABEL_32:
      v26 = v16 & 2;
      goto LABEL_25;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v25 = v4;
      goto LABEL_24;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v31 = v4;
      goto LABEL_36;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v32 = v4;
      goto LABEL_38;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      if ( v4 || (v28 = 0LL, (PciSystemWideHackFlags & 0x80u) != 0) )
      {
        v28 = 0xFFFFFFFFLL;
      }
      goto LABEL_27;
    }
    if ( v23 != 1 )
    {
      return 0LL;
    }
    v24 = (unsigned int)-(PciSystemMsiEnabled != 0);
LABEL_22:
    *((_QWORD *)v3 - 1) = v24;
LABEL_28:
    *v3 = 0;
LABEL_29:
    ++v5;
    v3 += 10;
    if ( v5 >= 0x12 )
    {
      return 0LL;
    }
  }
  if ( v7 == 10 )
  {
    v31 = v2;
LABEL_36:
    v26 = v31 & 8;
LABEL_25:
    v27 = v26 != 0;
LABEL_26:
    v28 = -(__int64)v27;
LABEL_27:
    *((_QWORD *)v3 - 1) = v28;
    goto LABEL_28;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v28 = *(int *)(a1 + 40);
    goto LABEL_27;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
    {
      goto LABEL_29;
    }
    v28 = *(unsigned int *)(a1 + 48);
    goto LABEL_27;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
    {
      goto LABEL_29;
    }
    v28 = *(unsigned int *)(a1 + 52);
    goto LABEL_27;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
    {
      goto LABEL_29;
    }
    v24 = -(__int64)(*(_BYTE *)(a1 + 56) != 0);
    goto LABEL_22;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    if ( *(_DWORD *)(a1 + 40) == 3 || !*(_BYTE *)(a1 + 44) )
    {
      goto LABEL_29;
    }
    v28 = *(int *)(a1 + 60);
    goto LABEL_27;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v27 = (*(_BYTE *)(*(_QWORD *)(a1 + 16) + 728LL) & 0x10) != 0;
    goto LABEL_26;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    v30 = v2;
    goto LABEL_34;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v16 = v2;
    goto LABEL_32;
  }
  if ( v15 == 1 )
  {
    v25 = v2;
LABEL_24:
    v26 = v25 & 4;
    goto LABEL_25;
  }
  return 0LL;
}
