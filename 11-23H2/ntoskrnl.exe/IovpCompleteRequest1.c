/*
 * XREFs of IovpCompleteRequest1
 * Callers:
 *     IovCompleteRequest
 * Callees:
 *     IovpAdvanceStackDownwards
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPendingFinishLogging
 *     VfPendingStartLogging
 *     ViErrorReport1
 */

__int64 __fastcall IovpCompleteRequest1(IRP *a1, char a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // r14
  __int64 result; // rax
  __int64 v8; // rbx
  _QWORD *started; // rbp
  __int64 v10; // r14
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  int v12; // r10d
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  result = (__int64)VfIrpDatabaseEntryFindAndLock((unsigned __int64)a1);
  v8 = result;
  if ( result )
  {
    *(_BYTE *)(result + 61) = CurrentIrql;
    started = 0LL;
    *(_BYTE *)(result + 60) = CurrentIrql;
    v10 = *(_QWORD *)(result + 240);
    *(_QWORD *)a3 = v10;
    *(_QWORD *)(a3 + 8) = result;
    CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
    if ( v10 )
    {
      if ( (*(_DWORD *)(result + 56) & 0x10) != 0 )
      {
        ViErrorReport1(521, *(const void **)(a3 + 32), a1);
      }
      *(_BYTE *)(v8 + 185) = a2;
      if ( *(_QWORD *)(v8 + 216) && *(int *)(v8 + 56) >= 0 )
      {
        started = VfPendingStartLogging((__int64)a1);
        a1->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      }
      *(_QWORD *)(v10 + 48) = 0LL;
      v12 = *(unsigned __int8 *)(v8 + 186) - a1->CurrentLocation;
      *(_DWORD *)(a3 + 20) = v12;
      IovpAdvanceStackDownwards(
        v10 + 80,
        a1->CurrentLocation,
        (__int64)CurrentStackLocation,
        (__int64)&CurrentStackLocation[v12],
        v12,
        0,
        0,
        &v13);
      result = VfIrpDatabaseEntryReleaseLock((_QWORD *)v8);
      if ( started )
      {
        return VfPendingFinishLogging((__int64)started);
      }
    }
    else
    {
      return VfIrpDatabaseEntryReleaseLock((_QWORD *)result);
    }
  }
  else
  {
    *(_QWORD *)a3 = 0LL;
  }
  return result;
}
