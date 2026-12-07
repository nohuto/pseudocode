/*
 * XREFs of ?GetMDLForRange@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAU_MDL@@_K0@Z
 * Callers:
 *     ?GetMDLForRange@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAU_MDL@@PEAX_K1@Z
 * Callees:
 *     ?CopyPfnArray@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAXPEA_K_K1@Z
 *     DxgkLogInternalTriageEvent
 */

struct _MDL *__fastcall VIDMM_RECYCLE_MULTIRANGE::GetMDLForRange(
        VIDMM_RECYCLE_MULTIRANGE *this,
        __int64 a2,
        unsigned __int64 a3)
{
  void *v7; // rcx
  unsigned __int64 *v8; // rdi
  SIZE_T v9; // r15
  _DWORD *Pool2; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // rcx

  if ( *((_DWORD *)this + 54) != 4 )
  {
    return 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 13);
  v8 = (unsigned __int64 *)((char *)this + 120);
  if ( !v7 )
  {
LABEL_9:
    v9 = 8 * (a3 >> 12) + 48;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, '53iV');
    *((_QWORD *)this + 13) = Pool2;
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_1C0076874);
      WdLogSingleEntry1(6LL, 4321LL);
      DxgkLogInternalTriageEvent(
        v11,
        262145LL,
        v12,
        (__int64)L"Failed to allocate memory for MDL range.\n",
        4321LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
    Pool2[10] = a3;
    *(_WORD *)(*((_QWORD *)this + 13) + 8LL) = v9;
    *(_QWORD *)(*((_QWORD *)this + 13) + 16LL) = **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL)
                                                                         + 8LL)
                                                             + 8LL);
    goto LABEL_12;
  }
  if ( *((_QWORD *)this + 14) == a2 )
  {
    if ( *v8 == a3 )
    {
      return (struct _MDL *)v7;
    }
    goto LABEL_8;
  }
  if ( *v8 != a3 )
  {
LABEL_8:
    ExFreePoolWithTag(v7, 0);
    goto LABEL_9;
  }
LABEL_12:
  v13 = *((_QWORD *)this + 13);
  v14 = a2 + *((_QWORD *)this + 6);
  *((_QWORD *)this + 14) = a2;
  *v8 = a3;
  *(_QWORD *)(v13 + 32) = v14;
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::CopyPfnArray(
    (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(*((_QWORD *)this + 10) + 88LL),
    (unsigned __int64 *)(*((_QWORD *)this + 13) + 48LL),
    a2 + *((_QWORD *)this + 6),
    a2 + *((_QWORD *)this + 6) + a3);
  return (struct _MDL *)*((_QWORD *)this + 13);
}
