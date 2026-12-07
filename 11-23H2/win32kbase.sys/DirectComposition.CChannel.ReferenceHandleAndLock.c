/*
 * XREFs of ?ReferenceHandleAndLock@CChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 * Callers:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?ReferenceHandleAndLock@CDwmChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CChannel::ReferenceHandleAndLock(
        __int64 a1,
        struct DirectComposition::CChannel **a2,
        __int64 a3)
{
  int v4; // ebp
  unsigned int v5; // esi
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v7; // r14
  _ERESOURCE *v8; // rbx
  RTL_GENERIC_TABLE *v9; // rcx
  __int64 v10; // rdi
  _QWORD *v11; // rax
  _ERESOURCE *v12; // rbx
  int Buffer; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+24h] [rbp-24h]
  int v16; // [rsp+2Ch] [rbp-1Ch]

  v4 = a1;
  v5 = 0;
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(a1, a2, a3);
  if ( CurrentProcessWin32Process && *CurrentProcessWin32Process && (v7 = CurrentProcessWin32Process[32]) != 0 )
  {
    v8 = *(_ERESOURCE **)(v7 + 8);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(v8, 1u);
    v9 = *(RTL_GENERIC_TABLE **)v7;
    Buffer = v4;
    v15 = 0LL;
    v10 = 0LL;
    v16 = 0;
    v11 = RtlLookupElementGenericTable(v9, &Buffer);
    if ( v11 )
    {
      v10 = v11[1];
    }
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    }
    else
    {
      v5 = -1073741790;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 8));
    KeLeaveCriticalRegion();
    if ( v10 )
    {
      v12 = *(_ERESOURCE **)(v10 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v12, 1u);
      *a2 = (struct DirectComposition::CChannel *)v10;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v5;
}
