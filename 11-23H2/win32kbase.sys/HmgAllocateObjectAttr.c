/*
 * XREFs of HmgAllocateObjectAttr
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?HmgAllocateSecureUserMemory@@YAPEAXPEAPEAX@Z
 *     ?HmgFreeAllocateSecureUserMemory@@YAXPEAX0@Z
 *     W32GetThreadWin32Thread
 */

__int64 HmgAllocateObjectAttr()
{
  __int64 ThreadWin32Thread; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 *v8; // r8
  int v9; // ecx
  char *v11; // rsi
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 *v17; // rcx
  __int64 **v18; // rax
  void *v19; // [rsp+40h] [rbp+8h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v20; // [rsp+48h] [rbp+10h] BYREF

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v3 = 0LL;
  v4 = 0LL;
  if ( *(_QWORD *)(ThreadWin32Thread + 32) )
  {
    v4 = *(_QWORD *)(ThreadWin32Thread + 32);
    *(_QWORD *)(ThreadWin32Thread + 32) = 0LL;
    return v4;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(0LL, v1, v2);
  v6 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v20);
  if ( *(_QWORD *)(v6 + 48) )
  {
    goto LABEL_5;
  }
  v19 = 0LL;
  v11 = (char *)HmgAllocateSecureUserMemory(&v19);
  if ( !v11 )
  {
    goto LABEL_5;
  }
  v12 = NSInstrumentation::CLeakTrackingAllocator::Allocate(gpLeakTrackingAllocator, 260LL, 0x568uLL, 0x66616247u);
  if ( v12 )
  {
    v13 = (_QWORD *)(v6 + 208);
    v14 = *(_QWORD *)(v6 + 208);
    if ( *(_QWORD *)(v14 + 8) != v6 + 208 )
    {
      goto LABEL_23;
    }
    *v12 = v14;
    v12[1] = v13;
    *(_QWORD *)(v14 + 8) = v12;
    v15 = 170LL;
    *v13 = v12;
    v16 = v12 + 3;
    *((_DWORD *)v12 + 4) = 170;
    *(_QWORD *)(v6 + 48) = v11 + 4056;
    do
    {
      *v16 = v11;
      v11 += 24;
      ++v16;
      --v15;
    }
    while ( v15 );
LABEL_5:
    if ( !*(_QWORD *)(v6 + 48) )
    {
LABEL_8:
      MLOCKFAST::~MLOCKFAST(&v20);
      return v4;
    }
    v7 = v6 + 208;
    v4 = *(_QWORD *)(v6 + 48);
    v8 = *(__int64 **)(v6 + 208);
    v9 = *((_DWORD *)v8 + 4) - 1;
    *((_DWORD *)v8 + 4) = v9;
    if ( v9 )
    {
      *(_QWORD *)(v6 + 48) = v8[(unsigned int)(v9 - 1) + 3];
      goto LABEL_8;
    }
    v17 = (__int64 *)*v8;
    if ( *(__int64 **)(*v8 + 8) == v8 )
    {
      v18 = (__int64 **)v8[1];
      if ( *v18 == v8 )
      {
        *v18 = v17;
        v17[1] = (__int64)v18;
        NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v8);
        if ( *(_QWORD *)v7 != v7 )
        {
          v3 = *(_QWORD *)(*(_QWORD *)v7 + 8LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)v7 + 16LL) - 1) + 24);
        }
        *(_QWORD *)(v6 + 48) = v3;
        goto LABEL_8;
      }
    }
LABEL_23:
    __fastfail(3u);
  }
  HmgFreeAllocateSecureUserMemory(v11, v19);
  MLOCKFAST::~MLOCKFAST(&v20);
  return 0LL;
}
