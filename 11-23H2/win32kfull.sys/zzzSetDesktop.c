/*
 * XREFs of zzzSetDesktop
 * Callers:
 *     xxxCreateDesktopEx
 *     xxxCreateWindowStation
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     PhkNextValid
 *     UserSetLastError
 */

__int64 __fastcall zzzSetDesktop(struct tagTHREADINFO *a1, __int64 a2, void *a3)
{
  __int64 v6; // rsi
  unsigned int v8; // r12d
  int v9; // r15d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  PVOID **v13; // r12
  PVOID *v14; // r15
  __int64 v15; // r14
  __int64 *ThreadWin32Thread; // rax
  char *v17; // r14
  struct tagTHREADINFO **v18; // rdx
  struct tagTHREADINFO **v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  char *Heap; // rax
  char *v25; // r13
  __int64 v26; // r10
  _QWORD *v27; // r9
  __int64 *v28; // r8
  int v29; // ecx
  __int64 v30; // rax
  char *v31; // rcx
  __int64 v32; // rax
  PERESOURCE *v33; // rax
  bool IsLockedShared; // al
  __int64 Valid; // rcx
  PERESOURCE *v36; // rax
  bool v37; // al
  tagQ *v38; // rcx
  __int64 *v39; // rax
  PVOID Object; // [rsp+50h] [rbp-C8h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-B8h] BYREF
  PVOID *v43; // [rsp+68h] [rbp-B0h]
  void (*v44)(void); // [rsp+70h] [rbp-A8h]
  __int128 v45; // [rsp+A0h] [rbp-78h]
  __int128 v46; // [rsp+B0h] [rbp-68h]
  __int128 v47; // [rsp+C0h] [rbp-58h]

  v6 = 0LL;
  if ( a2 && (*(_DWORD *)(a2 + 48) & 6) != 0 && a2 != *((_QWORD *)a1 + 58) && a1 != (struct tagTHREADINFO *)gTermIO[2] )
  {
    return 3221225506LL;
  }
  *((_DWORD *)a1 + 124) &= ~0x400000u;
  *((_QWORD *)a1 + 75) = a3;
  if ( a3 )
  {
    HandleInformation = 0LL;
    Object = 0LL;
    if ( ObReferenceObjectByHandle(a3, 0, (POBJECT_TYPE)ExDesktopObjectType, 1, &Object, &HandleInformation) < 0 )
    {
      *((_DWORD *)a1 + 226) = 0;
    }
    else
    {
      ObfDereferenceObject(Object);
      *((_DWORD *)a1 + 226) = HandleInformation.GrantedAccess;
      v8 = 3 * ((unsigned int)a3 >> 2);
      v9 = 0;
      v45 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      EnterHandleFlagsCrit(v10);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
      if ( CurrentProcessWin32Process )
      {
        if ( !*(_QWORD *)CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process = 0LL;
        }
        if ( CurrentProcessWin32Process
          && v8 < *(_DWORD *)(CurrentProcessWin32Process + 720)
          && _bittest64(*(const signed __int64 **)(CurrentProcessWin32Process + 728), v8) )
        {
          v9 = 1;
        }
      }
      LeaveHandleFlagsCrit();
      if ( v9 )
      {
        *((_DWORD *)a1 + 124) |= 0x400000u;
      }
      if ( !(unsigned int)SetHandleFlag((__int64)a3, 1LL, 1LL) )
      {
        return 3221225495LL;
      }
    }
  }
  else
  {
    *((_DWORD *)a1 + 226) = 0;
  }
  v13 = (PVOID **)((char *)a1 + 464);
  if ( a2 && (PVOID *)a2 == *v13 )
  {
    return 0LL;
  }
  v14 = *v13;
  v15 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v15 = *ThreadWin32Thread;
  }
  v42 = *(_QWORD *)(v15 + 16);
  *(_QWORD *)(v15 + 16) = &v42;
  v43 = v14;
  v44 = (void (*)(void))UserDereferenceObject;
  if ( v14 )
  {
    ObfReferenceObject(v14);
  }
  v17 = (char *)*((_QWORD *)a1 + 57);
  if ( *v13 )
  {
    v18 = (struct tagTHREADINFO **)*((_QWORD *)a1 + 94);
    v19 = (struct tagTHREADINFO **)*((_QWORD *)a1 + 95);
    if ( v18[1] != (struct tagTHREADINFO *)((char *)a1 + 752) || *v19 != (struct tagTHREADINFO *)((char *)a1 + 752) )
    {
LABEL_34:
      __fastfail(3u);
    }
    *v19 = (struct tagTHREADINFO *)v18;
    v18[1] = (struct tagTHREADINFO *)v19;
  }
  LockObjectAssignment((__int64)a1 + 464, a2);
  if ( a2 )
  {
    *((_QWORD *)a1 + 59) = *(_QWORD *)(a2 + 8);
    v21 = (_QWORD *)((char *)a1 + 752);
    v22 = (_QWORD *)(a2 + 176);
    v23 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(v23 + 8) != a2 + 176 )
    {
      goto LABEL_34;
    }
    *v21 = v23;
    *((_QWORD *)a1 + 95) = v22;
    *(_QWORD *)(v23 + 8) = v21;
    *v22 = v21;
    Heap = (char *)RtlAllocateHeap(*(PVOID *)(a2 + 136), 0, 0x30uLL);
    *((_QWORD *)a1 + 57) = Heap;
    v25 = (char *)a1 + 1064;
    if ( !Heap )
    {
      *((_QWORD *)a1 + 57) = v25;
      Heap = (char *)a1 + 1064;
    }
  }
  else
  {
    *((_QWORD *)a1 + 59) = gpkdiStatic;
    Heap = (char *)a1 + 1064;
    *((_QWORD *)a1 + 57) = (char *)a1 + 1064;
    v25 = (char *)a1 + 1064;
  }
  if ( v17 )
  {
    if ( v17 != Heap )
    {
      *(_OWORD *)Heap = *(_OWORD *)v17;
      *((_OWORD *)Heap + 1) = *((_OWORD *)v17 + 1);
      *((_OWORD *)Heap + 2) = *((_OWORD *)v17 + 2);
    }
    if ( v17 != v25 )
    {
      RtlFreeHeap(v14[17], 0, v17);
    }
  }
  else
  {
    *(_OWORD *)Heap = 0LL;
    *((_OWORD *)Heap + 1) = 0LL;
    *((_OWORD *)Heap + 2) = 0LL;
  }
  if ( !a2 )
  {
    goto LABEL_50;
  }
  v20 = *(_QWORD **)(*((_QWORD *)a1 + 54) + 704LL);
  if ( !v20 )
  {
    goto LABEL_50;
  }
  do
  {
    if ( v20[1] == a2 )
    {
      break;
    }
    v20 = (_QWORD *)*v20;
  }
  while ( v20 );
  if ( v20 )
  {
    v26 = *(_QWORD *)(a2 + 16) - v20[2];
    v27 = (_QWORD *)((char *)a1 + 480);
    *((_QWORD *)a1 + 60) = v26;
    v28 = (__int64 *)((char *)a1 + 488);
    *(_QWORD *)(*((_QWORD *)a1 + 61) + 32LL) = **((_QWORD **)a1 + 59) - v26;
    *(_QWORD *)(*((_QWORD *)a1 + 61) + 40LL) = v20[2];
  }
  else
  {
LABEL_50:
    v27 = (_QWORD *)((char *)a1 + 480);
    *((_QWORD *)a1 + 60) = 0LL;
    v28 = (__int64 *)((char *)a1 + 488);
    *(_QWORD *)(*((_QWORD *)a1 + 61) + 32LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)a1 + 61) + 40LL) = 0LL;
    v29 = (gdwGTERMFlags & 1) - 1;
    *((_DWORD *)a1 + 192) = v29;
    v30 = *((_QWORD *)a1 + 55);
    if ( v30 )
    {
      *(_DWORD *)(v30 + 392) = v29;
    }
  }
  v31 = (char *)*((_QWORD *)a1 + 57);
  v32 = *v28;
  if ( v31 == v25 )
  {
    *(_QWORD *)(v32 + 96) = 0LL;
  }
  else
  {
    v31 -= *v27;
    *(_QWORD *)(v32 + 96) = v31;
  }
  if ( *((_QWORD *)a1 + 55) && (*((_DWORD *)a1 + 124) & 0x80u) == 0 && *v13 )
  {
    if ( !gbInDestroyHandleTableObjects )
    {
      v33 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v31, v20);
      if ( ExIsResourceAcquiredExclusiveLite(*v33) != 1 )
      {
        if ( !IS_USERCRIT_OWNED_AT_ALL() )
        {
          goto LABEL_65;
        }
        if ( tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainHookLock)
          || (IsLockedShared = tagDomLock::IsLockedShared((PERESOURCE *)gDomainHookLock)) )
        {
          IsLockedShared = 1;
        }
        if ( !IsLockedShared )
        {
LABEL_65:
          __int2c();
        }
      }
    }
    Valid = *(_QWORD *)(*((_QWORD *)a1 + 59) + 56LL);
    if ( Valid )
    {
      if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
      {
        Valid = PhkNextValid(Valid, (__int64)v20);
      }
      if ( Valid )
      {
        goto LABEL_82;
      }
    }
    if ( !gbInDestroyHandleTableObjects )
    {
      v36 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(Valid, v20);
      if ( ExIsResourceAcquiredExclusiveLite(*v36) != 1 )
      {
        if ( !IS_USERCRIT_OWNED_AT_ALL() )
        {
          goto LABEL_77;
        }
        if ( tagDomLock::IsLockedExclusive((PERESOURCE *)gDomainHookLock)
          || (v37 = tagDomLock::IsLockedShared((PERESOURCE *)gDomainHookLock)) )
        {
          v37 = 1;
        }
        if ( !v37 )
        {
LABEL_77:
          __int2c();
        }
      }
    }
    Valid = *(_QWORD *)(*((_QWORD *)a1 + 59) + 48LL);
    if ( Valid )
    {
      if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
      {
        Valid = PhkNextValid(Valid, (__int64)v20);
      }
      if ( Valid )
      {
LABEL_82:
        v38 = *(tagQ **)(*(_QWORD *)(Valid + 16) + 440LL);
        if ( v38 )
        {
          tagQ::zzzAttachToQueue(v38, a1, 0LL, 0);
        }
      }
    }
  }
  v39 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v39 )
  {
    v6 = *v39;
  }
  *(_QWORD *)(v6 + 16) = v42;
  if ( v43 )
  {
    v44();
  }
  return 0LL;
}
