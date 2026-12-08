/*
 * XREFs of ?SearchIndexdModeList@MODE_UNION_LIST@@AEAAPEAU_D3DKMT_DISPLAYMODE@@AEBU2@AEAI@Z
 * Callers:
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callees:
 *     _CompareDisplayMode
 */

struct _D3DKMT_DISPLAYMODE *__fastcall MODE_UNION_LIST::SearchIndexdModeList(
        MODE_UNION_LIST *this,
        const struct _D3DKMT_DISPLAYMODE *a2,
        unsigned int *a3)
{
  unsigned int v3; // r10d
  __int64 v6; // rbp
  __int64 v7; // rsi
  struct _D3DKMT_DISPLAYMODE *v8; // r9
  int v9; // r11d
  int v10; // edi
  __int64 v11; // r10
  int v12; // edx
  int v13; // eax
  int v14; // r11d
  int v15; // ecx

  v3 = *((_DWORD *)this + 4);
  if ( v3
    && (v6 = *((_QWORD *)this + 1),
        v7 = *((_QWORD *)this + 4),
        (int)CompareDisplayMode(
               (struct _D3DKMT_DISPLAYMODE *)a2,
               (int *)(v6 + 44LL * *(unsigned int *)(v7 + 4LL * (v3 - 1)))) <= 0) )
  {
    v10 = (int)v8;
    v11 = (unsigned int)v8;
    v12 = (int)v8;
    if ( v9 >= 0 )
    {
      do
      {
        v13 = CompareDisplayMode(
                (struct _D3DKMT_DISPLAYMODE *)a2,
                (int *)(v6 + 44LL * *(unsigned int *)(v7 + 4LL * ((v9 + v10) >> 1))));
        v12 = v13;
        if ( !v13 )
        {
          break;
        }
        v15 = v11 - 1;
        if ( v13 >= 0 )
        {
          v15 = v14;
        }
        v9 = v15;
        if ( v13 >= 0 )
        {
          v10 = v11 + 1;
        }
      }
      while ( v10 <= v15 );
    }
    if ( v12 > 0 )
    {
      v11 = (unsigned int)(v11 + 1);
    }
    *a3 = v11;
    if ( !v12 )
    {
      return (struct _D3DKMT_DISPLAYMODE *)(v6 + 44LL * *(unsigned int *)(v7 + 4 * v11));
    }
    return v8;
  }
  else
  {
    *a3 = v3;
    return 0LL;
  }
}
