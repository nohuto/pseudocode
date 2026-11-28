/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180085548
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180089818 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x180087930 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueWide(
        JsonBuilder **this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        char *a4)
{
  unsigned int v4; // r12d
  JsonBuilder *v8; // rbx
  unsigned int v9; // edx
  unsigned __int64 v10; // rdi
  unsigned int v11; // ecx
  __int64 v12; // rbp
  size_t v13; // r8
  unsigned __int64 v14; // rsi
  _DWORD *v15; // r14
  SIZE_T v16; // r14
  HANDLE ProcessHeap; // rax
  _DWORD *v18; // rax
  int v19; // ecx
  char *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // rdx
  unsigned int v24; // [rsp+30h] [rbp-58h]
  void *lpMem; // [rsp+38h] [rbp-50h]
  unsigned int NewCapacity; // [rsp+90h] [rbp+8h]
  int dwFlags; // [rsp+A0h] [rbp+18h]

  v4 = a3 & 0xFFFFFFFE;
  if ( !(*((unsigned __int8 (__fastcall **)(JsonBuilder **, const struct JsonEventReaderBase::FieldInfo *, _QWORD))*this
         + 7))(
          this,
          a2,
          a3 & 0xFFFFFFFE) )
    return;
  v8 = this[5];
  if ( *(JsonBuilder **)a2 != v8 )
    __int2c();
  JsonBuilder::EnsureRootExists(v8);
  v10 = *(_QWORD *)v8;
  if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
    __int2c();
  if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v12 = *((unsigned int *)v8 + 2);
  v24 = *((_DWORD *)a2 + 6);
  v11 = v24;
  v13 = 2LL * v24;
  v14 = (_DWORD)v12 + (unsigned int)((v13 + 15) >> 2) + (unsigned int)(((unsigned __int64)v4 + 3) >> 2);
  if ( (unsigned int)v14 <= (unsigned int)v12 )
    std::_Xlength_error("JsonBuilder - too much data");
  v15 = *(_DWORD **)v8;
  if ( *((_DWORD *)v8 + 3) < (unsigned int)v14 )
  {
    NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v14, v9);
    lpMem = *(void **)v8;
    v16 = 4LL * NewCapacity;
    dwFlags = *((_BYTE *)v8 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMem )
      v18 = HeapReAlloc(ProcessHeap, dwFlags, lpMem, v16);
    else
      v18 = HeapAlloc(ProcessHeap, dwFlags, v16);
    v15 = v18;
    if ( !v18 )
    {
      std::_Xbad_alloc();
      __debugbreak();
      goto LABEL_23;
    }
    v11 = v24;
    v13 = 2LL * v24;
    *(_QWORD *)v8 = v18;
    *((_DWORD *)v8 + 3) = NewCapacity;
  }
  *((_DWORD *)v8 + 2) = v14;
  v19 = v15[v12 + 1] ^ v11;
  v15[v12] = 0;
  v15[v12 + 1] ^= v19 & 0xFFFFFF;
  HIBYTE(v15[v12 + 1]) = -11;
  v14 = *(_QWORD *)v8;
  v20 = (char *)*((_QWORD *)a2 + 2);
  if ( v10 != *(_QWORD *)v8 )
  {
LABEL_23:
    if ( v10 < (unsigned __int64)v20 && (unsigned __int64)v20 < v10 + 4 * v12 )
      v20 += v14 - v10;
  }
  memcpy_0(&v15[v12 + 3], v20, v13);
  v15[v12 + 2] = v4;
  if ( a4 )
  {
    if ( v10 != v14 && v10 < (unsigned __int64)a4 && (unsigned __int64)a4 < v10 + 4 * v12 )
      a4 += v14 - v10;
    memcpy_0(
      (void *)(*(_QWORD *)v8 + 4LL * ((unsigned int)v12 + (unsigned int)((2 * (unsigned __int64)v24 + 15) >> 2))),
      a4,
      v4);
  }
  v21 = *((unsigned int *)a2 + 2);
  v22 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v21 + 8);
  *(_DWORD *)(*(_QWORD *)v8 + 4 * v21 + 8) = v12;
  v23 = *(_QWORD *)v8;
  *(_DWORD *)(v23 + 4 * v12) = *(_DWORD *)(*(_QWORD *)v8 + 4 * v22);
  *(_DWORD *)(v23 + 4LL * (unsigned int)v22) = v12;
}
