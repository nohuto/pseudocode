/*
 * XREFs of sub_18013A714 @ 0x18013A714
 * Callers:
 *     sub_1800167F4 @ 0x1800167F4 (sub_1800167F4.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180138778 @ 0x180138778 (sub_180138778.c)
 *     sub_18013A66C @ 0x18013A66C (sub_18013A66C.c)
 *     sub_18013A904 @ 0x18013A904 (sub_18013A904.c)
 *     RtlReleaseSRWLockShared @ 0x1801749FC (RtlReleaseSRWLockShared.c)
 */

void __fastcall sub_18013A714(_RTL_SRWLOCK *a1, _DWORD *a2)
{
  __int64 *v4; // r14
  volatile signed __int32 *Ptr; // rax
  _DWORD *v6; // rdi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r10
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r10
  PRTL_SRWLOCK v12; // [rsp+20h] [rbp-28h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF

  sub_180138778(&v12, a1 + 6);
  v4 = (__int64 *)&a1[7];
  Ptr = (volatile signed __int32 *)a1[7].Ptr;
  v6 = a2 + 2;
  v7 = ((char *)a1[8].Ptr - (char *)Ptr) >> 4;
  if ( v7 )
  {
    v8 = *(_QWORD *)a2;
    do
    {
      if ( *(_QWORD *)&Ptr[4 * (v7 >> 1)] < v8 || *(_QWORD *)&Ptr[4 * (v7 >> 1)] == v8 && Ptr[4 * (v7 >> 1) + 2] < *v6 )
      {
        Ptr += 4 * (v7 >> 1) + 4;
        v7 += -1LL - (v7 >> 1);
      }
      else
      {
        v7 >>= 1;
      }
    }
    while ( v7 );
  }
  if ( Ptr != a1[8].Ptr && *(_QWORD *)Ptr == *(_QWORD *)a2 && *((_DWORD *)Ptr + 2) == *v6 )
  {
    _InterlockedIncrement(Ptr + 3);
  }
  else
  {
    sub_18013A904(&v12, 0LL);
    sub_180041F1C(&SRWLock, a1 + 6);
    v9 = *v4;
    v10 = ((__int64)a1[8].Ptr - *v4) >> 4;
    if ( v10 )
    {
      v11 = *(_QWORD *)a2;
      do
      {
        if ( *(_QWORD *)(v9 + 16 * (v10 >> 1)) < v11
          || *(_QWORD *)(v9 + 16 * (v10 >> 1)) == v11 && *(_DWORD *)(v9 + 16 * (v10 >> 1) + 8) < *v6 )
        {
          v9 += 16 * (v10 >> 1) + 16;
          v10 += -1LL - (v10 >> 1);
        }
        else
        {
          v10 >>= 1;
        }
      }
      while ( v10 );
    }
    if ( (PVOID)v9 != a1[8].Ptr && *(_QWORD *)v9 == *(_QWORD *)a2 && *(_DWORD *)(v9 + 8) == *v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
    }
    else
    {
      a2[3] = 1;
      sub_18013A66C(&a1[7].Ptr, v9, a2, 0x10uLL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
  if ( v12 )
    RtlReleaseSRWLockShared(v12);
}
