/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18009D2C4
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // r15d
  char v9; // r12
  __int64 v10; // rbx
  char v11; // r12
  int v12; // edi
  int *v13; // rsi
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  size_t v17; // r9
  unsigned int v18; // edi
  int *v19; // r14
  __int64 v20; // rdi
  int *v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  int *v24; // rdx
  char *v25; // rdi
  char *v26; // rdi
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // [rsp+30h] [rbp-48h]
  int v31; // [rsp+34h] [rbp-44h]
  int v32; // [rsp+80h] [rbp+8h]

  v8 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v9 = *((_BYTE *)this + 33);
    v10 = *((_QWORD *)this + 5);
    v11 = v9 & 2;
    v12 = (v11 != 0 ? 2 : 0) + 2 * a3;
    v31 = v12;
    if ( *(_QWORD *)a2 != v10 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v10);
    v13 = *(int **)v10;
    if ( *(_BYTE *)(*(_QWORD *)v10 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    v14 = 2 * v12;
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v14 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v15 = *(_DWORD *)(v10 + 8);
    v30 = *((_DWORD *)a2 + 6);
    v16 = v30;
    v17 = 2LL * v30;
    v32 = v15;
    v18 = v15 + ((v17 + 15) >> 2) + (((unsigned __int64)v14 + 3) >> 2);
    if ( v18 <= v15 )
      std::_Xlength_error("JsonBuilder - too much data");
    v19 = *(int **)v10;
    if ( *(_DWORD *)(v10 + 12) < v18 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v10, v18);
      v16 = v30;
      v15 = v32;
      v17 = 2LL * v30;
      v19 = *(int **)v10;
    }
    *(_DWORD *)(v10 + 8) = v18;
    v20 = v15;
    v19[v15 + 1] &= 0xFF000000;
    v19[v15 + 1] |= v16 & 0xFFFFFF;
    HIBYTE(v19[v15 + 1]) = -11;
    v19[v15] = 0;
    v21 = (int *)*((_QWORD *)a2 + 2);
    if ( v13 != *(int **)v10 && v13 < v21 && v21 < &v13[v15] )
      v21 = (int *)((char *)v21 + *(_QWORD *)v10 - (_QWORD)v13);
    memcpy_0(&v19[v15 + 3], v21, v17);
    v19[v20 + 2] = 2 * v31;
    v22 = *((unsigned int *)a2 + 2);
    v23 = *(unsigned int *)(*(_QWORD *)v10 + 4 * v22 + 8);
    *(_DWORD *)(*(_QWORD *)v10 + 4 * v22 + 8) = v32;
    v24 = *(int **)v10;
    v24[v20] = *(_DWORD *)(*(_QWORD *)v10 + 4 * v23);
    v24[(unsigned int)v23] = v32;
    v25 = (char *)(*(_QWORD *)v10
                 + 4 * v20
                 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v10 + 4 * v20 + 4) & 0xFFFFFF) + 15) >> 2));
    memcpy_0(v25, L"0x", v11 != 0 ? 4 : 0);
    v26 = &v25[v11 != 0 ? 4 : 0];
    if ( a3 )
    {
      do
      {
        v27 = 2 * v8++;
        v28 = (unsigned __int64)*a4 >> 4;
        v29 = *a4++ & 0xF;
        *(_WORD *)&v26[2 * v27] = a0123456789abcd[v28];
        *(_WORD *)&v26[2 * v27 + 2] = a0123456789abcd[v29];
      }
      while ( v8 < a3 );
    }
  }
}
