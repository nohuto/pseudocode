/*
 * XREFs of DpiAgpAllocatePool
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DpiAgpAllocatePool(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        PHYSICAL_ADDRESS *a4,
        PVOID BaseAddress)
{
  __int64 v5; // r13
  SIZE_T v6; // r12
  _QWORD *v7; // r15
  __int64 v8; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  unsigned int v11; // edi
  PMDL Mdl; // rsi
  int v13; // eax
  ULONG v14; // r14d
  PVOID v15; // rax
  _DWORD *Pool2; // rax
  _DWORD *v17; // r14
  LONGLONG *v18; // rax
  _KMUTANT *v19; // rsi
  __int64 v20; // rbx
  __int64 v21; // rax
  _QWORD v23[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v24; // [rsp+90h] [rbp+8h] BYREF
  PHYSICAL_ADDRESS *v25; // [rsp+A8h] [rbp+20h]

  v25 = a4;
  v5 = (int)a3;
  v6 = a2;
  v24 = 0LL;
  v23[0] = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = BaseAddress;
  if ( !BaseAddress )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( !v8 || *(_QWORD *)(v8 + 16) != 0x274727044LL || !*(_QWORD *)(v8 + 712) || !*(_QWORD *)(v8 + 728) )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    return v11;
  }
  *(_QWORD *)BaseAddress = 0LL;
  v9 = (a2 >> 12) + ((a2 & 0xFFF) != 0);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, PHYSICAL_ADDRESS *))(v8 + 712))(
          *(_QWORD *)(v8 + 680),
          v9,
          a3,
          &v24,
          a4);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 712), v10);
    return v11;
  }
  Mdl = IoAllocateMdl(0LL, v6, 0, 0, 0LL);
  if ( !Mdl )
  {
    v11 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
LABEL_31:
    (*(void (__fastcall **)(_QWORD, __int64))(v8 + 720))(*(_QWORD *)(v8 + 680), v24);
    return v11;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, PMDL, _QWORD *))(v8 + 728))(
          *(_QWORD *)(v8 + 680),
          v24,
          v9,
          0LL,
          Mdl,
          v23);
  v11 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(v8 + 728), v13);
LABEL_30:
    IoFreeMdl(Mdl);
    goto LABEL_31;
  }
  if ( (*(_DWORD *)(v8 + 704) & 1) != 0 )
  {
    v14 = 4;
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 != 1 )
      {
        if ( (_DWORD)v5 == 2 )
        {
          v14 = 1028;
        }
        else
        {
          WdLogSingleEntry2(2LL, v5, v8);
        }
      }
    }
    else
    {
      v14 = 516;
    }
    v15 = MmMapIoSpaceEx(*v25, v6, v14);
  }
  else
  {
    Mdl->MdlFlags |= 0x2002u;
    v15 = MmMapLockedPagesSpecifyCache(Mdl, 0, (MEMORY_CACHING_TYPE)v5, 0LL, 0, 0x40000010u);
  }
  *v7 = v15;
  if ( !v15 )
  {
    v11 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
LABEL_29:
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v8 + 736))(*(_QWORD *)(v8 + 680), v24, v9, 0LL);
    goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'trpD');
  v17 = Pool2;
  if ( !Pool2 )
  {
    v11 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    if ( (*(_DWORD *)(v8 + 704) & 1) != 0 )
    {
      MmUnmapIoSpace(v7, v6);
    }
    else
    {
      MmUnmapLockedPages(v7, Mdl);
    }
    goto LABEL_29;
  }
  Pool2[4] = 1953656900;
  Pool2[5] = 9;
  *((_QWORD *)Pool2 + 3) = v24;
  v18 = (LONGLONG *)v25;
  *((_QWORD *)v17 + 6) = Mdl;
  v19 = (_KMUTANT *)(v8 + 2600);
  v17[14] = v6;
  v17[16] = v5;
  *((_QWORD *)v17 + 4) = *v18;
  *((_QWORD *)v17 + 5) = v23[0];
  *((_BYTE *)v17 + 60) = *(_BYTE *)(v8 + 704) & 1;
  *((_QWORD *)v17 + 9) = *v7;
  KeWaitForSingleObject((PVOID)(v8 + 2600), Executive, 0, 0, 0LL);
  v20 = v8 + 2584;
  v21 = *(_QWORD *)v20;
  if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v21 + 8) = v17;
  *(_QWORD *)v20 = v17;
  *(_QWORD *)v17 = v21;
  *((_QWORD *)v17 + 1) = v20;
  KeReleaseMutex(v19, 0);
  WdLogSingleEntry1(4LL, *v7);
  return v11;
}
