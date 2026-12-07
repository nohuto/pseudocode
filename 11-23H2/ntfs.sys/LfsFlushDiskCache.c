/*
 * XREFs of LfsFlushDiskCache
 * Callers:
 *     LfsFlushToLsn
 * Callees:
 *     _guard_dispatch_icall_nop
 *     LfsReleaseLch
 */

__int64 __fastcall LfsFlushDiskCache(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  KPRIORITY v6; // r15d
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // rsi
  __int64 *v10; // rbx
  __int64 *i; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 *v15; // rdx
  __int64 **v16; // rax
  __int64 *v17; // rcx
  __int64 *v18; // rdx
  __int64 **v19; // rax
  KPRIORITY Priority; // [rsp+34h] [rbp-94h]
  _QWORD *v22; // [rsp+38h] [rbp-90h]
  PVOID Object; // [rsp+40h] [rbp-88h]
  __int128 v24; // [rsp+50h] [rbp-78h] BYREF
  _BYTE Event[32]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v26; // [rsp+80h] [rbp-48h]
  PKTHREAD CurrentThread; // [rsp+88h] [rbp-40h]
  __int64 v28; // [rsp+90h] [rbp-38h]
  __int64 v29; // [rsp+98h] [rbp-30h]
  char v30; // [rsp+E0h] [rbp+18h]
  unsigned int v31; // [rsp+E8h] [rbp+20h]

  v31 = 0;
  Priority = 0;
  v24 = 0LL;
  memset(Event, 0, sizeof(Event));
  v26 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v22 = (_QWORD *)v4;
  Object = 0LL;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_QWORD *)&Event[24] = a2;
  while ( a2 > *(_QWORD *)(v4 + 296) )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(v5 + 180) )
    {
      KeResetEvent((PRKEVENT)Event);
      v12 = *(_QWORD **)(v4 + 328);
      v30 = 0;
      while ( v12 != (_QWORD *)(v4 + 328) && v12[5] <= a2 )
      {
        v12 = (_QWORD *)*v12;
      }
      v13 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v13 != v12 )
      {
        goto LABEL_31;
      }
      *(_QWORD *)&v24 = v12;
      *((_QWORD *)&v24 + 1) = v13;
      *v13 = &v24;
      v12[1] = &v24;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 320));
      v6 = Priority;
    }
    else
    {
      *(_DWORD *)(v5 + 180) = 1;
      v22[39] = KeGetCurrentThread();
      v30 = 1;
      Object = (PVOID)v22[3];
      ObfReferenceObject(Object);
      CurrentThread = KeGetCurrentThread();
      v6 = KeSetPriorityThread(CurrentThread, 16);
      Priority = v6;
      PsEnterPriorityRegion();
    }
    v7 = v22[44];
    v28 = v7;
    v8 = v22[35];
    v29 = v8;
    LfsReleaseLch(a1);
    if ( v30 )
    {
      v31 = qword_1C00A7598(Object);
      ObfDereferenceObject(Object);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
      v9 = *(_QWORD **)(a1 + 24);
      if ( v9 )
      {
        if ( v9[43] < v7 )
        {
          v9[43] = v7;
        }
        if ( v9[37] < v8 )
        {
          v9[37] = v8;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 180LL) = 0;
        v9[39] = 0LL;
        v10 = v9 + 41;
        for ( i = (__int64 *)v9[41]; ; i = (__int64 *)*v10 )
        {
          if ( i == v10 )
          {
            goto LABEL_13;
          }
          if ( v9[37] < i[5] )
          {
            break;
          }
          v15 = (__int64 *)*i;
          v16 = (__int64 **)i[1];
          if ( *(__int64 **)(*i + 8) != i || *v16 != i )
          {
            goto LABEL_31;
          }
          *v16 = v15;
          v15[1] = (__int64)v16;
          KeSetEvent((PRKEVENT)(i + 2), 0, 0);
        }
        v17 = (__int64 *)v9[42];
        if ( v17 != v10 )
        {
          v18 = (__int64 *)*v17;
          v19 = (__int64 **)v17[1];
          if ( *(__int64 **)(*v17 + 8) != v17 || *v19 != v17 )
          {
LABEL_31:
            __fastfail(3u);
          }
          *v19 = v18;
          v18[1] = (__int64)v19;
          KeSetEvent((PRKEVENT)(v17 + 2), 0, 0);
        }
      }
LABEL_13:
      PsLeavePriorityRegion();
      if ( v6 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), Priority);
      }
      return v31;
    }
    KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v14 = *(_QWORD *)(a1 + 24);
    v22 = (_QWORD *)v14;
    if ( !v14 )
    {
      return v31;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 320));
    v4 = v14;
  }
  return v31;
}
