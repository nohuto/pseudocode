/*
 * XREFs of MagpDestroyLensContext
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?MagpFindLensContext@@YAPEAU_MAG_LENS_CONTEXT@@PEAU_MAG_THREAD_CONTEXT@@PEAUtagWND@@@Z
 *     ChangeComposableCursor
 *     DwmAsyncMagnDestroy
 */

void __fastcall MagpDestroyLensContext(struct _MAG_THREAD_CONTEXT **a1, __int64 a2, struct tagWND *a3)
{
  struct _MAG_THREAD_CONTEXT *i; // rdi
  struct _MAG_LENS_CONTEXT *LensContext; // rax
  struct _MAG_LENS_CONTEXT *v5; // rbx
  __int64 v6; // rcx
  struct _MAG_LENS_CONTEXT **v7; // rax
  int v8; // eax
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rsi
  __int64 **v12; // rax
  __int64 v13; // rbp
  void *v14; // rax
  void *v15; // rcx
  void *v16; // rcx

  for ( i = *a1; i != (struct _MAG_THREAD_CONTEXT *)a1; i = *(struct _MAG_THREAD_CONTEXT **)i )
  {
    if ( a2 == *((_QWORD *)i + 2) )
    {
      if ( i )
      {
        LensContext = MagpFindLensContext(i, a3);
        v5 = LensContext;
        if ( LensContext )
        {
          v6 = *(_QWORD *)LensContext;
          if ( *(struct _MAG_LENS_CONTEXT **)(*(_QWORD *)LensContext + 8LL) != LensContext
            || (v7 = (struct _MAG_LENS_CONTEXT **)*((_QWORD *)LensContext + 1), *v7 != v5) )
          {
            __fastfail(3u);
          }
          *v7 = (struct _MAG_LENS_CONTEXT *)v6;
          *(_QWORD *)(v6 + 8) = v7;
          v8 = *((_DWORD *)v5 + 4);
          if ( (v8 & 0x40) != 0 )
          {
            ChangeComposableCursor(0LL);
            *((_DWORD *)v5 + 4) &= ~0x40u;
            v8 = *((_DWORD *)v5 + 4);
          }
          if ( (v8 & 0x20) != 0 )
          {
            v10 = (_QWORD *)((char *)v5 + 24);
          }
          else
          {
            v9 = *((_QWORD *)i + 2);
            v10 = (_QWORD *)((char *)v5 + 24);
            v11 = (_QWORD *)*((_QWORD *)v5 + 3);
            v12 = *(__int64 ***)(*(_QWORD *)(v9 + 464) + 8LL);
            v13 = **v12;
            if ( v11 )
            {
              v11 = (_QWORD *)*v11;
            }
            v14 = (void *)ReferenceDwmApiPort(*v12);
            DwmAsyncMagnDestroy(v14, (__int64)v11, v13);
          }
          if ( (unsigned __int64)(*v10 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            HMAssignmentUnlock((__int64)v10);
          }
          v15 = (void *)*((_QWORD *)v5 + 29);
          if ( v15 )
          {
            Win32FreePool(v15);
          }
          v16 = (void *)*((_QWORD *)v5 + 32);
          if ( v16 )
          {
            Win32FreePool(v16);
          }
          Win32FreePool(v5);
        }
      }
      return;
    }
  }
}
