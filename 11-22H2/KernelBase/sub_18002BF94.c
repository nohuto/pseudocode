/*
 * XREFs of sub_18002BF94 @ 0x18002BF94
 * Callers:
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18002B544 @ 0x18002B544 (sub_18002B544.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 */

__int64 __fastcall sub_18002BF94(HKEY *a1, const WCHAR *a2, unsigned __int64 a3, __int64 a4, LPDWORD lpType)
{
  DWORD *v5; // rbp
  __int64 v7; // rbx
  BYTE *lpData; // rdi
  unsigned int v12; // r14d
  HKEY v13; // rcx
  LSTATUS v14; // eax
  int v15; // ecx
  DWORD v16; // edx
  bool v17; // zf
  int v18; // edi
  int v20; // edx
  int v21; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  v5 = lpType;
  LODWORD(v7) = cbData;
  while ( 1 )
  {
    lpData = *(BYTE **)(a4 + 8);
    if ( lpData )
    {
      v12 = 1;
      if ( *(_DWORD *)(a4 + 16) )
        v12 = *(_DWORD *)(a4 + 16);
    }
    else
    {
      v12 = 0;
    }
    v13 = *a1;
    cbData = 2 * v12;
    v14 = RegQueryValueExW(v13, a2, 0LL, v5, lpData, &cbData);
    v15 = v14;
    if ( v14 && v14 != 234 )
    {
      if ( v14 <= 0 )
        goto LABEL_25;
      v15 = (unsigned __int16)v14;
      goto LABEL_43;
    }
    if ( v5 && *v5 > 2 && *v5 != 7 )
      return (unsigned int)-2147023092;
    if ( (cbData & 1) != 0 )
      return (unsigned int)-2147024883;
    v16 = cbData >> 1;
    if ( cbData >> 1 )
    {
      if ( !v14 && lpData )
      {
        v7 = v16 - 1;
        if ( !*(_WORD *)&lpData[2 * v7] )
          goto LABEL_24;
        if ( v16 + 1 <= v12 )
        {
          *(_WORD *)&lpData[2 * v16] = 0;
          LODWORD(v7) = v16;
LABEL_24:
          v17 = v15 == 0;
          goto LABEL_12;
        }
        ++v16;
        v15 = 234;
      }
      else
      {
        --v16;
      }
    }
    LODWORD(v7) = v16;
    v17 = v15 == 0;
    if ( v15 > 0 )
    {
      v15 = (unsigned __int16)v15;
LABEL_43:
      v15 |= 0x80070000;
      goto LABEL_24;
    }
LABEL_12:
    if ( v17 && (unsigned int)v7 <= v12 )
    {
      if ( (unsigned int)v7 > a3 )
      {
        v20 = 653;
        goto LABEL_46;
      }
      if ( (unsigned int)v7 <= ((*(_DWORD *)(a4 + 16) - 1) & (unsigned int)-(*(_DWORD *)(a4 + 16) != 0))
        || (v21 = sub_18002B544(a4, v7), v18 = v21, v21 >= 0) )
      {
        *(_DWORD *)a4 = v7;
        if ( (_DWORD)v7 )
          *(_WORD *)(*(_QWORD *)(a4 + 8) + 2LL * (unsigned int)v7) = 0;
        return 0;
      }
      else
      {
        sub_180015C60((int)retaddr, 464, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v21);
      }
      return (unsigned int)v18;
    }
LABEL_25:
    if ( v15 != -2147024662 && (v15 || (unsigned int)v7 <= v12) )
      return (unsigned int)v15;
    if ( (unsigned int)v7 > a3 )
      break;
    v18 = sub_18002B544(a4, v7);
    if ( v18 < 0 )
    {
      sub_180013598((int)retaddr, 660, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", v18);
      return (unsigned int)v18;
    }
  }
  v20 = 659;
LABEL_46:
  sub_180013598((int)retaddr, v20, (int)"onecore\\base\\appmodel\\common\\registrykey.cpp", -2147016669);
  return 2147950627LL;
}
