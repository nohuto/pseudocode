/*
 * XREFs of ?Insert@RtlNameValueArray@@QEAAJPEBG00_K@Z @ 0x180067B3C
 * Callers:
 *     ?PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z @ 0x180068AF0 (-PiiFilterpAddItemSorted@@YAJPEAU_PII_FILTER@@PEAG1@Z.c)
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z @ 0x180068F34 (-PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 */

__int64 __fastcall RtlNameValueArray::Insert(
        RtlNameValueArray *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int64 a5)
{
  __int64 v5; // r14
  __int64 v7; // rsi
  unsigned int v8; // ebx
  rsize_t v11; // rsi
  rsize_t v12; // r14
  wchar_t *Heap; // rax
  wchar_t *v14; // r13
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  wchar_t **v19; // rsi
  unsigned __int64 v20; // rax
  void *v21; // r9
  unsigned __int64 v22; // rcx
  unsigned __int64 v24; // rdx
  wchar_t **v25; // rcx
  __int64 v26; // rsi
  unsigned __int64 v27; // rsi
  unsigned __int128 v28; // rax
  size_t v29; // r15
  void *v30; // r8
  PVOID v31; // rcx
  PVOID v32; // rax
  PVOID v33; // rbp
  unsigned __int64 v34; // r14
  __int64 v35; // rsi
  unsigned __int64 v36; // rsi
  unsigned __int128 v37; // rax
  size_t v38; // r14
  void *v39; // r8
  PVOID v40; // rcx
  PVOID v41; // rax
  PVOID v42; // rbp

  v5 = -1LL;
  v7 = -1LL;
  v8 = 0;
  do
    ++v7;
  while ( a3[v7] );
  v11 = v7 + 1;
  do
    ++v5;
  while ( a4[v5] );
  v12 = v5 + 1;
  Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)this, 0, 2 * (v12 + v11));
  v14 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 2 * (v12 + v11));
    wcscpy_s(v14, v11, a3);
    wcscpy_s(&v14[v11], v12, a4);
    v15 = *((_QWORD *)this + 2);
    v16 = *((_QWORD *)this + 3);
    if ( a5 < v15 )
    {
      if ( v15 < v16 )
      {
LABEL_8:
        v17 = *((_QWORD *)this + 1) * a5;
        if ( is_mul_ok(*((_QWORD *)this + 1), a5) )
        {
          v18 = *((_QWORD *)this + 5);
          v19 = (wchar_t **)(v18 + v17);
          if ( v18 + v17 >= v18 )
          {
            v20 = *((_QWORD *)this + 1) * (a5 + 1);
            if ( is_mul_ok(*((_QWORD *)this + 1), a5 + 1) )
            {
              v21 = (void *)(v18 + v20);
              if ( v18 + v20 >= v18 )
              {
                v22 = *((_QWORD *)this + 2) - a5;
                if ( is_mul_ok(v22, *((_QWORD *)this + 1)) )
                {
                  memmove_0(v21, v19, v22 * *((_QWORD *)this + 1));
                  *v19 = v14;
LABEL_14:
                  ++*((_QWORD *)this + 2);
                  return v8;
                }
              }
            }
          }
        }
        return (unsigned int)-1073741675;
      }
      v34 = v15 + 1;
      if ( v34 > v16 )
      {
        v35 = *((_QWORD *)this + 4) - 1LL;
        if ( v35 + v34 < v34 )
          return (unsigned int)-1073741675;
        v36 = (v35 + v34) & ~v35;
        if ( !is_mul_ok(v16, *((_QWORD *)this + 1)) )
          return (unsigned int)-1073741675;
        v37 = v36 * (unsigned __int128)*((unsigned __int64 *)this + 1);
        v38 = v36 * *((_QWORD *)this + 1);
        if ( !is_mul_ok(v36, *((_QWORD *)this + 1)) )
          return (unsigned int)-1073741675;
        v39 = (void *)*((_QWORD *)this + 5);
        v40 = *(PVOID *)this;
        if ( v39 )
        {
          v42 = RtlReAllocateHeap(v40, DWORD2(v37), v39, v36 * *((_QWORD *)this + 1));
        }
        else
        {
          v41 = RtlAllocateHeap(v40, DWORD2(v37), v36 * *((_QWORD *)this + 1));
          v42 = v41;
          if ( v41 )
            memset_0(v41, 0, v38);
        }
        if ( v42 )
        {
          *((_QWORD *)this + 5) = v42;
          *((_QWORD *)this + 3) = v36;
          goto LABEL_8;
        }
        return (unsigned int)-1073741801;
      }
      return (unsigned int)-1073741811;
    }
    if ( v15 >= v16 )
    {
      v24 = v15 + 1;
      if ( v15 + 1 <= v16 )
        return (unsigned int)-1073741811;
      v26 = *((_QWORD *)this + 4) - 1LL;
      if ( v26 + v24 < v24 )
        return (unsigned int)-1073741675;
      v27 = (v26 + v24) & ~v26;
      if ( !is_mul_ok(v16, *((_QWORD *)this + 1)) )
        return (unsigned int)-1073741675;
      v28 = v27 * (unsigned __int128)*((unsigned __int64 *)this + 1);
      v29 = v27 * *((_QWORD *)this + 1);
      if ( !is_mul_ok(v27, *((_QWORD *)this + 1)) )
        return (unsigned int)-1073741675;
      v30 = (void *)*((_QWORD *)this + 5);
      v31 = *(PVOID *)this;
      if ( v30 )
      {
        v33 = RtlReAllocateHeap(v31, DWORD2(v28), v30, v27 * *((_QWORD *)this + 1));
      }
      else
      {
        v32 = RtlAllocateHeap(v31, DWORD2(v28), v27 * *((_QWORD *)this + 1));
        v33 = v32;
        if ( v32 )
          memset_0(v32, 0, v29);
      }
      if ( !v33 )
        return (unsigned int)-1073741801;
      *((_QWORD *)this + 5) = v33;
      *((_QWORD *)this + 3) = v27;
    }
    if ( is_mul_ok(*((_QWORD *)this + 1), v15) )
    {
      v25 = (wchar_t **)(*((_QWORD *)this + 5) + *((_QWORD *)this + 1) * v15);
      if ( (unsigned __int64)v25 >= *((_QWORD *)this + 5) )
      {
        *v25 = v14;
        goto LABEL_14;
      }
    }
    return (unsigned int)-1073741675;
  }
  return 3221225495LL;
}
