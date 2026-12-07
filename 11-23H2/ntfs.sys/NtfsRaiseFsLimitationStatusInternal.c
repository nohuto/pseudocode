/*
 * XREFs of NtfsRaiseFsLimitationStatusInternal
 * Callers:
 *     NtfsAddToAttributeList
 *     NtfsExtendBitmap
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     NtOfsSetLength
 *     SplitFileRecord
 * Callees:
 *     NtfsRaiseStatusInternal
 */

void __fastcall __noreturn NtfsRaiseFsLimitationStatusInternal(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7)
{
  int v11; // edx
  void *v12; // rcx
  char *PoolWithTag; // rax
  char *v14; // rbx
  LPCGUID ActivityIdThread; // rax
  _OWORD v16[3]; // [rsp+38h] [rbp-30h] BYREF

  v11 = *(_DWORD *)(a2 + 20);
  if ( ((int)(v11 + 0x80000000) < 0 || v11 == -1073740761) && *(_QWORD *)(a2 + 96) && a3 )
  {
    memset(v16, 0, 24);
    v12 = *(void **)(a2 + 480);
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      *(_QWORD *)(a2 + 480) = 0LL;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, 0x28uLL, 'NFtN');
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      *(_OWORD *)PoolWithTag = 0LL;
      *((_OWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      ActivityIdThread = *(LPCGUID *)(a2 + 112);
      if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
      {
        *(GUID *)((char *)v16 + 8) = *ActivityIdThread;
        ActivityIdThread = (LPCGUID)((char *)v16 + 8);
      }
      if ( ActivityIdThread )
      {
        *(GUID *)(v14 + 8) = *ActivityIdThread;
      }
      *(_DWORD *)v14 = 2;
      *((_DWORD *)v14 + 1) = a1;
      *((_QWORD *)v14 + 3) = *(_QWORD *)(a3 + 8);
      *((_QWORD *)v14 + 4) = a4;
      *(_QWORD *)(a2 + 480) = v14;
      v14 = 0LL;
    }
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
    }
  }
  NtfsRaiseStatusInternal(a2, -1073740761, 0, a3, a5);
  __debugbreak();
}
