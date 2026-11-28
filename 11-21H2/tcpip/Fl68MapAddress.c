/*
 * XREFs of Fl68MapAddress @ 0x1C0087020
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled @ 0x1C00C8D74 (Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Fl68MapAddress(_QWORD *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  int IsEnabled; // eax
  unsigned int v5; // edx
  int v7; // r9d
  _BYTE *v8; // r8
  _BYTE *v9; // rcx

  v1 = *a1;
  v3 = *(_QWORD *)(*a1 + 48LL);
  IsEnabled = Feature_Servicing_CompartmentMemoryLeak__private_IsEnabled();
  v5 = 1;
  if ( IsEnabled && (*(_DWORD *)(v1 + 40) & 1) != 0 || (*(_DWORD *)(v3 + 156) & 8) != 0 )
  {
    a1[3] = 0LL;
    return v5;
  }
  a1[3] = *(_QWORD *)(v1 + 88);
  v7 = *(_DWORD *)(v3 + 224);
  if ( v7 != 9 && (unsigned int)(v7 - 18) > 1 )
  {
    v8 = (_BYTE *)a1[1];
    if ( *v8 == 0xFF )
    {
      v9 = (_BYTE *)a1[2];
      if ( v7 )
      {
        if ( (unsigned int)(v7 - 18) > 1 )
          return v5;
        memset(v9, 0, *(unsigned __int8 *)(v3 + 994));
      }
      else
      {
        *(_WORD *)v9 = 13107;
        v9[2] = v8[12];
        v9[3] = v8[13];
        v9[4] = v8[14];
        v9[5] = v8[15];
      }
      return 0;
    }
    return v5;
  }
  return 0LL;
}
