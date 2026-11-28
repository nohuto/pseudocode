/*
 * XREFs of NtfsLockFileRange @ 0x1C0028774
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsLockSystemFilePages @ 0x1C002EFE8 (NtfsLockSystemFilePages.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeMdl @ 0x1C0028C28 (NtfsFreeMdl.c)
 *     NtfsMapStream @ 0x1C014EFD4 (NtfsMapStream.c)
 */

struct _MDL *__fastcall NtfsLockFileRange(__int64 a1, __int64 a2, unsigned __int64 a3, ULONG a4)
{
  ULONG v4; // ebx
  PVOID v7; // r10
  struct _MDL *v8; // r15
  struct _MDL *v9; // r13
  int v10; // r8d
  ULONG v11; // edi
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // r14
  PVOID Bcb; // [rsp+38h] [rbp-60h] BYREF
  struct _MDL *v16; // [rsp+40h] [rbp-58h]
  PVOID VirtualAddress; // [rsp+48h] [rbp-50h] BYREF
  struct _MDL *v18; // [rsp+50h] [rbp-48h]
  __int64 Exception; // [rsp+A8h] [rbp+10h]

  Exception = a2;
  v4 = a4;
  v7 = 0LL;
  Bcb = 0LL;
  VirtualAddress = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(_DWORD *)(a2 + 436);
  if ( v10 )
  {
    v4 = (-v10 & (v10 + a3 + a4 - 1)) - (a3 & -v10);
    a3 &= -v10;
  }
  while ( v4 )
  {
    if ( v4 < (__int64)(((a3 + 0x40000) & 0xFFFFFFFFFFFC0000uLL) - a3) )
      v11 = v4;
    else
      v11 = ((a3 + 0x40000) & 0xFFFC0000) - a3;
    NtfsMapStream(a1, a2, a3, v11, &Bcb, &VirtualAddress);
    Mdl = IoAllocateMdl(VirtualAddress, v11, 0, 0, 0LL);
    v13 = Mdl;
    v16 = Mdl;
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC2245u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795205LL);
    }
    MmProbeAndLockPages(Mdl, 0, IoReadAccess);
    if ( v8 )
    {
      v9->Next = v13;
    }
    else
    {
      v8 = v13;
      v18 = v13;
    }
    v9 = v13;
    v16 = 0LL;
    v7 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v7 = 0LL;
      Bcb = 0LL;
    }
    v4 -= v11;
    a3 += v11;
    a2 = Exception;
  }
  if ( v7 )
    CcUnpinData(v7);
  return v8;
}
