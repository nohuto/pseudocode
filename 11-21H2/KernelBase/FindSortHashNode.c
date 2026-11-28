/*
 * XREFs of FindSortHashNode @ 0x18004DB10
 * Callers:
 *     FindNLSString @ 0x18004AD90 (FindNLSString.c)
 *     CompareStringW @ 0x18004CB70 (CompareStringW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindSortHashNode(__int16 *a1, __int64 a2, __int64 *a3)
{
  int v6; // ebp
  int v7; // eax
  int v8; // r10d
  __int16 *i; // r9
  __int16 v10; // cx
  int v11; // eax
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // r11
  unsigned int v15; // ebx
  int v16; // r10d
  __int16 *v17; // r8
  __int16 *v18; // r9
  __int16 v19; // dx
  __int16 v20; // cx
  __int64 result; // rax
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rax

  v6 = 1;
  if ( a1 )
  {
    v7 = 12;
    v8 = 10;
    for ( i = a1; *i; v7 = v12 ^ v11 )
    {
      if ( !v8 )
        break;
      v10 = *i;
      v11 = 2 * v7;
      if ( *i == 45 || v10 == 95 )
        v12 = v8;
      else
        v12 = v10 & 0xDF;
      ++i;
      --v8;
    }
    v13 = (((unsigned __int8)BYTE1(*(_DWORD *)(a2 + 4)) ^ (unsigned __int8)v7)
         + ((unsigned __int16)((*(_DWORD *)(a2 + 4) >> 8) ^ v7) >> 8)) & 0x7F;
    v14 = g_pSortHash[v13];
    if ( v14 )
    {
      v15 = *(_DWORD *)(a2 + 4) & 0xFFFFFF00;
      while ( v15 != (*(_DWORD *)(v14 + 216) & 0xFFFFFF00) )
      {
LABEL_32:
        v14 = *(_QWORD *)(v14 + 8);
        ++v6;
        if ( !v14 )
          return v14;
      }
      v16 = 85;
      v17 = (__int16 *)(v14 + 16);
      v18 = a1;
      while ( 1 )
      {
        v19 = *v18;
        if ( !*v18 )
          break;
        v20 = *v17;
        if ( !*v17 )
          goto LABEL_32;
        if ( (unsigned __int16)(v19 - 65) <= 0x19u )
          v19 |= 0x20u;
        if ( (unsigned __int16)(v20 - 65) <= 0x19u )
          v20 |= 0x20u;
        if ( v19 == 95 )
          v19 = 45;
        if ( v20 == 95 )
          v20 = 45;
        if ( v19 != v20 )
          goto LABEL_32;
        --v16;
        ++v18;
        ++v17;
        if ( v16 <= 0 )
        {
          if ( *v18 )
            goto LABEL_32;
          break;
        }
      }
      if ( *v17 )
        goto LABEL_32;
      result = v14;
      if ( a3 )
        *a3 = v13 | (v6 << 16);
    }
    else
    {
      return v14;
    }
  }
  else
  {
    v22 = *(_DWORD *)(a2 + 4);
    v23 = ((unsigned __int8)*(_DWORD *)(a2 + 16) ^ BYTE1(v22)) & 0x7F;
    v24 = g_pSortGuidHash[v23];
    if ( v24 )
    {
      v25 = v22 & 0xFFFFFF00;
      while ( 1 )
      {
        if ( v25 == (*(_DWORD *)(v24 + 216) & 0xFFFFFF00) )
        {
          v26 = *(_QWORD *)(a2 + 16) - *(_QWORD *)(v24 + 200);
          if ( !v26 )
            v26 = *(_QWORD *)(a2 + 24) - *(_QWORD *)(v24 + 208);
          if ( !v26 )
            break;
        }
        v24 = *(_QWORD *)(v24 + 192);
        ++v6;
        if ( !v24 )
          return v24;
      }
      result = v24;
      if ( a3 )
        *a3 = v23 | (v6 << 16) | 0x8000;
    }
    else
    {
      return v24;
    }
  }
  return result;
}
