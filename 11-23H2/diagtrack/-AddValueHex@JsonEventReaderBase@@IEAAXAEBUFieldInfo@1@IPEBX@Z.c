/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180084160
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180089818 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  unsigned int v7; // r14d
  char v8; // r13
  unsigned int *v9; // rbx
  char v10; // r13
  int v11; // edi
  unsigned __int64 v12; // r15
  unsigned int v13; // ecx
  __int64 v14; // r12
  __int64 v15; // rbp
  size_t v16; // r8
  unsigned int v17; // edi
  __int64 v18; // rdi
  unsigned __int64 v19; // r12
  int v20; // ebp
  char *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  char *v25; // rdi
  char *v26; // rdi
  unsigned __int8 *v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // [rsp+80h] [rbp+8h]

  v7 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v8 = *((_BYTE *)this + 33);
    v9 = (unsigned int *)*((_QWORD *)this + 5);
    v10 = v8 & 2;
    v11 = (v10 != 0 ? 2 : 0) + 2 * a3;
    v31 = v11;
    if ( *(unsigned int **)a2 != v9 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v9);
    v12 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    v13 = 2 * v11;
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v13 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v14 = v9[2];
    v15 = *((unsigned int *)a2 + 6);
    v16 = 2 * v15;
    v17 = v14 + ((unsigned __int64)(2 * v15 + 15) >> 2) + (((unsigned __int64)v13 + 3) >> 2);
    if ( v17 <= (unsigned int)v14 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v9[3] < v17 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v9, v17);
      v16 = 2 * v15;
    }
    v9[2] = v17;
    v18 = v14;
    v19 = *(_QWORD *)v9;
    v20 = (*(_DWORD *)(*(_QWORD *)v9 + 4 * v18 + 4) ^ v15) & 0xFFFFFF;
    *(_DWORD *)(v19 + 4 * v18) = 0;
    *(_DWORD *)(v19 + 4 * v18 + 4) ^= v20;
    *(_BYTE *)(v19 + 4 * v18 + 7) = -11;
    v21 = (char *)*((_QWORD *)a2 + 2);
    if ( v12 != *(_QWORD *)v9 && v12 < (unsigned __int64)v21 && (unsigned __int64)v21 < v12 + 4 * v18 )
      v21 += *(_QWORD *)v9 - v12;
    memcpy_0((void *)(v19 + 12 + 4 * v18), v21, v16);
    *(_DWORD *)(v19 + 4 * v18 + 8) = 2 * v31;
    v22 = *((unsigned int *)a2 + 2);
    v23 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v22 + 8);
    *(_DWORD *)(*(_QWORD *)v9 + 4 * v22 + 8) = v18;
    v24 = *(_QWORD *)v9;
    *(_DWORD *)(v24 + 4 * v18) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v23);
    *(_DWORD *)(v24 + 4LL * (unsigned int)v23) = v18;
    v25 = (char *)(*(_QWORD *)v9
                 + 4 * v18
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v9 + 4 * v18 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v25, L"0x", v10 != 0 ? 4 : 0);
    v26 = &v25[v10 != 0 ? 4 : 0];
    if ( a3 )
    {
      v27 = a4;
      do
      {
        v28 = 2 * v7++;
        v29 = (unsigned __int64)*v27 >> 4;
        v30 = *v27++ & 0xF;
        *(_WORD *)&v26[2 * v28] = a0123456789abcd[v29];
        *(_WORD *)&v26[2 * v28 + 2] = a0123456789abcd[v30];
      }
      while ( v7 < a3 );
    }
  }
}
