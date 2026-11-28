/*
 * XREFs of ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18008B300
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180089818 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E2D90 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::AddValueRaw(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char *Src)
{
  __int64 v5; // r12
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 result; // rax
  unsigned __int64 *v11; // rbx
  __int64 v12; // r13
  char *v13; // r15
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  size_t v16; // r8
  unsigned int v17; // ecx
  HANDLE v18; // rax
  _DWORD *v19; // rax
  int v20; // esi
  char *v21; // rcx
  char *v22; // rdx
  char *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  _DWORD *v26; // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v28; // rax
  unsigned __int64 v29; // rcx
  int v30; // eax
  _DWORD *v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  __int64 dwBytes; // [rsp+30h] [rbp-58h]
  size_t v35; // [rsp+40h] [rbp-48h]
  char *dwFlags; // [rsp+90h] [rbp+8h]

  LODWORD(v6) = a4;
  v7 = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, char *))(*a1 + 56LL))(a1, a2, a4, Src);
  if ( !(_BYTE)result )
    return result;
  v11 = (unsigned __int64 *)a1[5];
  if ( *(unsigned __int64 **)a2 != v11 )
    __int2c();
  v12 = 15LL;
  if ( !*((_DWORD *)v11 + 2) )
  {
    v14 = *v11;
    if ( *((_DWORD *)v11 + 3) < 5u )
    {
      v13 = *((_BYTE *)v11 + 16) != 0 ? (char *)8 : 0LL;
      ProcessHeap = GetProcessHeap();
      if ( v14 )
        v28 = HeapReAlloc(ProcessHeap, (DWORD)v13, (LPVOID)v14, 0x3CuLL);
      else
        v28 = HeapAlloc(ProcessHeap, (DWORD)v13, 0x3CuLL);
      v14 = (unsigned __int64)v28;
      if ( !v28 )
        goto LABEL_38;
      *v11 = (unsigned __int64)v28;
      *((_DWORD *)v11 + 3) = 15;
    }
    *((_DWORD *)v11 + 2) = 5;
    *(_DWORD *)(v14 + 4) &= 0xFF000000;
    *(_BYTE *)(v14 + 7) = -1;
    *(_DWORD *)v14 = 0;
    *(_DWORD *)(v14 + 8) = 3;
    v29 = *v11;
    v30 = *(_DWORD *)*v11;
    *(_DWORD *)(v29 + 16) &= 0xFF000000;
    *(_BYTE *)(v29 + 19) = -3;
    *(_DWORD *)(v29 + 12) = v30;
    *(_DWORD *)v29 = 3;
  }
  v13 = (char *)*v11;
  if ( *(_BYTE *)(*v11 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
    __int2c();
  v14 = *(_QWORD *)(a2 + 24);
  if ( v14 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( (unsigned int)v6 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v15 = 8LL;
  if ( (unsigned int)v7 < 0xFE )
    v15 = (unsigned int)v6;
  v6 = *((unsigned int *)v11 + 2);
  v35 = v15;
  v16 = 2LL * (unsigned int)v14;
  v5 = (unsigned int)v6 + (unsigned int)((v16 + 15) >> 2);
  v7 = (unsigned int)v5 + (unsigned int)((unsigned __int64)(v15 + 3) >> 2);
  if ( (unsigned int)v7 <= (unsigned int)v6 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v11 + 3) < (unsigned int)v7 )
  {
    if ( (unsigned int)v7 > 0xF )
    {
      _BitScanReverse(&v17, v7);
      v12 = (unsigned int)((2 << v17) - 1);
      if ( !(2 << v17) )
      {
        if ( (_DWORD)v7 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v12 = 4294967294LL;
      }
    }
    dwBytes = 4LL * (unsigned int)v12;
    LODWORD(dwFlags) = *((_BYTE *)v11 + 16) != 0 ? 8 : 0;
    v18 = GetProcessHeap();
    if ( v13 )
      v19 = HeapReAlloc(v18, (DWORD)dwFlags, v13, dwBytes);
    else
      v19 = HeapAlloc(v18, (DWORD)dwFlags, dwBytes);
    if ( v19 )
    {
      v16 = 2LL * (unsigned int)v14;
      *v11 = (unsigned __int64)v19;
      *((_DWORD *)v11 + 3) = v12;
      goto LABEL_21;
    }
LABEL_38:
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_39;
  }
LABEL_21:
  *((_DWORD *)v11 + 2) = v7;
  v12 = 4 * v6;
  v7 = 4 * v6 + *v11;
  v20 = (*(_DWORD *)(v7 + 4) ^ v14) & 0xFFFFFF;
  *(_DWORD *)v7 = 0;
  *(_DWORD *)(v7 + 4) ^= v20;
  LODWORD(v14) = a3;
  *(_BYTE *)(v7 + 7) = a3;
  v21 = (char *)*v11;
  v22 = *(char **)(a2 + 16);
  dwFlags = (char *)*v11;
  if ( v13 != (char *)*v11 )
  {
LABEL_39:
    if ( v13 < v22 && v22 < &v13[v12] )
      v22 += v21 - v13;
  }
  memcpy_0((void *)(v7 + 12), v22, v16);
  if ( (unsigned int)v14 >= 0xFE )
  {
    *(_DWORD *)(v7 + 8) = v5;
    v31 = (_DWORD *)*v11;
    v32 = *(_DWORD *)*v11;
    v33 = *v11 + 4 * v5;
    *(_DWORD *)(v33 + 4) &= 0xFF000000;
    *(_BYTE *)(v33 + 7) = -3;
    *(_DWORD *)v33 = v32;
    *v31 = v5;
  }
  else
  {
    v23 = Src;
    *(_DWORD *)(v7 + 8) = v35;
    if ( Src )
    {
      if ( v13 != dwFlags && v13 < Src && Src < &v13[v12] )
        v23 = &Src[dwFlags - v13];
      memcpy_0((void *)(*v11 + 4 * v5), v23, v35);
    }
  }
  v24 = *(unsigned int *)(a2 + 8);
  v25 = *(unsigned int *)(*v11 + 4 * v24 + 8);
  *(_DWORD *)(*v11 + 4 * v24 + 8) = v6;
  result = *(unsigned int *)(*v11 + 4 * v25);
  v26 = (_DWORD *)(*v11 + 4 * v25);
  *(_DWORD *)(*v11 + v12) = result;
  *v26 = v6;
  return result;
}
