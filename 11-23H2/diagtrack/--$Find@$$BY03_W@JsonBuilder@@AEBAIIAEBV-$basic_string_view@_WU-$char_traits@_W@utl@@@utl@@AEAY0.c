/*
 * XREFs of ??$Find@$$BY03_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_W@Z @ 0x1800C4310
 * Callers:
 *     ?HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180280200 (-HandlePrivacyTagging@ITriggerInst@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonBuilder::Find<wchar_t [4]>(__int64 *a1, unsigned int a2, __m128i *a3)
{
  unsigned int v3; // r15d
  unsigned int v5; // edi
  __int64 v6; // r10
  int v7; // ebp
  __int64 v8; // rax
  unsigned int i; // r9d
  unsigned int *v10; // rcx
  unsigned __int64 v11; // xmm0_8
  unsigned __int64 v12; // rbx
  unsigned __int16 *v13; // r8
  unsigned __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // rax
  int v17; // edi
  unsigned int j; // r10d
  __int64 v19; // rbx
  const wchar_t *k; // r8
  wchar_t v21; // cx

  v3 = 0;
  v5 = 0;
  if ( !*((_DWORD *)a1 + 2) )
    return 0LL;
  v6 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * a2 + 7) < 0xFEu )
    goto LABEL_15;
  v7 = *(_DWORD *)(v6 + 4LL * a2 + 8);
  v8 = a2 + ((2 * (*(_DWORD *)(v6 + 4LL * a2 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_15;
  for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *v10 )
  {
    v10 = (unsigned int *)(v6 + 4LL * i);
    if ( *((_BYTE *)v10 + 7) == 0xFD )
      goto LABEL_12;
    v11 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v12 = v11;
    if ( (v10[1] & 0xFFFFFF) != v11 )
      goto LABEL_12;
    v13 = (unsigned __int16 *)a3->m128i_i64[0];
    if ( !v11 )
      break;
    while ( 1 )
    {
      v14 = *(_WORD *)((char *)v10 + (_QWORD)v13 - a3->m128i_i64[0] + 12);
      if ( v14 < *v13 || v14 > *v13 )
        break;
      if ( v12 == 1 )
        goto LABEL_14;
      --v12;
      ++v13;
    }
LABEL_12:
    if ( i == v7 )
      goto LABEL_15;
  }
LABEL_14:
  v5 = i;
LABEL_15:
  if ( !v5 )
    return 0LL;
  v15 = v6;
  if ( *(_BYTE *)(v6 + 4LL * v5 + 7) >= 0xFEu )
  {
    v16 = v5 + ((2 * (*(_DWORD *)(v6 + 4LL * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
    v17 = *(_DWORD *)(v6 + 4LL * v5 + 8);
    if ( (_DWORD)v16 != v17 )
    {
      for ( j = *(_DWORD *)(v6 + 4 * v16); ; j = *(_DWORD *)(v15 + 4LL * j) )
      {
        if ( *(_BYTE *)(v15 + 4LL * j + 7) != 0xFD && (*(_DWORD *)(v15 + 4LL * j + 4) & 0xFFFFFF) == 3 )
        {
          v19 = 3LL;
          for ( k = L"ext"; ; ++k )
          {
            v21 = *(const wchar_t *)((char *)k + v15 + 12 + 4LL * j - (_QWORD)L"ext");
            if ( v21 < *k || v21 > *k )
              break;
            if ( v19 == 1 )
              return j;
            --v19;
          }
        }
        if ( j == v17 )
          break;
      }
    }
  }
  return v3;
}
