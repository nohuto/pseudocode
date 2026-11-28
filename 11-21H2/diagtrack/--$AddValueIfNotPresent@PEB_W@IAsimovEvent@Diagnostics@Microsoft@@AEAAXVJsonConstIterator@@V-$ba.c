/*
 * XREFs of ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180047A40
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        const void **a4)
{
  __int128 v4; // xmm0
  __int64 v5; // rsi
  __int64 v6; // rcx
  const void **v7; // r10
  __int64 result; // rax
  int v9; // r15d
  __int64 v10; // r12
  char *v11; // rdi
  int v12; // r14d
  __int64 v13; // rax
  int i; // r8d
  char *v15; // rcx
  __int64 v16; // rax
  unsigned __int16 *v17; // rdx
  unsigned __int16 v18; // r10
  char *v19; // rdi
  __int64 v20; // rbx
  __int64 v21; // rbx
  char *v22; // rcx
  __int64 v23; // r13
  size_t v24; // r8
  __int64 v25; // r12
  unsigned int v26; // ebp
  char *v27; // r9
  __int64 v28; // r14
  char *v29; // rbp
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  SIZE_T v32; // r14
  HANDLE ProcessHeap; // rax
  LPVOID v34; // rax
  _DWORD *v35; // rax
  _DWORD *v36; // rcx
  char *lpMem; // [rsp+20h] [rbp-88h]
  unsigned int v38[4]; // [rsp+40h] [rbp-68h]
  __int64 dwFlags; // [rsp+B0h] [rbp+8h]
  unsigned int NewCapacity; // [rsp+B8h] [rbp+10h]
  char *v41; // [rsp+C0h] [rbp+18h]

  v4 = *a3;
  v5 = a1 + 8;
  v6 = *a2;
  v7 = a4;
  *(_OWORD *)v38 = *a3;
  dwFlags = *a2;
  if ( *a2 != v5 )
    goto LABEL_53;
  while ( 1 )
  {
    result = *(unsigned int *)(v5 + 8);
    v9 = 0;
    v10 = *((unsigned int *)a2 + 2);
    if ( (_DWORD)result )
      break;
LABEL_20:
    v19 = (char *)*v7;
    v20 = -1LL;
    do
      ++v20;
    while ( *(_WORD *)&v19[2 * v20] );
    v21 = (unsigned int)(2 * v20);
    if ( v6 != v5 )
      __int2c();
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v5 + 12) < 5u )
        JsonInternal::PodVector<unsigned int>::GrowTo(v5, 5LL);
      *(_DWORD *)(v5 + 8) = 5;
      v35 = *(_DWORD **)v5;
      v35[1] &= 0xFF000000;
      *((_BYTE *)v35 + 7) = -1;
      *v35 = 0;
      v35[2] = 3;
      v36 = *(_DWORD **)v5;
      LODWORD(v35) = **(_DWORD **)v5;
      v36[4] &= 0xFF000000;
      *((_BYTE *)v36 + 19) = -3;
      v36[3] = (_DWORD)v35;
      *v36 = 3;
    }
    v22 = *(char **)v5;
    *(_QWORD *)v38 = 4 * v10;
    v41 = *(char **)v5;
    if ( *(_BYTE *)(4 * v10 + *(_QWORD *)v5 + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)&v4 + 1) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( (unsigned int)v21 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v23 = *(unsigned int *)(v5 + 8);
    v24 = 2LL * DWORD2(v4);
    v25 = (unsigned int)v23 + (unsigned int)((v24 + 15) >> 2);
    v26 = v25 + ((unsigned __int64)(v21 + 3) >> 2);
    if ( v26 <= (unsigned int)v23 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) >= v26 )
      goto LABEL_31;
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v26);
    lpMem = *(char **)v5;
    v32 = 4LL * NewCapacity;
    LODWORD(dwFlags) = *(_BYTE *)(v5 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v34 = HeapReAlloc(ProcessHeap, dwFlags, lpMem, v32);
    else
      v34 = HeapAlloc(ProcessHeap, dwFlags, v32);
    if ( v34 )
    {
      v22 = v41;
      v24 = 2LL * DWORD2(v4);
      *(_QWORD *)v5 = v34;
      *(_DWORD *)(v5 + 12) = NewCapacity;
LABEL_31:
      v27 = (char *)v4;
      *(_DWORD *)(v5 + 8) = v26;
      v28 = 4 * v23 + *(_QWORD *)v5;
      *(_DWORD *)(v28 + 4) &= 0xFF000000;
      *(_DWORD *)(v28 + 4) |= DWORD2(v4) & 0xFFFFFF;
      *(_BYTE *)(v28 + 7) = -11;
      *(_DWORD *)v28 = 0;
      v29 = *(char **)v5;
      if ( v22 != *(char **)v5
        && (unsigned __int64)v22 < (unsigned __int64)v4
        && (unsigned __int64)v4 < (unsigned __int64)&v22[4 * v23] )
      {
        v27 = &v29[v4 - (_QWORD)v22];
      }
      memcpy_0((void *)(v28 + 12), v27, v24);
      *(_DWORD *)(v28 + 8) = v21;
      if ( v19 )
      {
        if ( v41 != v29 && v41 < v19 && v19 < &v41[4 * v23] )
          v19 += v29 - v41;
        memcpy_0((void *)(*(_QWORD *)v5 + 4 * v25), v19, (unsigned int)v21);
      }
      v30 = *(unsigned int *)(*(_QWORD *)v38 + *(_QWORD *)v5 + 8LL);
      *(_DWORD *)(*(_QWORD *)v38 + *(_QWORD *)v5 + 8LL) = v23;
      result = *(unsigned int *)(*(_QWORD *)v5 + 4 * v30);
      v31 = (_DWORD *)(*(_QWORD *)v5 + 4 * v30);
      *(_DWORD *)(*(_QWORD *)v5 + 4 * v23) = result;
      *v31 = v23;
      return result;
    }
    std::_Xbad_alloc();
    __debugbreak();
LABEL_53:
    __int2c();
  }
  v11 = *(char **)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v10 + 7) < 0xFEu )
    goto LABEL_18;
  v12 = *(_DWORD *)&v11[4 * v10 + 8];
  v13 = (unsigned int)v10 + ((2 * (*(_DWORD *)&v11[4 * v10 + 4] & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v13 == v12 )
    goto LABEL_17;
  for ( i = *(_DWORD *)&v11[4 * v13]; ; i = *(_DWORD *)v15 )
  {
    v15 = &v11[4 * i];
    if ( v15[7] == -3 || (*((_DWORD *)v15 + 1) & 0xFFFFFF) != *(_QWORD *)&v38[2] )
      goto LABEL_13;
    v16 = *(_QWORD *)&v38[2];
    v17 = *(unsigned __int16 **)v38;
    if ( !*(_QWORD *)&v38[2] )
      break;
    while ( 1 )
    {
      v18 = *(_WORD *)&v15[(_QWORD)v17 + 12 - *(_QWORD *)v38];
      if ( v18 < *v17 || v18 > *v17 )
        break;
      if ( v16 == 1 )
        goto LABEL_15;
      --v16;
      ++v17;
    }
LABEL_13:
    if ( i == v12 )
      goto LABEL_16;
  }
LABEL_15:
  v9 = i;
LABEL_16:
  v7 = a4;
LABEL_17:
  result = *(unsigned int *)(v5 + 8);
LABEL_18:
  if ( !v9 )
  {
    v6 = dwFlags;
    goto LABEL_20;
  }
  return result;
}
