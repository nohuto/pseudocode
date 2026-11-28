/*
 * XREFs of GetFunctionInterfaceListBase @ 0x1C002A850
 * Callers:
 *     LegacyGroupInterfaces @ 0x1C002A590 (LegacyGroupInterfaces.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall GetFunctionInterfaceListBase(__int64 a1, int a2, int *a3)
{
  int v3; // r10d
  unsigned int v4; // eax
  int v8; // r11d
  unsigned int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // cl
  unsigned int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rbx
  int v16; // edx
  __int64 *v17; // r9
  __int64 v18; // r10
  char v19; // r11
  unsigned int i; // eax
  __int64 v21; // r8

  v3 = 0;
  v4 = 0;
  v8 = -1;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL);
  if ( v9 != 1 )
  {
    v10 = *(_QWORD *)(a1 + 88);
    while ( 1 )
    {
      v11 = *(_QWORD *)(v10 + 16LL * v4);
      v12 = *(_BYTE *)(v11 + 5);
      if ( v12 == 13 || *(_BYTE *)(a1 + 1372) && v12 == 1 && !*(_BYTE *)(v11 + 7) )
        goto LABEL_17;
      if ( v3 == a2 )
        goto LABEL_19;
      if ( v12 == 1 )
        break;
      v8 = -1;
      if ( !*(_BYTE *)(*(_QWORD *)(v10 + 16LL * (v4 + 1)) + 3LL) )
        goto LABEL_16;
LABEL_17:
      if ( ++v4 >= v9 - 1 )
        goto LABEL_18;
    }
    v13 = v4;
    if ( v8 != -1 )
      v13 = v8;
    v8 = v13;
    v14 = *(_QWORD *)(v10 + 16LL * (v4 + 1));
    if ( *(_BYTE *)(v14 + 5) == 1 && *(_BYTE *)(*(_QWORD *)(v10 + 16LL * v13) + 6LL) != *(_BYTE *)(v14 + 6) )
      goto LABEL_17;
    v8 = -1;
LABEL_16:
    ++v3;
    goto LABEL_17;
  }
LABEL_18:
  if ( v3 == a2 )
  {
LABEL_19:
    v15 = *(_QWORD *)(a1 + 88);
    v16 = 1;
    v17 = (__int64 *)(v15 + 16LL * v4);
    *a3 = 1;
    v18 = *v17;
    v19 = *(_BYTE *)(*v17 + 5);
    if ( v19 != 13 )
    {
      if ( v19 != 1 )
        return v17;
      if ( !*(_BYTE *)(a1 + 1372) || *(_BYTE *)(v18 + 7) )
      {
        for ( i = v4 + 1; i < v9; *a3 = v16 )
        {
          v21 = *(_QWORD *)(v15 + 16LL * i);
          if ( *(_BYTE *)(v21 + 5) != 1 )
            break;
          if ( *(_BYTE *)(v21 + 6) == *(_BYTE *)(v18 + 6) )
            break;
          ++v16;
          ++i;
        }
        return v17;
      }
    }
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
