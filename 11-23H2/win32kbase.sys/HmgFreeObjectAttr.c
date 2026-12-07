/*
 * XREFs of HmgFreeObjectAttr
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 *     GreDeleteObject
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??0MLOCKFAST@@QEAA@XZ
 *     ??1MLOCKFAST@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     W32GetThreadWin32Thread
 */

void __fastcall HmgFreeObjectAttr(__int64 a1)
{
  __int64 ThreadWin32Thread; // rax
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // [rsp+30h] [rbp+8h] BYREF

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( a1 && ThreadWin32Thread )
  {
    if ( !*(_QWORD *)(ThreadWin32Thread + 32) )
    {
      *(_QWORD *)(ThreadWin32Thread + 32) = a1;
      return;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process();
    v4 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        MLOCKFAST::MLOCKFAST((MLOCKFAST *)&v9);
        v5 = v4 + 26;
        v6 = (_QWORD *)v4[26];
        if ( v6 == v4 + 26 || *((_DWORD *)v6 + 4) == 170 )
        {
          v6 = NSInstrumentation::CLeakTrackingAllocator::Allocate(
                 gpLeakTrackingAllocator,
                 260LL,
                 0x568uLL,
                 0x66616247u);
          if ( !v6 )
          {
LABEL_15:
            MLOCKFAST::~MLOCKFAST(&v9);
            return;
          }
          v7 = *v5;
          if ( *(_QWORD **)(*v5 + 8LL) != v5 )
          {
            __fastfail(3u);
          }
          *v6 = v7;
          v6[1] = v5;
          *(_QWORD *)(v7 + 8) = v6;
          *v5 = v6;
          *((_DWORD *)v6 + 4) = 0;
        }
        v8 = *((unsigned int *)v6 + 4);
        *((_DWORD *)v6 + 4) = v8 + 1;
        v6[v8 + 3] = a1;
        v4[6] = a1;
        goto LABEL_15;
      }
    }
  }
}
