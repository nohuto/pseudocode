/*
 * XREFs of ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180049FF4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18004A180 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPopSample(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // r14
  unsigned __int64 v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // ebp
  unsigned __int64 v8; // r9
  const wchar_t *v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 *v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 result; // rax
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  if ( *(double *)(a1 + 280) != 100.0 )
  {
    v3 = a1 + 8;
    v16 = *(_QWORD *)(a1 + 280);
    if ( *(_QWORD *)a2 != a1 + 8 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 8));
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
    v8 = *(_QWORD *)v3;
    v9 = L"popSample";
    *(_DWORD *)(v8 + 4 * v6 + 4) &= 0xFF000009;
    *(_DWORD *)(v8 + 4 * v6 + 4) |= 9u;
    *(_DWORD *)(v8 + 4 * v6) = 0;
    *(_BYTE *)(v8 + 4 * v6 + 7) = -8;
    v10 = *(_QWORD *)v3;
    if ( v5 != *(_QWORD *)v3 && v5 < (unsigned __int64)L"popSample" && (unsigned __int64)L"popSample" < v5 + 4 * v6 )
      v9 = (wchar_t *)((char *)L"popSample" + v10 - v5);
    *(_OWORD *)(v8 + 4 * v6 + 12) = *(_OWORD *)v9;
    *(_WORD *)(v8 + 4 * v6 + 28) = v9[8];
    *(_DWORD *)(v8 + 4 * v6 + 8) = 8;
    v11 = &v16;
    if ( v5 != v10 && v5 < (unsigned __int64)&v16 && (unsigned __int64)&v16 < v5 + 4 * v6 )
      v11 = (__int64 *)((char *)&v16 + v10 - v5);
    *(_QWORD *)(*(_QWORD *)v3 + 4LL * (unsigned int)(v6 + 8)) = *v11;
    v12 = *(unsigned int *)(*(_QWORD *)v3 + 4 * v4 + 8);
    *(_DWORD *)(*(_QWORD *)v3 + 4 * v4 + 8) = v6;
    v13 = (unsigned int)v12;
    v14 = *(_QWORD *)v3;
    result = *(unsigned int *)(*(_QWORD *)v3 + 4 * v12);
    *(_DWORD *)(v14 + 4 * v6) = result;
    *(_DWORD *)(v14 + 4 * v13) = v6;
  }
  return result;
}
