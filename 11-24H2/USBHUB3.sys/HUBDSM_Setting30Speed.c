/*
 * XREFs of HUBDSM_Setting30Speed
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_ComputeDelayInNanoSecondsFromSpeedAttr
 */

__int64 __fastcall HUBDSM_Setting30Speed(__int64 a1)
{
  __int64 v1; // r11
  unsigned int v2; // r10d
  __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rbp
  _DWORD *v6; // rdi
  unsigned __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int16 v9; // ax
  __int64 v10; // r11
  __int64 v11; // r8
  __int16 v12; // ax
  __int64 v13; // r11

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 4077;
  v3 = *(_QWORD *)(v1 + 8);
  *(_DWORD *)(v1 + 2588) = 2621480;
  if ( (*(_DWORD *)(v3 + 204) & 0x100) != 0 )
  {
    v4 = 0LL;
    v5 = *(unsigned int *)(v3 + 232);
    v6 = *(_DWORD **)(v3 + 224);
    v7 = 0LL;
    if ( *(_DWORD *)(v3 + 232) )
    {
      v8 = *(_DWORD **)(v3 + 224);
      while ( (*v8 & 0xF) != (*(_DWORD *)(v3 + 188) & 0xF) || (*v8 & 0x80u) != 0 )
      {
        ++v7;
        ++v8;
        if ( v7 >= v5 )
        {
          goto LABEL_11;
        }
      }
      v9 = HUBMISC_ComputeDelayInNanoSecondsFromSpeedAttr(
             (__int64)v8,
             (*(_DWORD *)(v3 + 188) >> 8) & 0xF,
             (*(_DWORD *)(v3 + 188) >> 8) & 0xF);
      if ( v9 == -1 )
      {
        return 4065;
      }
      *(_WORD *)(v10 + 2588) = v9;
    }
LABEL_11:
    if ( !v5 )
    {
      return v2;
    }
    while ( 1 )
    {
      v11 = (unsigned int)*v6;
      if ( (*v6 & 0xF) == ((*(_DWORD *)(v3 + 188) >> 4) & 0xF) && (v11 & 0x80u) != 0LL )
      {
        break;
      }
      ++v4;
      ++v6;
      if ( v4 >= v5 )
      {
        return v2;
      }
    }
    v12 = HUBMISC_ComputeDelayInNanoSecondsFromSpeedAttr(
            (__int64)v6,
            (unsigned __int16)*(_DWORD *)(v3 + 188) >> 12,
            v11);
    if ( v12 != -1 )
    {
      *(_WORD *)(v13 + 2590) = v12;
      return v2;
    }
    return 4065;
  }
  return v2;
}
