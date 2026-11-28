/*
 * XREFs of ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x1800852DC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x1800851F0 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPopSample(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // ebp
  const wchar_t *v8; // rdx
  unsigned __int64 v9; // r10
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF

  if ( *(double *)(a1 + 296) != 100.0 )
  {
    v3 = a1 + 16;
    v17 = *(_QWORD *)(a1 + 296);
    if ( *(_QWORD *)a2 != a1 + 16 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 16));
    v4 = *(unsigned int *)(a2 + 8);
    v5 = *(_QWORD *)v3;
    if ( *(_BYTE *)(*(_QWORD *)v3 + 4 * v4 + 7) < 0xFEu )
      __int2c();
    v6 = *(unsigned int *)(v3 + 8);
    v7 = v6 + 10;
    if ( (int)v6 + 10 < (unsigned int)v6 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v3, v7);
    *(_DWORD *)(v3 + 8) = v7;
    v8 = L"popSample";
    v9 = *(_QWORD *)v3;
    v10 = *(_DWORD *)(*(_QWORD *)v3 + 4 * v6 + 4);
    *(_DWORD *)(v9 + 4 * v6) = 0;
    *(_DWORD *)(v9 + 4 * v6 + 4) = v10 & 0xFF000000 | 9;
    *(_BYTE *)(v9 + 4 * v6 + 7) = -8;
    v11 = *(_QWORD *)v3;
    if ( v5 != *(_QWORD *)v3 && v5 < (unsigned __int64)L"popSample" && (unsigned __int64)L"popSample" < v5 + 4 * v6 )
      v8 = (wchar_t *)((char *)L"popSample" + v11 - v5);
    *(_OWORD *)(v9 + 4 * v6 + 12) = *(_OWORD *)v8;
    *(_WORD *)(v9 + 4 * v6 + 28) = v8[8];
    *(_DWORD *)(v9 + 4 * v6 + 8) = 8;
    v12 = &v17;
    if ( v5 != v11 && v5 < (unsigned __int64)&v17 && (unsigned __int64)&v17 < v5 + 4 * v6 )
      v12 = (__int64 *)((char *)&v17 + v11 - v5);
    *(_QWORD *)(*(_QWORD *)v3 + 4LL * (unsigned int)(v6 + 8)) = *v12;
    v13 = *(unsigned int *)(*(_QWORD *)v3 + 4 * v4 + 8);
    *(_DWORD *)(*(_QWORD *)v3 + 4 * v4 + 8) = v6;
    v14 = (unsigned int)v13;
    v15 = *(_QWORD *)v3;
    result = *(unsigned int *)(*(_QWORD *)v3 + 4 * v13);
    *(_DWORD *)(v15 + 4 * v6) = result;
    *(_DWORD *)(v15 + 4 * v14) = v6;
  }
  return result;
}
