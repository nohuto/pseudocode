/*
 * XREFs of ?GreDoBanding@@YAHPEAUHDC__@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 * Callers:
 *     NtGdiDoBanding
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 *     GreDeleteWnd
 */

__int64 __fastcall GreDoBanding(__int64 a1, int a2, struct _POINTL *a3, struct tagSIZE *a4)
{
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, struct _POINTL *); // rbx
  unsigned int v10; // edi
  __int64 (__fastcall *v11)(__int64, struct _POINTL *); // rdi
  unsigned int v12; // ecx
  EWNDOBJ *v13; // rcx
  Gre::Base *v15[4]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-38h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v15, a1);
  if ( (unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v15)
    && (v7 = *((_QWORD *)v15[0] + 62)) != 0
    && (v8 = *((_QWORD *)v15[0] + 6), *(_QWORD *)(v8 + 2536))
    && (*(_DWORD *)(v7 + 112) & 0x2000000) != 0 )
  {
    if ( a2 )
    {
      v9 = *(__int64 (__fastcall **)(__int64, struct _POINTL *))(v8 + 3120);
      if ( !UmpdSecurityGateNoUmpdObj(v15[0]) || v9 )
      {
        v10 = v9(v7 + 24, a3);
      }
      else
      {
        v10 = 0;
      }
      a4->cx = *(_DWORD *)(v7 + 56);
      a4->cy = *(_DWORD *)(v7 + 60);
      *((struct _POINTL *)v15[0] + 263) = *a3;
    }
    else
    {
      v11 = *(__int64 (__fastcall **)(__int64, struct _POINTL *))(v8 + 3128);
      if ( !UmpdSecurityGateNoUmpdObj(v15[0]) || v11 )
      {
        v10 = v11(v7 + 24, a3);
        v12 = v10;
        if ( v10 )
        {
          if ( a3->x == -1 )
          {
            v10 &= -((*(_DWORD *)(v8 + 40) & 0x8000) != 0);
            if ( ((*(_DWORD *)(v8 + 40) & 0x8000) != 0 ? v12 : 0) != 0 )
            {
              *((_DWORD *)v15[0] + 9) &= ~0x100u;
              v13 = *(EWNDOBJ **)(v7 + 136);
              if ( v13 )
              {
                GreDeleteWnd(v13);
                *(_QWORD *)(v7 + 136) = 0LL;
              }
              *((_WORD *)v15[0] + 1044) = 0;
            }
          }
          else
          {
            *((struct _POINTL *)v15[0] + 263) = *a3;
          }
        }
      }
      else
      {
        v10 = 0;
      }
    }
    DCOBJ::~DCOBJ((DCOBJ *)v15);
    return v10;
  }
  else
  {
    if ( v15[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v15);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
    return 0LL;
  }
}
