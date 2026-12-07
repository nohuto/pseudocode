/*
 * XREFs of MagContextThreadCallout
 * Callers:
 *     MagContextDestroy
 *     MagControl
 *     xxxSetThreadDesktop
 * Callees:
 *     ChangeComposableCursor
 *     DwmAsyncMagnDestroy
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetDesktopTransform
 *     MagpFindThreadContext
 */

void __fastcall MagContextThreadCallout(_QWORD *a1, __int64 a2, _QWORD *a3, int a4)
{
  _QWORD *ThreadContext; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  __int64 **v10; // rbx
  __int64 *v11; // rdx
  int v12; // eax
  __int64 **v13; // rax
  __int64 v14; // r13
  __int64 v15; // rbp
  void *v16; // rax
  __int64 v17; // rax
  __int64 **v18; // rax
  __int64 v19; // rbx
  void *v20; // rax
  __int64 v21; // rax
  __int64 **v22; // rax
  __int64 v23; // rbx
  void *v24; // rax
  void *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // rax

  ThreadContext = a3;
  if ( (a3 || (ThreadContext = MagpFindThreadContext(a1, a2)) != 0LL) && a4 == 1 )
  {
    v6 = (_QWORD *)ThreadContext[5];
    while ( v6 != ThreadContext + 5 )
    {
      v7 = (_QWORD *)*v6;
      v8 = v6;
      v6 = v7;
      v9 = (_QWORD *)v8[1];
      if ( (_QWORD *)v7[1] != v8 || (_QWORD *)*v9 != v8 )
      {
        goto LABEL_31;
      }
      *v9 = v7;
      v10 = (__int64 **)(v8 + 3);
      v7[1] = v9;
      v11 = (__int64 *)v8[3];
      if ( v11 == (__int64 *)-1LL )
      {
        v17 = *(_QWORD *)(ThreadContext[2] + 464LL);
        if ( *(_QWORD **)(v17 + 240) == v8 )
        {
          v18 = *(__int64 ***)(v17 + 8);
          v19 = **v18;
          v20 = (void *)ReferenceDwmApiPort(*v18);
          DwmAsyncMagnSetDesktopColorTransform(v20, v19, (__int128 *)&gMagEffectIdentity);
          *(_QWORD *)(*(_QWORD *)(ThreadContext[2] + 464LL) + 240LL) = 0LL;
        }
        v21 = *(_QWORD *)(ThreadContext[2] + 464LL);
        if ( *(_QWORD **)(v21 + 232) == v8 )
        {
          v22 = *(__int64 ***)(v21 + 8);
          v23 = **v22;
          v24 = (void *)ReferenceDwmApiPort(*v22);
          DwmAsyncMagnSetDesktopTransform(v24, v23, (__int64 *)&gOneDouble, 0, 0);
          *(_QWORD *)(*(_QWORD *)(ThreadContext[2] + 464LL) + 232LL) = 0LL;
        }
      }
      else
      {
        v12 = *((_DWORD *)v8 + 4);
        if ( (v12 & 0x40) != 0 )
        {
          ChangeComposableCursor(0LL);
          *((_DWORD *)v8 + 4) &= ~0x40u;
          v12 = *((_DWORD *)v8 + 4);
          v11 = *v10;
        }
        if ( (v12 & 0x20) == 0 )
        {
          v13 = *(__int64 ***)(*(_QWORD *)(ThreadContext[2] + 464LL) + 8LL);
          v14 = **v13;
          if ( v11 )
          {
            v15 = *v11;
          }
          else
          {
            v15 = 0LL;
          }
          v16 = (void *)ReferenceDwmApiPort(*v13);
          DwmAsyncMagnDestroy(v16, v15, v14);
        }
        if ( *v10 )
        {
          HMAssignmentUnlock((__int64)(v8 + 3));
        }
      }
      v25 = (void *)v8[29];
      if ( v25 )
      {
        Win32FreePool(v25);
      }
      v26 = (void *)v8[32];
      if ( v26 )
      {
        Win32FreePool(v26);
      }
      Win32FreePool(v8);
    }
    v27 = *ThreadContext;
    if ( *(_QWORD **)(*ThreadContext + 8LL) != ThreadContext
      || (v28 = (_QWORD *)ThreadContext[1], (_QWORD *)*v28 != ThreadContext) )
    {
LABEL_31:
      __fastfail(3u);
    }
    *v28 = v27;
    *(_QWORD *)(v27 + 8) = v28;
    Win32FreePool(ThreadContext);
    *(_DWORD *)(a2 + 1280) &= ~8u;
  }
}
