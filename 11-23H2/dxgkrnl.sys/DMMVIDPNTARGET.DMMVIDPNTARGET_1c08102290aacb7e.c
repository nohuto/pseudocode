/*
 * XREFs of ??0DMMVIDPNTARGET@@IEAA@AEBV0@@Z
 * Callers:
 *     ??0?$DoublyLinkedList@VDMMVIDPNTARGET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGET@@@@@@QEAA@AEBV0@@Z
 * Callees:
 *     ??0DMMVIDPNTARGETMODE@@QEAA@AEBV0@@Z
 *     ?FindById@?$IndexedSet@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@I@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall_nop
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DMMVIDPNTARGET *__fastcall DMMVIDPNTARGET::DMMVIDPNTARGET(DMMVIDPNTARGET *this, const struct DMMVIDPNTARGET *a2)
{
  int v2; // eax
  __int64 v5; // rax
  char *Pool2; // rax
  unsigned __int8 (__fastcall ***v7)(_QWORD); // rdi
  unsigned __int8 (__fastcall ***v8)(_QWORD); // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // r13
  _QWORD *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rsi
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rdi
  _QWORD *v20; // rsi
  _QWORD *v21; // rax
  DMMVIDPNTARGETMODE *v22; // rax
  DMMVIDPNTARGETMODE *v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  __int64 v29; // rax
  struct DMMVIDPNTARGETMODE *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  struct DMMVIDPNTARGETMODE *v43; // [rsp+90h] [rbp+8h]

  v2 = *((_DWORD *)a2 + 6);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &SetElement::`vftable';
  *((_DWORD *)this + 6) = v2;
  if ( v2 == -1 )
  {
    WdLogSingleEntry1(1LL, 240LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v32,
          v31,
          v33,
          0LL,
          2,
          -1,
          L"i_Id != D3DDDI_ID_UNINITIALIZED",
          240,
          0,
          0,
          0,
          0);
      }
    }
  }
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)this = &DMMVIDPNTARGET::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNTARGET::`vftable'{for `ContainedBy<DMMVIDPNTARGETSET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNTARGET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGET>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNTARGET::`vftable'{for `NonReferenceCounted'};
  *((_DWORD *)this + 14) = 1833173001;
  *((_DWORD *)this + 18) = 0;
  v5 = *((_QWORD *)a2 + 12);
  *((_QWORD *)this + 12) = v5;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_DWORD *)this + 22) = 1;
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 72));
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'NPdV');
  v7 = (unsigned __int8 (__fastcall ***)(_QWORD))Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 2) = 0;
    *(_QWORD *)Pool2 = &DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`vftable';
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 2) = Pool2 + 16;
    *((_QWORD *)Pool2 + 4) = 0LL;
    *((_DWORD *)Pool2 + 10) = 2;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = (unsigned __int8 (__fastcall ***)(_QWORD))*((_QWORD *)this + 15);
  if ( v7 != v8 && v8 )
  {
    ((void (__fastcall *)(unsigned __int8 (__fastcall ***)(_QWORD), __int64))(*v8)[2])(v8, 1LL);
  }
  *((_QWORD *)this + 15) = v7;
  if ( !v7 )
  {
    goto LABEL_57;
  }
  if ( !(**v7)(v7) )
  {
    WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
    *((_DWORD *)this + 18) = *(_DWORD *)(*((_QWORD *)this + 15) + 8LL);
    return this;
  }
  if ( !*((_QWORD *)a2 + 13) )
  {
    goto LABEL_27;
  }
  v9 = ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
  v10 = v9;
  if ( v9 )
  {
    v11 = *((_QWORD *)a2 + 13);
    v9[1] = 0LL;
    v9[2] = 0LL;
    *v9 = &SetElement::`vftable';
    v9[3] = &Set<DMMVIDEOPRESENTSOURCE>::`vftable';
    *((_DWORD *)v9 + 10) = 0;
    v9[4] = &DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::`vftable';
    *((_DWORD *)v9 + 18) = 1;
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(v11 + 32))(v11 + 32)
      || !*(_QWORD *)(v11 + 48)
      || !*(_QWORD *)(v11 + 56) )
    {
      WdLogSingleEntry1(1LL, 155LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v35, v34, v36, 0LL, 2, -1, L"i_rList.IsValid()", 155, 0, 0, 0, 0);
        }
      }
    }
    v12 = v10 + 6;
    v10[7] = v10 + 6;
    v10[6] = v10 + 6;
    v10[8] = 0LL;
    v13 = *(_QWORD *)(v11 + 48);
    if ( v13 == v11 + 48 || (v43 = (struct DMMVIDPNTARGETMODE *)(v13 - 8), v13 == 8) )
    {
LABEL_15:
      if ( v10[8] != *(_QWORD *)(v11 + 64) )
      {
        WdLogSingleEntry1(1LL, 186LL);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v41,
              v40,
              v42,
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
      *((_DWORD *)v10 + 18) = 2;
    }
    else
    {
      while ( 1 )
      {
        v22 = (DMMVIDPNTARGETMODE *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'KgxD');
        if ( !v22 )
        {
          break;
        }
        v23 = DMMVIDPNTARGETMODE::DMMVIDPNTARGETMODE(v22, v43);
        if ( !v23 )
        {
          break;
        }
        if ( (_QWORD *)*v12 == v12 || (v25 = *v12 - 8LL, *v12 == 8LL) )
        {
LABEL_45:
          v27 = (_QWORD *)v10[7];
          v28 = (_QWORD *)((char *)v23 + 8);
          if ( (_QWORD *)*v27 != v12 )
          {
            __fastfail(3u);
          }
          *v28 = v12;
          *((_QWORD *)v23 + 2) = v27;
          *v27 = v28;
          v10[7] = v28;
          ++v10[8];
        }
        else
        {
          while ( (DMMVIDPNTARGETMODE *)v25 != v23 )
          {
            v26 = *(_QWORD **)(v25 + 8);
            v25 = (__int64)(v26 - 1);
            if ( v26 == v12 )
            {
              v25 = 0LL;
            }
            if ( !v25 )
            {
              goto LABEL_45;
            }
          }
        }
        v29 = *(_QWORD *)(v24 + 8);
        v30 = (struct DMMVIDPNTARGETMODE *)(v29 - 8);
        if ( v29 == v11 + 48 )
        {
          v30 = 0LL;
        }
        v43 = v30;
        if ( !v30 )
        {
          goto LABEL_15;
        }
      }
      WdLogSingleEntry1(6LL, 172LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v38,
          v37,
          v39,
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
      *((_DWORD *)v10 + 10) = -1073741801;
    }
    *((_DWORD *)v10 + 20) = 0;
    v10[3] = &IndexedSet<DMMVIDPNTARGETMODE>::`vftable';
    *((_BYTE *)v10 + 136) = 1;
    v10[11] = &ReferenceCounted::`vftable';
    *((_DWORD *)v10 + 24) = 1;
    v10[14] = 0LL;
    *((_DWORD *)v10 + 32) = 1833173005;
    *v10 = &DMMVIDPNTARGETMODESET::`vftable'{for `SetElement'};
    v10[3] = &DMMVIDPNTARGETMODESET::`vftable'{for `IndexedSet<DMMVIDPNTARGETMODE>'};
    v10[11] = &DMMVIDPNTARGETMODESET::`vftable'{for `ReferenceCounted'};
    v10[13] = &DMMVIDPNTARGETMODESET::`vftable'{for `AggregatedBy<DMMVIDPNTARGET>'};
    v10[15] = &DMMVIDPNTARGETMODESET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGETMODESET>'};
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))v10[4])(v10 + 4) )
    {
      v15 = (_QWORD *)v10[6];
      if ( v15 != v10 + 6 )
      {
        v20 = v15 - 1;
        while ( v20 )
        {
          if ( v20[5] )
          {
            WdLogSingleEntry0(1LL);
          }
          v20[5] = v10;
          v21 = (_QWORD *)v20[1];
          v20 = v21 - 1;
          if ( v21 == v10 + 6 )
          {
            v20 = 0LL;
          }
        }
      }
      v16 = *(_QWORD *)(v11 + 144);
      v10[18] = v16 ? IndexedSet<DMMVIDPNTARGETMODE>::FindById((__int64)(v10 + 3), *(_DWORD *)(v16 + 24)) : 0LL;
    }
    else
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v14) + 24) = *((int *)v10 + 10);
    }
  }
  else
  {
    v10 = 0LL;
  }
  v17 = (_QWORD *)*((_QWORD *)this + 13);
  if ( v17 && v10 != v17 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v17 + 11));
  }
  *((_QWORD *)this + 13) = v10;
  if ( !v10 )
  {
LABEL_57:
    WdLogSingleEntry2(6LL, (__int64)this, *((unsigned int *)this + 6));
    *((_DWORD *)this + 18) = -1073741801;
    return this;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))v10[3])(v10 + 3) )
  {
    WdLogSingleEntry2(7LL, (__int64)this, *((unsigned int *)this + 6));
    *((_DWORD *)this + 18) = *(_DWORD *)(*((_QWORD *)this + 13) + 40LL);
    return this;
  }
  v18 = *((_QWORD *)this + 13);
  if ( *(_QWORD *)(v18 + 112) )
  {
    WdLogSingleEntry0(1LL);
  }
  *(_QWORD *)(v18 + 112) = this;
LABEL_27:
  *((_DWORD *)this + 22) = 2;
  return this;
}
