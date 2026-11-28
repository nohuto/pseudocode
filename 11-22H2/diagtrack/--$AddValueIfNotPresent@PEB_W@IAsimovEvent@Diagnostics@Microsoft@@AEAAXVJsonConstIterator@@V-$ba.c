/*
 * XREFs of ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18008C64C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18008BC9C (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18008B320 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

_WORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        const void **a4)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int128 v6; // xmm0
  DWORD v7; // eax
  __int64 v8; // r13
  char *v9; // rcx
  int v10; // ebp
  __int64 v11; // rax
  unsigned int i; // edx
  size_t v13; // r8
  _WORD *result; // rax
  char *v15; // r11
  char *v16; // r14
  __int64 v17; // r12
  __int64 v18; // r12
  char *v19; // rdi
  unsigned int v20; // ecx
  size_t v21; // r8
  __int64 v22; // rbp
  __int64 v23; // rsi
  unsigned int v24; // ecx
  __int64 v25; // r15
  HANDLE v26; // rax
  LPVOID v27; // rax
  char *v28; // rdx
  int v29; // r13d
  __int64 v30; // rax
  __int64 v31; // rcx
  char *v32; // rdx
  unsigned int NewCapacity; // eax
  _DWORD *v34; // r13
  HANDLE ProcessHeap; // rax
  LPVOID v36; // rax
  __int64 v37; // rcx
  _DWORD *v38; // rax
  _DWORD *v39; // rdx
  unsigned int v40; // [rsp+28h] [rbp-60h]
  size_t v41[2]; // [rsp+30h] [rbp-58h]
  DWORD dwFlags; // [rsp+90h] [rbp+8h]
  int dwFlagsa; // [rsp+90h] [rbp+8h]
  unsigned int v44; // [rsp+98h] [rbp+10h]
  int v45; // [rsp+A0h] [rbp+18h]

  v4 = *a2;
  v5 = a1 + 16;
  v6 = *a3;
  *(_OWORD *)v41 = *a3;
  if ( *a2 != a1 + 16 )
    __int2c();
  v7 = *(_DWORD *)(a1 + 24);
  v8 = *((unsigned int *)a2 + 2);
  v44 = *((_DWORD *)a2 + 2);
  dwFlags = v7;
  if ( !v7 || (v9 = *(char **)v5, *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) < 0xFEu) )
  {
LABEL_19:
    v16 = (char *)*a4;
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&v16[2 * v17] );
    v18 = (unsigned int)(2 * v17);
    if ( v4 != v5 )
      __int2c();
    if ( !v7 )
    {
      v25 = 5LL;
      v45 = 3;
      if ( *(_DWORD *)(v5 + 12) < 5u )
      {
        NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
        v34 = *(_DWORD **)v5;
        v19 = (char *)(4LL * NewCapacity);
        v22 = NewCapacity;
        v23 = *(_BYTE *)(v5 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v34 )
          v36 = HeapReAlloc(ProcessHeap, v23, v34, (SIZE_T)v19);
        else
          v36 = HeapAlloc(ProcessHeap, v23, (SIZE_T)v19);
        if ( !v36 )
          goto LABEL_53;
        LODWORD(v8) = v44;
        *(_QWORD *)v5 = v36;
        v7 = dwFlags;
        *(_DWORD *)(v5 + 12) = v22;
      }
      *(_DWORD *)(v5 + 8) = 5;
      v37 = v7;
      v38 = *(_DWORD **)v5;
      v38[v37 + 1] &= 0xFF000000;
      v38[v37] = 0;
      HIBYTE(v38[v37 + 1]) = -1;
      v38[v37 + 2] = 3;
      v39 = *(_DWORD **)v5;
      LODWORD(v38) = **(_DWORD **)v5;
      v39[4] &= 0xFF000000;
      *((_BYTE *)v39 + 19) = -3;
      v39[3] = (_DWORD)v38;
      *v39 = 3;
    }
    v19 = *(char **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * (unsigned int)v8 + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)&v6 + 1) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( (unsigned int)v18 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v20 = *(_DWORD *)(v5 + 8);
    v45 = v20;
    v21 = 2LL * DWORD2(v6);
    v41[0] = (unsigned int)v18;
    v22 = v20 + (unsigned int)((v21 + 15) >> 2) + (unsigned int)((unsigned __int64)(v18 + 3) >> 2);
    v40 = v20 + ((v21 + 15) >> 2);
    if ( (unsigned int)v22 <= v20 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) >= (unsigned int)v22 )
    {
LABEL_38:
      v28 = (char *)v6;
      *(_DWORD *)(v5 + 8) = v22;
      v25 = *(_QWORD *)v5;
      v22 = v20;
      v29 = *(_DWORD *)(*(_QWORD *)v5 + 4LL * v20 + 4) ^ DWORD2(v6);
      *(_DWORD *)(v25 + 4LL * v20) = 0;
      *(_DWORD *)(v25 + 4LL * v20 + 4) ^= v29 & 0xFFFFFF;
      *(_BYTE *)(v25 + 4LL * v20 + 7) = -11;
      v23 = *(_QWORD *)v5;
      if ( v19 == *(char **)v5 )
      {
LABEL_39:
        memcpy_0((void *)(v25 + 12 + 4 * v22), v28, v21);
        *(_DWORD *)(v25 + 4 * v22 + 8) = v18;
        if ( v16 )
        {
          if ( v19 != (char *)v23 && v19 < v16 && v16 < &v19[4 * v22] )
            v16 += v23 - (_QWORD)v19;
          memcpy_0((void *)(*(_QWORD *)v5 + 4LL * v40), v16, v41[0]);
        }
        v30 = *(unsigned int *)(*(_QWORD *)v5 + 4LL * v44 + 8);
        *(_DWORD *)(*(_QWORD *)v5 + 4LL * v44 + 8) = v45;
        v31 = (unsigned int)v30;
        v32 = *(char **)v5;
        result = (_WORD *)*(unsigned int *)(*(_QWORD *)v5 + 4 * v30);
        *(_DWORD *)&v32[4 * v22] = (_DWORD)result;
        *(_DWORD *)&v32[4 * v31] = v45;
        return result;
      }
LABEL_54:
      if ( v19 < v28 && v28 < &v19[4 * v22] )
        v28 = (char *)(v23 + v28 - v19);
      goto LABEL_39;
    }
    v23 = 15LL;
    if ( (unsigned int)v22 > 0xF )
    {
      _BitScanReverse(&v24, v22);
      v23 = (unsigned int)((2 << v24) - 1);
      if ( !(2 << v24) )
      {
        if ( (_DWORD)v22 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v23 = 4294967294LL;
      }
    }
    v25 = 4LL * (unsigned int)v23;
    dwFlagsa = *(_BYTE *)(v5 + 16) != 0 ? 8 : 0;
    v26 = GetProcessHeap();
    if ( v19 )
      v27 = HeapReAlloc(v26, dwFlagsa, v19, 4LL * (unsigned int)v23);
    else
      v27 = HeapAlloc(v26, dwFlagsa, 4LL * (unsigned int)v23);
    if ( v27 )
    {
      v20 = v45;
      v21 = 2LL * DWORD2(v6);
      *(_QWORD *)v5 = v27;
      *(_DWORD *)(v5 + 12) = v23;
      goto LABEL_38;
    }
LABEL_53:
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_54;
  }
  v10 = *(_DWORD *)&v9[4 * v8 + 8];
  v11 = (unsigned int)v8 + ((2 * (*(_DWORD *)&v9[4 * v8 + 4] & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v11 == v10 )
    goto LABEL_18;
  for ( i = *(_DWORD *)&v9[4 * v11]; ; i = *(_DWORD *)&v9[4 * i] )
  {
    if ( v9[4 * i + 7] == -3 || (*(_DWORD *)&v9[4 * i + 4] & 0xFFFFFF) != v41[1] )
      goto LABEL_15;
    v13 = v41[1];
    result = (_WORD *)v41[0];
    if ( !v41[1] )
      break;
    v15 = &v9[4 * i + 12 - v41[0]];
    while ( *(_WORD *)((char *)result + (_QWORD)v15) >= *result && *(_WORD *)((char *)result + (_QWORD)v15) <= *result )
    {
      if ( v13 == 1 )
        goto LABEL_17;
      --v13;
      ++result;
    }
LABEL_15:
    if ( i == v10 )
      goto LABEL_18;
  }
LABEL_17:
  if ( !i )
  {
LABEL_18:
    v7 = dwFlags;
    goto LABEL_19;
  }
  return result;
}
