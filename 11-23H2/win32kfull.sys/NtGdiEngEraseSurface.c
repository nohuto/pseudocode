/*
 * XREFs of NtGdiEngEraseSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??0UMPDSURFOBJ@@QEAA@PEAU_SURFOBJ@@PEAVUMPDOBJ@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ??1UMPDSURFOBJ@@QEAA@XZ
 *     ?bCheckSurfaceRect@@YAHPEAU_SURFOBJ@@PEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 *     ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 *     __security_check_cookie
 *     EngEraseSurface
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall NtGdiEngEraseSurface(struct _SURFOBJ *a1, RECTL *a2, ULONG a3)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct UMPDOBJ *v6; // rsi
  SURFOBJ *v8; // rdi
  unsigned int v9; // ebx
  RECTL *prcl; // [rsp+20h] [rbp-D8h] BYREF
  ULONG v11; // [rsp+28h] [rbp-D0h]
  struct UMPDOBJ *v12; // [rsp+30h] [rbp-C8h]
  SURFOBJ *v13; // [rsp+38h] [rbp-C0h]
  _BYTE v14[32]; // [rsp+40h] [rbp-B8h] BYREF
  struct UMPDOBJ *v15; // [rsp+60h] [rbp-98h]
  SURFOBJ *pso[8]; // [rsp+80h] [rbp-78h] BYREF
  struct _RECTL v17; // [rsp+C0h] [rbp-38h] BYREF

  prcl = a2;
  v11 = a3;
  v17 = 0LL;
  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14, ThreadWin32Thread);
  v6 = v15;
  v12 = v15;
  if ( !v15 )
  {
    goto LABEL_2;
  }
  UMPDSURFOBJ::UMPDSURFOBJ((UMPDSURFOBJ *)pso, a1, (struct _SURFOBJ **)v15);
  v8 = pso[0];
  v13 = pso[0];
  if ( pso[0] )
  {
    CaptureRECTL(&prcl, &v17);
    if ( (*((_DWORD *)v6 + 107) & 0x100) != 0 && !prcl )
    {
      UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
LABEL_2:
      UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
      return 0LL;
    }
    v9 = bCheckSurfaceRect(v8, prcl, 0LL);
    if ( v9 )
    {
      v9 = EngEraseSurface(v8, prcl, a3);
    }
  }
  else
  {
    v9 = 0;
  }
  UMPDSURFOBJ::~UMPDSURFOBJ((UMPDSURFOBJ *)pso);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
  return v9;
}
