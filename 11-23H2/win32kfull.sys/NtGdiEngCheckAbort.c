/*
 * XREFs of NtGdiEngCheckAbort
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     EngCheckAbort
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngCheckAbort(struct _SURFOBJ *a1)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  unsigned int v3; // ebx
  _BYTE v5[32]; // [rsp+20h] [rbp-88h] BYREF
  struct UMPDOBJ *v6; // [rsp+40h] [rbp-68h]
  SURFOBJ *pso[9]; // [rsp+60h] [rbp-48h] BYREF

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5, ThreadWin32Thread);
  if ( v6 )
  {
    UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v6);
    if ( pso[0] )
    {
      v3 = EngCheckAbort(pso[0]);
    }
    else
    {
      v3 = 1;
    }
    UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
  }
  else
  {
    v3 = 1;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v5);
  return v3;
}
