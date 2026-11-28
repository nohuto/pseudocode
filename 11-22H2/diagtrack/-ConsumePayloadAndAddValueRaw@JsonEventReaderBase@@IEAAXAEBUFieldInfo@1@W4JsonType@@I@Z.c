/*
 * XREFs of ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x18008C1C0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008D218 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x18008B320 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  char *v4; // r13
  char *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // r15
  char *v10; // r14
  __int64 result; // rax
  char **v12; // rbx
  char *v13; // r12
  SIZE_T v14; // rbp
  unsigned int v15; // ecx
  __int64 v16; // rdx
  size_t v17; // r8
  unsigned int v18; // ecx
  __int64 v19; // rax
  HANDLE v20; // rax
  char *v21; // rax
  __int64 v22; // rcx
  int v23; // ebp
  char *v24; // rdx
  _DWORD *v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int *v28; // rcx
  HANDLE ProcessHeap; // rax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rcx
  char *v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  unsigned int v36; // [rsp+30h] [rbp-58h]
  __int64 dwBytes; // [rsp+38h] [rbp-50h]
  size_t v38; // [rsp+48h] [rbp-40h]
  __int64 dwFlags; // [rsp+90h] [rbp+8h]
  int v41; // [rsp+A8h] [rbp+20h]
  unsigned int NewCapacity; // [rsp+A8h] [rbp+20h]

  v6 = (char *)a4;
  v7 = *(unsigned int *)(a1 + 60);
  v8 = a3;
  v10 = *(char **)(a1 + 64);
  if ( (unsigned int)v7 < a4 )
  {
    *(_QWORD *)(a1 + 56) = 13LL;
    *(_QWORD *)(a1 + 64) = &v10[v7];
    return (*(__int64 (**)(__int64, __int64, __int64, const wchar_t *, ...))(*(_QWORD *)a1 + 8LL))(
             a1,
             a2,
             a2 + 16,
             L"[ERROR:ConsumePayload(%u)]",
             a4);
  }
  result = (__int64)&v10[a4];
  *(_QWORD *)(a1 + 64) = result;
  *(_DWORD *)(a1 + 60) = v7 - a4;
  if ( v10 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)a1 + 56LL))(a1, a2, a4, v10);
    if ( (_BYTE)result )
    {
      v12 = *(char ***)(a1 + 40);
      if ( *(char ***)a2 != v12 )
        __int2c();
      if ( !*((_DWORD *)v12 + 2) )
      {
        if ( *((_DWORD *)v12 + 3) < 5u )
        {
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(5u);
          v14 = 4LL * NewCapacity;
          dwFlags = (__int64)*v12;
          v13 = *((_BYTE *)v12 + 16) != 0 ? (char *)8 : 0LL;
          ProcessHeap = GetProcessHeap();
          if ( dwFlags )
            v30 = (char *)HeapReAlloc(ProcessHeap, (DWORD)v13, (LPVOID)dwFlags, v14);
          else
            v30 = (char *)HeapAlloc(ProcessHeap, (DWORD)v13, v14);
          if ( !v30 )
            goto LABEL_41;
          *v12 = v30;
          *((_DWORD *)v12 + 3) = NewCapacity;
        }
        *((_DWORD *)v12 + 2) = 5;
        v31 = *v12;
        *((_DWORD *)v31 + 1) &= 0xFF000000;
        v31[7] = -1;
        *(_DWORD *)v31 = 0;
        *((_DWORD *)v31 + 2) = 3;
        v32 = *v12;
        LODWORD(v31) = *(_DWORD *)*v12;
        *((_DWORD *)v32 + 4) &= 0xFF000000;
        v32[19] = -3;
        *((_DWORD *)v32 + 3) = (_DWORD)v31;
        *(_DWORD *)v32 = 3;
      }
      v13 = *v12;
      if ( (unsigned __int8)(*v12)[4 * *(unsigned int *)(a2 + 8) + 7] < 0xFEu )
        __int2c();
      v14 = *(_QWORD *)(a2 + 24);
      if ( v14 > 0xFFFFFF )
        std::_Xlength_error("JsonBuilder - cchName too large");
      if ( (unsigned int)v6 > 0xF0000000 )
        std::_Xlength_error("JsonBuilder - cbValue too large");
      v15 = *((_DWORD *)v12 + 2);
      v16 = 8LL;
      if ( (unsigned int)v8 < 0xFE )
        v16 = (unsigned int)v6;
      v36 = *((_DWORD *)v12 + 2);
      v38 = v16;
      v17 = 2LL * (unsigned int)v14;
      v8 = v15 + (unsigned int)((v17 + 15) >> 2);
      v6 = (char *)((unsigned int)v8 + (unsigned int)((unsigned __int64)(v16 + 3) >> 2));
      if ( (unsigned int)v6 <= v15 )
        std::_Xlength_error("JsonBuilder - too much data");
      if ( *((_DWORD *)v12 + 3) >= (unsigned int)v6 )
      {
LABEL_25:
        *((_DWORD *)v12 + 2) = (_DWORD)v6;
        v22 = 4LL * v15;
        v6 = &(*v12)[v22];
        dwFlags = v22;
        v23 = (*((_DWORD *)v6 + 1) ^ v14) & 0xFFFFFF;
        *(_DWORD *)v6 = 0;
        *((_DWORD *)v6 + 1) ^= v23;
        LODWORD(v14) = a3;
        v6[7] = a3;
        v4 = *v12;
        v24 = *(char **)(a2 + 16);
        if ( v13 == *v12 )
        {
LABEL_26:
          memcpy_0(v6 + 12, v24, v17);
          if ( (unsigned int)v14 >= 0xFE )
          {
            *((_DWORD *)v6 + 2) = v8;
            v33 = *v12;
            v25 = (_DWORD *)dwFlags;
            v34 = *(_DWORD *)*v12;
            v35 = (__int64)&(*v12)[4 * v8];
            *(_DWORD *)(v35 + 4) &= 0xFF000000;
            *(_BYTE *)(v35 + 7) = -3;
            *(_DWORD *)v35 = v34;
            *(_DWORD *)v33 = v8;
          }
          else
          {
            *((_DWORD *)v6 + 2) = v38;
            v25 = (_DWORD *)dwFlags;
            if ( v13 != v4 && v13 < v10 && v10 < &v13[dwFlags] )
              v10 = &v4[v10 - v13];
            memcpy_0(&(*v12)[4 * v8], v10, v38);
          }
          v26 = *(unsigned int *)(a2 + 8);
          v27 = *(unsigned int *)&(*v12)[4 * v26 + 8];
          *(_DWORD *)&(*v12)[4 * v26 + 8] = v36;
          result = *(unsigned int *)&(*v12)[4 * v27];
          v28 = (unsigned int *)&(*v12)[4 * v27];
          *(_DWORD *)((char *)v25 + (_QWORD)*v12) = result;
          *v28 = v36;
          return result;
        }
LABEL_42:
        if ( v13 < v24 && v24 < &v13[v22] )
          v24 += v4 - v13;
        goto LABEL_26;
      }
      if ( (unsigned int)v6 <= 0xF )
      {
        v19 = 15LL;
      }
      else
      {
        _BitScanReverse(&v18, (unsigned int)v6);
        v19 = (unsigned int)((2 << v18) - 1);
        v41 = (2 << v18) - 1;
        if ( 2 << v18 )
          goto LABEL_21;
        if ( (_DWORD)v6 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v19 = 4294967294LL;
      }
      v41 = v19;
LABEL_21:
      dwBytes = 4 * v19;
      LODWORD(dwFlags) = *((_BYTE *)v12 + 16) != 0 ? 8 : 0;
      v20 = GetProcessHeap();
      if ( v13 )
        v21 = (char *)HeapReAlloc(v20, dwFlags, v13, dwBytes);
      else
        v21 = (char *)HeapAlloc(v20, dwFlags, dwBytes);
      if ( v21 )
      {
        v15 = v36;
        v17 = 2LL * (unsigned int)v14;
        *v12 = v21;
        *((_DWORD *)v12 + 3) = v41;
        goto LABEL_25;
      }
LABEL_41:
      std::_Xbad_alloc();
      __debugbreak();
      goto LABEL_42;
    }
  }
  return result;
}
