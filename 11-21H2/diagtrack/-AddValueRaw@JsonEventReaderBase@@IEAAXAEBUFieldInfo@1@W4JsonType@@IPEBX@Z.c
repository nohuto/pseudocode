/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18009C5D0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802A74B0 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::AddValueRaw(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char *Src)
{
  __int64 result; // rax
  char **v10; // rbx
  char *v11; // rbp
  unsigned __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r14
  size_t v15; // r8
  __int64 v16; // r12
  unsigned int v17; // r15d
  char *v18; // r13
  __int64 v19; // r15
  char *v20; // rdx
  char *v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  char *v24; // rcx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  SIZE_T v27; // r13
  HANDLE ProcessHeap; // rax
  char *v29; // rax
  char *v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  char *v33; // rax
  char *v34; // rcx
  int dwFlags; // [rsp+30h] [rbp-58h]
  size_t Size; // [rsp+40h] [rbp-48h]
  char *v37; // [rsp+90h] [rbp+8h]
  unsigned int v38; // [rsp+90h] [rbp+8h]

  result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, char *))(*a1 + 56LL))(a1, a2, a4, Src);
  if ( !(_BYTE)result )
    return result;
  v10 = (char **)a1[5];
  if ( *(char ***)a2 != v10 )
    __int2c();
  if ( !*((_DWORD *)v10 + 2) )
  {
    if ( *((_DWORD *)v10 + 3) < 5u )
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, 5LL);
    *((_DWORD *)v10 + 2) = 5;
    v33 = *v10;
    *((_DWORD *)v33 + 1) &= 0xFF000000;
    v33[7] = -1;
    *(_DWORD *)v33 = 0;
    *((_DWORD *)v33 + 2) = 3;
    v34 = *v10;
    LODWORD(v33) = *(_DWORD *)*v10;
    *((_DWORD *)v34 + 4) &= 0xFF000000;
    v34[19] = -3;
    *((_DWORD *)v34 + 3) = (_DWORD)v33;
    *(_DWORD *)v34 = 3;
  }
  v11 = *v10;
  if ( (unsigned __int8)(*v10)[4 * *(unsigned int *)(a2 + 8) + 7] < 0xFEu )
    __int2c();
  v12 = *(_QWORD *)(a2 + 24);
  if ( v12 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v13 = 8LL;
  if ( a3 < 0xFE )
    v13 = a4;
  v14 = *((unsigned int *)v10 + 2);
  Size = v13;
  v15 = 2LL * (unsigned int)v12;
  v16 = (unsigned int)v14 + (unsigned int)((v15 + 15) >> 2);
  v17 = v16 + ((unsigned __int64)(v13 + 3) >> 2);
  if ( v17 <= (unsigned int)v14 )
    std::_Xlength_error("JsonBuilder - too much data");
  v18 = *v10;
  if ( *((_DWORD *)v10 + 3) < v17 )
  {
    if ( v17 <= 0xF )
    {
      v26 = 15;
    }
    else
    {
      _BitScanReverse(&v25, v17);
      v26 = (2 << v25) - 1;
      v38 = v26;
      if ( 2 << v25 )
      {
LABEL_26:
        v27 = 4LL * v26;
        dwFlags = *((_BYTE *)v10 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v11 )
          v29 = (char *)HeapReAlloc(ProcessHeap, dwFlags, v11, v27);
        else
          v29 = (char *)HeapAlloc(ProcessHeap, dwFlags, v27);
        v18 = v29;
        if ( v29 )
        {
          v15 = 2LL * (unsigned int)v12;
          *v10 = v29;
          *((_DWORD *)v10 + 3) = v38;
          goto LABEL_13;
        }
        std::_Xbad_alloc();
        __debugbreak();
LABEL_43:
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      }
      if ( v17 == -1 )
        goto LABEL_43;
      v26 = -2;
    }
    v38 = v26;
    goto LABEL_26;
  }
LABEL_13:
  *((_DWORD *)v10 + 2) = v17;
  v19 = 4 * v14;
  *(_DWORD *)&v18[v19 + 4] &= 0xFF000000;
  *(_DWORD *)&v18[v19 + 4] |= v12 & 0xFFFFFF;
  v18[v19 + 7] = a3;
  *(_DWORD *)&v18[v19] = 0;
  v20 = *(char **)(a2 + 16);
  v37 = *v10;
  if ( v11 != *v10 && v11 < v20 && v20 < &v11[v19] )
    v20 += *v10 - v11;
  memcpy_0(&v18[v19 + 12], v20, v15);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)&v18[v19 + 8] = v16;
    v30 = *v10;
    v31 = *(_DWORD *)*v10;
    v32 = (__int64)&(*v10)[4 * v16];
    *(_DWORD *)(v32 + 4) &= 0xFF000000;
    *(_BYTE *)(v32 + 7) = -3;
    *(_DWORD *)v32 = v31;
    *(_DWORD *)v30 = v16;
  }
  else
  {
    v21 = Src;
    *(_DWORD *)&v18[v19 + 8] = Size;
    if ( Src )
    {
      if ( v11 != v37 && v11 < Src && Src < &v11[v19] )
        v21 = &Src[v37 - v11];
      memcpy_0(&(*v10)[4 * v16], v21, Size);
    }
  }
  v22 = *(unsigned int *)(a2 + 8);
  v23 = *(unsigned int *)&(*v10)[4 * v22 + 8];
  *(_DWORD *)&(*v10)[4 * v22 + 8] = v14;
  result = *(unsigned int *)&(*v10)[4 * v23];
  v24 = &(*v10)[4 * v23];
  *(_DWORD *)&(*v10)[v19] = result;
  *(_DWORD *)v24 = v14;
  return result;
}
