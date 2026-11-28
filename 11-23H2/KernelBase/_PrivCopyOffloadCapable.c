/*
 * XREFs of _PrivCopyOffloadCapable @ 0x18004C4E0
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     CopyOffloadFreeContext @ 0x18004C3FC (CopyOffloadFreeContext.c)
 *     CopyOffloadIsSameVolume @ 0x18004C480 (CopyOffloadIsSameVolume.c)
 *     CopyOffloadGetVolumeName @ 0x18004C8F4 (CopyOffloadGetVolumeName.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall PrivCopyOffloadCapable(HANDLE FileHandle, HANDLE a2, int a3, int a4, _QWORD *a5)
{
  unsigned __int64 v9; // rsi
  PRTL_CRITICAL_SECTION v10; // rdi
  char *v11; // rbx
  int *v12; // r12
  ULONG_PTR *p_SpinCount; // r14
  int v14; // r15d
  int i; // ebx
  int v16; // esi
  int j; // ebx
  WCHAR *v18; // rbx
  int v19; // ecx
  ULONG_PTR *SpinCount; // rax
  ULONG_PTR v21; // rdx
  ULONG_PTR **v22; // rcx
  int v23; // ecx
  PVOID Heap; // rax
  signed __int64 v26; // rbx
  unsigned int v27; // [rsp+20h] [rbp-58h]
  _QWORD *v28; // [rsp+28h] [rbp-50h]
  WCHAR **v29; // [rsp+38h] [rbp-40h]
  WCHAR **v30; // [rsp+40h] [rbp-38h]
  PVOID P; // [rsp+50h] [rbp-28h]
  int *v32; // [rsp+58h] [rbp-20h]

  v27 = 0;
  v9 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  if ( !g_OffloadCache )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x58uLL);
    v26 = (signed __int64)Heap;
    if ( !Heap )
      return 0LL;
    memset_0(Heap, 0, 0x58uLL);
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)v26);
    *(_QWORD *)(v26 + 80) = v26 + 72;
    *(_QWORD *)(v26 + 72) = v26 + 72;
    _InterlockedExchange((volatile __int32 *)(v26 + 64), v9);
    *(_DWORD *)(v26 + 68) = v9;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_OffloadCache, v26, 0LL) )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)v26);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v26);
    }
  }
  v10 = g_OffloadCache;
  v11 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x38uLL);
  v28 = v11;
  if ( !v11 )
    return 0LL;
  *((_QWORD *)v11 + 3) = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  *((_QWORD *)v11 + 5) = 0LL;
  *((_QWORD *)v11 + 6) = 0LL;
  *(_QWORD *)v11 = FileHandle;
  *((_QWORD *)v11 + 1) = a2;
  *((_DWORD *)v11 + 4) = a3;
  *((_DWORD *)v11 + 5) = a4;
  v32 = (int *)(v11 + 32);
  v29 = (WCHAR **)(v11 + 24);
  if ( !(unsigned int)CopyOffloadGetVolumeName(FileHandle)
    || (v12 = (int *)(v11 + 48), v30 = (WCHAR **)(v11 + 40), !(unsigned int)CopyOffloadGetVolumeName(a2)) )
  {
    CopyOffloadFreeContext(v11);
    return 0LL;
  }
  RtlEnterCriticalSection(v10);
  if ( (unsigned int)(v9 - LODWORD(v10[1].LockSemaphore)) >= 0x2BF20 )
  {
    while ( 1 )
    {
      p_SpinCount = &v10[1].SpinCount;
      SpinCount = (ULONG_PTR *)v10[1].SpinCount;
      if ( SpinCount == &v10[1].SpinCount )
        break;
      P = (PVOID)v10[1].SpinCount;
      v21 = *SpinCount;
      v22 = (ULONG_PTR **)SpinCount[1];
      if ( *(ULONG_PTR **)(*SpinCount + 8) != SpinCount || *v22 != SpinCount )
        __fastfail(3u);
      *v22 = (ULONG_PTR *)v21;
      *(_QWORD *)(v21 + 8) = v22;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
    ++HIDWORD(v10[1].OwningThread);
    LODWORD(v10[1].DebugInfo) = 0;
    _InterlockedExchange((volatile __int32 *)&v10[1].LockSemaphore, v9);
  }
  else
  {
    p_SpinCount = &v10[1].SpinCount;
  }
  if ( (ULONG_PTR *)*p_SpinCount == p_SpinCount )
  {
LABEL_40:
    v27 = 1;
  }
  else
  {
    v14 = 0;
    for ( i = 0; i < *v32; ++i )
      v14 += RtlUpcaseUnicodeChar((*v29)[i]);
    v16 = 0;
    for ( j = 0; j < *v12; ++j )
      v16 += RtlUpcaseUnicodeChar((*v30)[j]);
    v18 = (WCHAR *)*p_SpinCount;
    while ( 1 )
    {
      if ( *((_DWORD *)v18 + 4) == v14 )
      {
        if ( (v19 = v18[10], v19 == *v32) && !v18[11] || v18[11] == *v32 && !(_WORD)v19 )
        {
          if ( CopyOffloadIsSameVolume(v18 + 12, *v32, *v29, *v32) )
            break;
        }
      }
      if ( *((_DWORD *)v18 + 4) == v16 )
      {
        if ( (v23 = v18[10], v23 == *v12) && !v18[11] || v18[11] == *v12 && !(_WORD)v23 )
        {
          if ( CopyOffloadIsSameVolume(v18 + 12, *v12, *v30, *v12) )
            break;
        }
      }
      if ( *((_DWORD *)v18 + 4) == v16 + v14
        && v18[10] == *v32
        && v18[11] == *v12
        && CopyOffloadIsSameVolume(v18 + 12, *v32, *v29, *v32)
        && CopyOffloadIsSameVolume(&v18[v18[10] + 12], *v12, *v30, *v12) )
      {
        break;
      }
      v18 = *(WCHAR **)v18;
      if ( p_SpinCount == (ULONG_PTR *)v18 )
        goto LABEL_40;
    }
  }
  if ( v27 )
  {
    *a5 = v28;
    ++v10[1].LockCount;
  }
  else
  {
    CopyOffloadFreeContext(v28);
    ++HIDWORD(v10[1].DebugInfo);
  }
  RtlLeaveCriticalSection(v10);
  return v27;
}
