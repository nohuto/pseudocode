/*
 * XREFs of ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800D6F14
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180089818 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::AddValueGuid(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        int *a3)
{
  int *v3; // rbp
  __int64 v6; // rbx
  int *v7; // rdi
  unsigned int v8; // ecx
  __int64 v9; // r14
  size_t v10; // r8
  __int64 v11; // r12
  unsigned int v12; // esi
  int *v13; // r13
  int v14; // ecx
  int *v15; // rsi
  int *v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  int *v19; // rdx
  unsigned int v20; // [rsp+80h] [rbp+8h]

  v3 = a3;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, int *))(*(_QWORD *)this + 56LL))(
         this,
         a2,
         16LL,
         a3) )
  {
    v6 = *((_QWORD *)this + 5);
    if ( *(_QWORD *)a2 != v6 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v6);
    v7 = *(int **)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v9 = *(unsigned int *)(v6 + 8);
    v20 = *((_DWORD *)a2 + 6);
    v8 = v20;
    v10 = 2LL * v20;
    v11 = (unsigned int)v9 + (unsigned int)((v10 + 15) >> 2);
    v12 = v11 + 4;
    if ( (int)v11 + 4 <= (unsigned int)v9 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v6 + 12) < v12 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v6, v12);
      v8 = v20;
      v10 = 2LL * v20;
    }
    *(_DWORD *)(v6 + 8) = v12;
    v13 = *(int **)v6;
    v14 = *(_DWORD *)(*(_QWORD *)v6 + 4 * v9 + 4) ^ v8;
    v13[v9] = 0;
    v13[v9 + 1] ^= v14 & 0xFFFFFF;
    HIBYTE(v13[v9 + 1]) = -5;
    v15 = *(int **)v6;
    v16 = (int *)*((_QWORD *)a2 + 2);
    if ( v7 != *(int **)v6 && v7 < v16 && v16 < &v7[v9] )
      v16 = (int *)((char *)v16 + (char *)v15 - (char *)v7);
    memcpy_0(&v13[v9 + 3], v16, v10);
    v13[v9 + 2] = 16;
    if ( v3 )
    {
      if ( v7 != v15 && v7 < v3 && v3 < &v7[v9] )
        v3 = (int *)((char *)v3 + (char *)v15 - (char *)v7);
      *(_OWORD *)(*(_QWORD *)v6 + 4 * v11) = *(_OWORD *)v3;
    }
    v17 = *((unsigned int *)a2 + 2);
    v18 = *(unsigned int *)(*(_QWORD *)v6 + 4 * v17 + 8);
    *(_DWORD *)(*(_QWORD *)v6 + 4 * v17 + 8) = v9;
    v19 = *(int **)v6;
    v19[v9] = *(_DWORD *)(*(_QWORD *)v6 + 4 * v18);
    v19[(unsigned int)v18] = v9;
  }
}
