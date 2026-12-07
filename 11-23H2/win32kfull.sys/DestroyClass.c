/*
 * XREFs of DestroyClass
 * Callers:
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     _UnregisterClass
 *     DereferenceClass
 *     DestroyClass
 *     DestroyProcessesClasses
 *     FinalUserInit
 * Callees:
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagCLS@@@@IEAAXXZ
 *     ?DestroyClassBrush@@YAXAEBV?$SmartObjStackRef@UtagCLS@@@@@Z
 *     ?Free@?$CTypeIsolation@$0JAAA@$0JA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?IsClassAtomRegistered@@YA_NPEAUtagPROCESSINFO@@G@Z
 *     ?UnlockAndFreeCPDs@@YAXPEAPEAU_CALLPROCDATA@@@Z
 *     DestroyClass
 *     DestroyClassSmIcon
 */

__int64 __fastcall DestroyClass(struct tagPROCESSINFO *a1, struct _CALLPROCDATA ***a2)
{
  struct _CALLPROCDATA **v2; // rbx
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // dx
  unsigned __int64 v6; // rcx
  struct _CALLPROCDATA *v7; // rdx
  __int64 v8; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v10; // rdi
  __int64 *v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 *v14; // rax
  __int64 v15; // rdi
  __int64 *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 v19; // rdx
  bool v20; // zf
  struct _CALLPROCDATA *v22; // [rsp+20h] [rbp-20h] BYREF
  __int64 v23; // [rsp+28h] [rbp-18h] BYREF
  struct _CALLPROCDATA *v24; // [rsp+30h] [rbp-10h] BYREF
  __int64 v25; // [rsp+38h] [rbp-8h] BYREF
  struct _CALLPROCDATA *v26; // [rsp+58h] [rbp+18h] BYREF

  v2 = *a2;
  *a2 = (struct _CALLPROCDATA **)**a2;
  if ( v2 == (struct _CALLPROCDATA **)v2[7] )
  {
    while ( v2[8] )
    {
      DestroyClass(a1);
    }
    v4 = *(_WORD *)v2[1];
    if ( (v4 < gatomFirstPinned || v4 > gatomLastPinned) && v4 >= 0xC000u && !IsClassAtomRegistered(a1, v4) )
    {
      UserDeleteAtom(*(unsigned __int16 *)v2[1]);
    }
    v5 = *((_WORD *)v2[1] + 1);
    if ( (v5 < gatomFirstPinned || v5 > gatomLastPinned || v5 >= 0xC000u) && !IsClassAtomRegistered(a1, v5) )
    {
      UserDeleteAtom(*((unsigned __int16 *)v2[1] + 1));
    }
    v6 = (unsigned __int64)v2[12];
    if ( (v6 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v6);
    }
    v7 = v2[5];
    if ( v7 )
    {
      DestroyCacheDC(0LL, *((_QWORD *)v7 + 1));
    }
    v8 = 0LL;
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( ThreadWin32Thread )
    {
      v8 = *ThreadWin32Thread;
    }
    v22 = (struct _CALLPROCDATA *)gSmartObjNullRef;
    v22 = v2[16];
    ++*((_DWORD *)v2[16] + 2);
    v23 = *(_QWORD *)(v8 + 1520);
    *(_QWORD *)(v8 + 1520) = &v23;
    DestroyClassBrush((__int64)&v22);
    v10 = 0LL;
    v11 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v11 )
    {
      v10 = *v11;
    }
    SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v22);
    v12 = *(_QWORD **)(v10 + 1520);
    if ( v12 )
    {
      *(_QWORD *)(v10 + 1520) = *v12;
    }
  }
  v13 = 0LL;
  v14 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v14 )
  {
    v13 = *v14;
  }
  v24 = (struct _CALLPROCDATA *)gSmartObjNullRef;
  v24 = v2[16];
  ++*((_DWORD *)v2[16] + 2);
  v25 = *(_QWORD *)(v13 + 1520);
  *(_QWORD *)(v13 + 1520) = &v25;
  DestroyClassSmIcon((__int64 **)&v24);
  v15 = 0LL;
  v16 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v16 )
  {
    v15 = *v16;
  }
  SmartObjStackRefBase<tagCLS>::DecrementCountAndTryFree((__int64 *)&v24);
  v17 = *(_QWORD **)(v15 + 1520);
  if ( v17 )
  {
    *(_QWORD *)(v15 + 1520) = *v17;
  }
  HMAssignmentUnlock((__int64)(v2 + 10));
  *((_QWORD *)v2[1] + 7) = 0LL;
  HMAssignmentUnlock((__int64)(v2 + 14));
  HMAssignmentUnlock((__int64)(v2 + 11));
  if ( v2[6] )
  {
    UnlockAndFreeCPDs(v2 + 6);
  }
  v26 = v2[4];
  v2[4] = 0LL;
  if ( v26 )
  {
    RtlFreeHeap(*((PVOID *)v26 + 17), 0, v2[13]);
  }
  else
  {
    Win32FreePool(v2[13]);
  }
  if ( v26 )
  {
    RtlFreeHeap(*((PVOID *)v26 + 17), 0, v2[1]);
  }
  else
  {
    Win32FreePool(v2[1]);
  }
  v19 = (__int64)v2[16];
  if ( v19 )
  {
    *(_QWORD *)v19 = 0LL;
    v20 = *(_DWORD *)(v19 + 8) == 0;
    *(_BYTE *)(v19 + 12) = 1;
    if ( v20 )
    {
      Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v19);
    }
  }
  if ( *gpUserTypeIsolation )
  {
    NSInstrumentation::CTypeIsolation<36864,144>::Free((__int64)*gpUserTypeIsolation, v2, v18);
  }
  return UnlockObjectAssignment((__int64)&v26);
}
