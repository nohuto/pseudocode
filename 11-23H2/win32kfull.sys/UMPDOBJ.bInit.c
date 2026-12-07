/*
 * XREFs of ?bInit@UMPDOBJ@@QEAAHXZ
 * Callers:
 *     ??0XUMPDOBJ@@QEAA@XZ
 * Callees:
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??0PROXYPORT@@QEAA@_K@Z
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bSandboxedCurrentProcess@@YAHXZ
 *     ?CreateUMPDHeap@UMPDOBJ@@AEAAPEAU_UMPDHEAP@@XZ
 *     ?FreeNonCachedUserMem@UMPDOBJ@@QEAAXXZ
 *     ?Get@ThreadRestrictNewHandlesRegion@@SAPEAV1@PEAU_W32THREAD@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@EK@Z
 *     memset_0
 *     W32GetThreadWin32Thread
 *     wil::details::lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___::_lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___
 */

__int64 __fastcall UMPDOBJ::bInit(UMPDOBJ *this)
{
  __int64 v2; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rsi
  __int64 ThreadWin32Thread; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // eax
  UMPDOBJ *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  struct _UMPDHEAP *v12; // rax
  struct _UMPDHEAP *UMPDHeap; // rax
  struct ThreadRestrictNewHandlesRegion *v14; // rax
  __int64 v15; // r8
  unsigned int CurrentProcessId; // eax
  bool v18; // zf
  _QWORD *v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD v22[2]; // [rsp+20h] [rbp-40h] BYREF
  char v23; // [rsp+30h] [rbp-30h]
  _BYTE v24[40]; // [rsp+38h] [rbp-28h] BYREF
  char v25; // [rsp+80h] [rbp+20h] BYREF
  __int64 v26; // [rsp+88h] [rbp+28h] BYREF
  struct ThreadRestrictNewHandlesRegion *v27; // [rsp+90h] [rbp+30h] BYREF

  memset_0(this, 0, 0x1C0uLL);
  *((_DWORD *)this + 111) = -1;
  *((_DWORD *)this + 9) = 1886221639;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v7 = ThreadWin32Thread;
  if ( !v4 || !ThreadWin32Thread )
  {
    return 0LL;
  }
  v8 = bSandboxedCurrentProcess(v6);
  *((_DWORD *)this + 110) = v8;
  if ( !v8 )
  {
    if ( *(_QWORD *)(v7 + 40) == v7 + 40 )
    {
      v12 = *(struct _UMPDHEAP **)(v7 + 56);
      if ( !v12 )
      {
        UMPDHeap = UMPDOBJ::CreateUMPDHeap(v9);
        *((_QWORD *)this + 7) = UMPDHeap;
        *(_QWORD *)(v7 + 56) = UMPDHeap;
        goto LABEL_17;
      }
      *((_DWORD *)v12 + 6) = 0;
    }
    else
    {
      v12 = UMPDOBJ::CreateUMPDHeap(v9);
    }
    *((_QWORD *)this + 7) = v12;
LABEL_17:
    if ( *((_QWORD *)this + 7) )
    {
      goto LABEL_18;
    }
    return 0LL;
  }
  v10 = *(_QWORD *)(v7 + 64);
  if ( v10 )
  {
    *((_QWORD *)this + 51) = v10;
    *(_DWORD *)(v10 + 56) = 0;
    goto LABEL_10;
  }
  PROXYPORT::PROXYPORT((PROXYPORT *)&v26);
  v11 = v26;
  if ( !v26 )
  {
    return 0LL;
  }
  *((_QWORD *)this + 51) = v26;
  *(_QWORD *)(v7 + 64) = v11;
LABEL_10:
  *((_QWORD *)this + 3) = v7;
LABEL_18:
  v25 = 0;
  v14 = ThreadRestrictNewHandlesRegion::Get((struct _W32THREAD *)v7);
  v27 = v14;
  if ( v14 && *((_BYTE *)v14 + 80) )
  {
    *((_BYTE *)v14 + 80) = 0;
    v25 = 1;
  }
  v23 = 1;
  v22[0] = &v27;
  v22[1] = &v25;
  HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v24);
  LOBYTE(v15) = 17;
  if ( !HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v24, this, v15, 10) )
  {
    UMPDOBJ::FreeNonCachedUserMem(this);
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v24);
    wil::details::lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___::_lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___((__int64)v22);
    return 0LL;
  }
  GreInitializePushLock((__int64)this + 384);
  *((_QWORD *)this + 52) = KeGetCurrentThread();
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  v18 = *((_DWORD *)this + 110) == 0;
  *((_DWORD *)this + 106) = CurrentProcessId & 0xFFFFFFFC;
  if ( v18 )
  {
    v19 = (_QWORD *)((char *)this + 40);
    v20 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) + 40;
    v21 = *(_QWORD *)v20;
    if ( *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20 )
    {
      __fastfail(3u);
    }
    *v19 = v21;
    v19[1] = v20;
    *(_QWORD *)(v21 + 8) = v19;
    *(_QWORD *)v20 = v19;
  }
  HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v24);
  wil::details::lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___::_lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___((__int64)v22);
  return 1LL;
}
