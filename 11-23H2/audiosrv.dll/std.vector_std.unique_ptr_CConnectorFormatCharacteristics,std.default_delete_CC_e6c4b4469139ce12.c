/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@std@@@?$vector@V?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@1@QEAV21@$$QEAV21@@Z
 * Callers:
 *     ?AddConnectorFormat@CConnectorProcessingModeCharacteristics@@QEAAJPEBUtWAVEFORMATEX@@IIIII@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@std@@V?$allocator@V?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@UCConnectorFormatCharacteristics@@U?$default_delete@UCConnectorFormatCharacteristics@@@std@@@std@@@0@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::vector<std::unique_ptr<CConnectorFormatCharacteristics>>::_Emplace_reallocate<std::unique_ptr<CConnectorFormatCharacteristics>>(
        __int64 a1,
        void ***a2,
        __int64 *a3)
{
  __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  __int64 v11; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v13; // r12
  __int64 v14; // rax
  void ***v15; // r8
  void ***v16; // rcx
  void ***v17; // rdx
  void **v18; // rax
  void ***v19; // rsi
  void ***v20; // r15
  void **v21; // r14
  void *v22; // rcx
  void *v24; // rcx
  __int64 v25; // [rsp+28h] [rbp-50h]
  unsigned __int64 v26; // [rsp+80h] [rbp+8h] BYREF
  void *v27; // [rsp+88h] [rbp+10h] BYREF
  __int64 v28; // [rsp+98h] [rbp+20h]

  v6 = ((__int64)a2 - *(_QWORD *)a1) >> 3;
  v7 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v25 = v7 + 1;
  v8 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v9 = v8 >> 1;
  if ( v8 > 0x1FFFFFFFFFFFFFFFLL - (v8 >> 1) )
  {
    v26 = 0x1FFFFFFFFFFFFFFFLL;
    v11 = -8LL;
    v28 = -8LL;
LABEL_26:
    v11 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
    v27 = (void *)v11;
    goto LABEL_10;
  }
  v10 = v7 + 1;
  if ( v9 + v8 >= v7 + 1 )
  {
    v10 = v9 + v8;
  }
  if ( v10 > 0x1FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v11 = 8 * v10;
  v28 = 8 * v10;
  v26 = v10;
  if ( 8 * v10 >= 0x1000 )
  {
    goto LABEL_26;
  }
  if ( v11 )
  {
    ProcessHeap = GetProcessHeap();
    v11 = (__int64)HeapAlloc(ProcessHeap, 0, 8 * v10);
    v27 = (void *)v11;
  }
  else
  {
    v27 = 0LL;
  }
  v26 = v10;
LABEL_10:
  v13 = v11 + 8 * v6;
  v14 = *a3;
  *a3 = 0LL;
  *(_QWORD *)v13 = v14;
  v15 = *(void ****)(a1 + 8);
  v16 = *(void ****)a1;
  if ( a2 == v15 )
  {
    v17 = (void ***)v11;
    while ( v16 != v15 )
    {
      v18 = *v16;
      *v16 = 0LL;
      *v17++ = v18;
      ++v16;
    }
  }
  else
  {
    std::_Uninitialized_move<std::unique_ptr<CConnectorFormatCharacteristics> *,std::allocator<std::unique_ptr<CConnectorFormatCharacteristics>>>(
      v16,
      a2,
      (void ***)v11);
    std::_Uninitialized_move<std::unique_ptr<CConnectorFormatCharacteristics> *,std::allocator<std::unique_ptr<CConnectorFormatCharacteristics>>>(
      a2,
      *(void ****)(a1 + 8),
      (void ***)(v13 + 8));
  }
  v19 = *(void ****)a1;
  if ( *(_QWORD *)a1 )
  {
    v20 = *(void ****)(a1 + 8);
    while ( v19 != v20 )
    {
      v21 = *v19;
      if ( *v19 )
      {
        v24 = *v21;
        *v21 = 0LL;
        if ( v24 )
        {
          CoTaskMemFree(v24);
        }
        operator delete(v21);
      }
      ++v19;
    }
    v22 = *(void **)a1;
    v26 = (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL;
    v27 = v22;
    if ( v26 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v27, &v26);
      v22 = v27;
    }
    operator delete(v22);
  }
  *(_QWORD *)a1 = v11;
  *(_QWORD *)(a1 + 8) = v11 + 8 * v25;
  *(_QWORD *)(a1 + 16) = v11 + v28;
  return v13;
}
