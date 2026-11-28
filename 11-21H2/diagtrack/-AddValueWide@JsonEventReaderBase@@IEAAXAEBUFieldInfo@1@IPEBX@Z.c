/*
 * XREFs of ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18009B874
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180047E70 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueWide(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int a3,
        int *a4)
{
  unsigned int v4; // r13d
  __int64 v8; // rdi
  int *v9; // rbx
  unsigned int v10; // ecx
  __int64 v11; // rbp
  size_t v12; // r8
  unsigned int v13; // esi
  int *v14; // r12
  int *v15; // rsi
  int *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  int *v19; // rdx
  unsigned int v20; // [rsp+90h] [rbp+18h]

  v4 = a3 & 0xFFFFFFFE;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         a3 & 0xFFFFFFFE) )
  {
    v8 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)a2 != v8 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v8);
    v9 = *(int **)v8;
    if ( *(_BYTE *)(*(_QWORD *)v8 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v4 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v11 = *(unsigned int *)(v8 + 8);
    v20 = *((_DWORD *)a2 + 6);
    v10 = v20;
    v12 = 2LL * v20;
    v13 = v11 + ((v12 + 15) >> 2) + (((unsigned __int64)v4 + 3) >> 2);
    if ( v13 <= (unsigned int)v11 )
      std::_Xlength_error("JsonBuilder - too much data");
    v14 = *(int **)v8;
    if ( *(_DWORD *)(v8 + 12) < v13 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v8, v13);
      v10 = v20;
      v12 = 2LL * v20;
      v14 = *(int **)v8;
    }
    *(_DWORD *)(v8 + 8) = v13;
    v14[v11 + 1] &= 0xFF000000;
    v14[v11 + 1] |= v10 & 0xFFFFFF;
    v14[v11] = 0;
    HIBYTE(v14[v11 + 1]) = -11;
    v15 = *(int **)v8;
    v16 = (int *)*((_QWORD *)a2 + 2);
    if ( v9 != *(int **)v8 && v9 < v16 && v16 < &v9[v11] )
      v16 = (int *)((char *)v16 + (char *)v15 - (char *)v9);
    memcpy_0(&v14[v11 + 3], v16, v12);
    v14[v11 + 2] = v4;
    if ( a4 )
    {
      if ( v9 != v15 && v9 < a4 && a4 < &v9[v11] )
        a4 = (int *)((char *)a4 + (char *)v15 - (char *)v9);
      memcpy_0(
        (void *)(*(_QWORD *)v8 + 4LL * ((unsigned int)v11 + (unsigned int)((2 * (unsigned __int64)v20 + 15) >> 2))),
        a4,
        v4);
    }
    v17 = *((unsigned int *)a2 + 2);
    v18 = *(unsigned int *)(*(_QWORD *)v8 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v8 + 4 * v17 + 8) = v11;
    v19 = *(int **)v8;
    v19[v11] = *(_DWORD *)(*(_QWORD *)v8 + 4 * v18);
    v19[(unsigned int)v18] = v11;
  }
}
