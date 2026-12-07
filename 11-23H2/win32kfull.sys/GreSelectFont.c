/*
 * XREFs of GreSelectFont
 * Callers:
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     MNAllocMenuState
 * Callees:
 *     ??0?$HmgShareLockResult@VLFONT@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1?$HmgShareLockResult@VLFONT@@@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??B?$HmgLockResultBase@VMETA@@@@QEBA_NXZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSelectFont(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11[6]; // [rsp+28h] [rbp-19h] BYREF
  _QWORD v12[4]; // [rsp+58h] [rbp+17h] BYREF
  _OWORD v13[2]; // [rsp+78h] [rbp+37h] BYREF

  v4 = 0LL;
  XDCOBJ::XDCOBJ((XDCOBJ *)v12);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v13);
  XDCOBJ::vLock((XDCOBJ *)v12, a1);
  v6 = v12[0];
  if ( v12[0] )
  {
    v7 = *(__int64 **)(v12[0] + 152LL);
    if ( v7 )
    {
      v4 = *v7;
    }
    if ( a2 != v4 )
    {
      LOBYTE(v5) = 10;
      v8 = HmgShareLockCheck(a2, v5);
      HmgShareLockResult<LFONT>::HmgShareLockResult<LFONT>((__int64)v11, v8);
      if ( !HmgLockResultBase<META>::operator bool(v11) || (*(_BYTE *)(HmgPentryFromPobj(v11[0]) + 15) & 2) != 0 )
      {
        v4 = 0LL;
      }
      else
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(*(_QWORD *)(v12[0] + 152LL));
        v9 = v11[0];
        v11[0] = 0LL;
        *(_QWORD *)(v12[0] + 152LL) = v9;
        *(_QWORD *)(*(_QWORD *)(v12[0] + 976LL) + 296LL) = a2;
        *(_QWORD *)(v12[0] + 1744LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)(v12[0] + 976LL) + 152LL) |= 0x10u;
        *(_DWORD *)(*(_QWORD *)(v12[0] + 976LL) + 152LL) &= ~0x20u;
      }
      HmgShareLockResult<LFONT>::~HmgShareLockResult<LFONT>(v11);
      v6 = v12[0];
    }
    if ( v6 )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v12);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v13);
  return v4;
}
