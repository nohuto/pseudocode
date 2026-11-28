/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x180047640
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800475F0 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned int v7; // r12d
  char *v9; // rbp
  __int64 result; // rax
  char **v11; // rbx
  char *v12; // r15
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  size_t v15; // r9
  __int64 v16; // r13
  char *v17; // rcx
  __int64 v18; // r12
  char *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  char *v22; // rcx
  HANDLE ProcessHeap; // rax
  char *v24; // rax
  char *v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  char *v28; // rax
  char *v29; // rcx
  char *dwBytes; // [rsp+30h] [rbp-58h]
  __int64 dwBytesa; // [rsp+30h] [rbp-58h]
  char *lpMem; // [rsp+38h] [rbp-50h]
  size_t Size; // [rsp+48h] [rbp-40h]
  char *v34; // [rsp+90h] [rbp+8h]
  unsigned int NewCapacity; // [rsp+90h] [rbp+8h]
  int dwFlags; // [rsp+A8h] [rbp+20h]

  LODWORD(v5) = a4;
  v6 = *(unsigned int *)(a1 + 60);
  v7 = a3;
  v9 = *(char **)(a1 + 64);
  if ( (unsigned int)v6 < a4 )
  {
    *(_QWORD *)(a1 + 56) = 13LL;
    *(_QWORD *)(a1 + 64) = &v9[v6];
    return (*(__int64 (**)(__int64, __int64, __int64, const wchar_t *, ...))(*(_QWORD *)a1 + 8LL))(
             a1,
             a2,
             a2 + 16,
             L"[ERROR:ConsumePayload(%u)]",
             a4);
  }
  else
  {
    result = (__int64)&v9[a4];
    *(_QWORD *)(a1 + 64) = result;
    *(_DWORD *)(a1 + 60) = v6 - a4;
    if ( v9 )
    {
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)a1 + 56LL))(a1, a2, a4, v9);
      if ( (_BYTE)result )
      {
        v11 = *(char ***)(a1 + 40);
        if ( *(char ***)a2 != v11 )
          goto LABEL_37;
        while ( 1 )
        {
          if ( !*((_DWORD *)v11 + 2) )
          {
            if ( *((_DWORD *)v11 + 3) < 5u )
              JsonInternal::PodVector<unsigned int>::GrowTo(v11, 5LL);
            *((_DWORD *)v11 + 2) = 5;
            v28 = *v11;
            *((_DWORD *)v28 + 1) &= 0xFF000000;
            v28[7] = -1;
            *(_DWORD *)v28 = 0;
            *((_DWORD *)v28 + 2) = 3;
            v29 = *v11;
            LODWORD(v28) = *(_DWORD *)*v11;
            *((_DWORD *)v29 + 4) &= 0xFF000000;
            v29[19] = -3;
            *((_DWORD *)v29 + 3) = (_DWORD)v28;
            *(_DWORD *)v29 = 3;
          }
          v12 = *v11;
          if ( (unsigned __int8)(*v11)[4 * *(unsigned int *)(a2 + 8) + 7] < 0xFEu )
            __int2c();
          v13 = *(_QWORD *)(a2 + 24);
          if ( v13 > 0xFFFFFF )
            std::_Xlength_error("JsonBuilder - cchName too large");
          if ( (unsigned int)v5 > 0xF0000000 )
            std::_Xlength_error("JsonBuilder - cbValue too large");
          v14 = 8LL;
          if ( v7 < 0xFE )
            v14 = (unsigned int)v5;
          v5 = *((unsigned int *)v11 + 2);
          Size = v14;
          v15 = 2LL * (unsigned int)v13;
          v16 = (unsigned int)v5 + (unsigned int)((v15 + 15) >> 2);
          v7 = v16 + ((unsigned __int64)(v14 + 3) >> 2);
          if ( v7 <= (unsigned int)v5 )
            std::_Xlength_error("JsonBuilder - too much data");
          v17 = *v11;
          dwBytes = *v11;
          if ( *((_DWORD *)v11 + 3) >= v7 )
            break;
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v7);
          dwBytesa = 4LL * NewCapacity;
          lpMem = *v11;
          dwFlags = *((_BYTE *)v11 + 16) != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( lpMem )
            v24 = (char *)HeapReAlloc(ProcessHeap, dwFlags, lpMem, dwBytesa);
          else
            v24 = (char *)HeapAlloc(ProcessHeap, dwFlags, dwBytesa);
          dwBytes = v24;
          v17 = v24;
          if ( v24 )
          {
            v15 = 2LL * (unsigned int)v13;
            *v11 = v24;
            *((_DWORD *)v11 + 3) = NewCapacity;
            break;
          }
          std::_Xbad_alloc();
          __debugbreak();
LABEL_37:
          __int2c();
        }
        *((_DWORD *)v11 + 2) = v7;
        v18 = 4 * v5;
        *(_DWORD *)&v17[v18 + 4] &= 0xFF000000;
        *(_DWORD *)&v17[v18 + 4] |= v13 & 0xFFFFFF;
        v17[v18 + 7] = a3;
        *(_DWORD *)&v17[v18] = 0;
        v19 = *(char **)(a2 + 16);
        v34 = *v11;
        if ( v12 != *v11 && v12 < v19 && v19 < &v12[v18] )
          v19 += *v11 - v12;
        memcpy_0(&v17[v18 + 12], v19, v15);
        if ( a3 >= 0xFE )
        {
          *(_DWORD *)&dwBytes[v18 + 8] = v16;
          v25 = *v11;
          v26 = *(_DWORD *)*v11;
          v27 = (__int64)&(*v11)[4 * v16];
          *(_DWORD *)(v27 + 4) &= 0xFF000000;
          *(_BYTE *)(v27 + 7) = -3;
          *(_DWORD *)v27 = v26;
          *(_DWORD *)v25 = v16;
        }
        else
        {
          *(_DWORD *)&dwBytes[v18 + 8] = Size;
          if ( v12 != v34 && v12 < v9 && v9 < &v12[v18] )
            v9 += v34 - v12;
          memcpy_0(&(*v11)[4 * v16], v9, Size);
        }
        v20 = *(unsigned int *)(a2 + 8);
        v21 = *(unsigned int *)&(*v11)[4 * v20 + 8];
        *(_DWORD *)&(*v11)[4 * v20 + 8] = v5;
        result = *(unsigned int *)&(*v11)[4 * v21];
        v22 = &(*v11)[4 * v21];
        *(_DWORD *)&(*v11)[v18] = result;
        *(_DWORD *)v22 = v5;
      }
    }
  }
  return result;
}
