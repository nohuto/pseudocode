/*
 * XREFs of ??0?$DoublyLinkedList@VDMMVIDPNTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGET@@@@@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0DMMVIDPNTARGETSET@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0DMMVIDPNTARGET@@IEAA@AEBV0@@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DoublyLinkedList<DMMVIDPNTARGET,DoubleLinkedListElementDeleter<DMMVIDPNTARGET>>::DoublyLinkedList<DMMVIDPNTARGET,DoubleLinkedListElementDeleter<DMMVIDPNTARGET>>(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbp
  const struct DMMVIDPNTARGET *v6; // rbp
  DMMVIDPNTARGET *Pool2; // rax
  DMMVIDPNTARGET *v8; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8

  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)a1 = &DoublyLinkedList<DMMVIDPNTARGET,DoubleLinkedListElementDeleter<DMMVIDPNTARGET>>::`vftable';
  *(_DWORD *)(a1 + 8) = 0;
  if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a2)(a2) || !*(_QWORD *)(a2 + 16) || !*(_QWORD *)(a2 + 24) )
  {
    WdLogSingleEntry1(1LL, 155LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v16, v15, v17, 0LL, 2, -1, L"i_rList.IsValid()", 155, 0, 0, 0, 0);
      }
    }
  }
  v4 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  *(_QWORD *)(a1 + 32) = 0LL;
  v5 = *(_QWORD *)(a2 + 16);
  if ( v5 == a2 + 16 || (v6 = (const struct DMMVIDPNTARGET *)(v5 - 8)) == 0LL )
  {
LABEL_19:
    if ( *(_QWORD *)(a1 + 32) != *(_QWORD *)(a2 + 32) )
    {
      WdLogSingleEntry1(1LL, 186LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v22,
            v21,
            v23,
            0LL,
            2,
            -1,
            L"this->GetNumElements() == i_rList.GetNumElements()",
            186,
            0,
            0,
            0,
            0);
        }
      }
    }
    *(_DWORD *)(a1 + 40) = 2;
  }
  else
  {
    while ( 1 )
    {
      Pool2 = (DMMVIDPNTARGET *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'KgxD');
      if ( !Pool2 )
      {
        break;
      }
      v8 = DMMVIDPNTARGET::DMMVIDPNTARGET(Pool2, v6);
      if ( !v8 )
      {
        break;
      }
      if ( (_QWORD *)*v4 == v4 || (v9 = *v4 - 8LL, *v4 == 8LL) )
      {
LABEL_14:
        v11 = *(_QWORD **)(a1 + 24);
        v12 = (_QWORD *)((char *)v8 + 8);
        if ( (_QWORD *)*v11 != v4 )
        {
          __fastfail(3u);
        }
        *v12 = v4;
        v12[1] = v11;
        *v11 = v12;
        *(_QWORD *)(a1 + 24) = v12;
        ++*(_QWORD *)(a1 + 32);
      }
      else
      {
        while ( (DMMVIDPNTARGET *)v9 != v8 )
        {
          v10 = *(_QWORD **)(v9 + 8);
          v9 = (__int64)(v10 - 1);
          if ( v10 == v4 )
          {
            v9 = 0LL;
          }
          if ( !v9 )
          {
            goto LABEL_14;
          }
        }
      }
      v13 = *((_QWORD *)v6 + 1);
      v6 = (const struct DMMVIDPNTARGET *)(v13 - 8);
      if ( v13 == a2 + 16 )
      {
        v6 = 0LL;
      }
      if ( !v6 )
      {
        goto LABEL_19;
      }
    }
    WdLogSingleEntry1(6LL, 172LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v19,
        v18,
        v20,
        0LL,
        1,
        -1,
        L"Failed to allocate memory for doubly linked list element",
        172,
        0,
        0,
        0,
        0);
    }
    *(_DWORD *)(a1 + 8) = -1073741801;
  }
  return a1;
}
