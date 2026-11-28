/*
 * XREFs of ??$Find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@0@Z @ 0x180100224
 * Callers:
 *     ?ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180188360 (-ContainsPreaggregatedMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r11d
  unsigned int v6; // r10d
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  unsigned int i; // edx
  __int64 v11; // rbx
  _WORD *v12; // r8
  int v13; // edi
  __int64 v14; // rax
  unsigned int j; // edx
  __int64 v16; // r10
  _WORD *v17; // r8

  v4 = 0;
  v6 = 0;
  if ( *((_DWORD *)a1 + 2) )
  {
    v7 = *a1;
    if ( *(_BYTE *)(v7 + 4LL * a2 + 7) >= 0xFEu )
    {
      v8 = *(_DWORD *)(v7 + 4LL * a2 + 8);
      v9 = a2 + ((2 * (*(_DWORD *)(v7 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v9 != v8 )
      {
        for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
        {
          if ( *(_BYTE *)(v7 + 4LL * i + 7) != 0xFD )
          {
            v11 = *(_QWORD *)(a3 + 8);
            if ( (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFFLL) == v11 )
              break;
          }
LABEL_10:
          if ( i == v8 )
            goto LABEL_14;
        }
        v12 = *(_WORD **)a3;
        while ( v11 )
        {
          if ( *(_WORD *)((char *)v12 + v7 + 12 + 4LL * i - *(_QWORD *)a3) != *v12 )
            goto LABEL_10;
          --v11;
          ++v12;
        }
        v6 = i;
      }
    }
LABEL_14:
    if ( v6 )
    {
      if ( *(_BYTE *)(v7 + 4LL * v6 + 7) >= 0xFEu )
      {
        v13 = *(_DWORD *)(v7 + 4LL * v6 + 8);
        v14 = v6 + ((2 * (*(_DWORD *)(v7 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v14 != v13 )
        {
          for ( j = *(_DWORD *)(v7 + 4 * v14); ; j = *(_DWORD *)(v7 + 4LL * j) )
          {
            if ( *(_BYTE *)(v7 + 4LL * j + 7) != 0xFD )
            {
              v16 = *(_QWORD *)(a4 + 8);
              if ( (*(_DWORD *)(v7 + 4LL * j + 4) & 0xFFFFFFLL) == v16 )
                break;
            }
LABEL_23:
            if ( j == v13 )
              return v4;
          }
          v17 = *(_WORD **)a4;
          while ( v16 )
          {
            if ( *(_WORD *)((char *)v17 + v7 + 12 + 4LL * j - *(_QWORD *)a4) != *v17 )
              goto LABEL_23;
            --v16;
            ++v17;
          }
          return j;
        }
      }
      return v4;
    }
  }
  return v6;
}
