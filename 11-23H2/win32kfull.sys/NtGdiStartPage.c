/*
 * XREFs of NtGdiStartPage
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall NtGdiStartPage(__int64 a1)
{
  unsigned int v2; // edi
  Gre::Base *v3; // rcx
  __int64 v4; // r14
  __int64 v5; // rbx
  _QWORD v7[4]; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-20h] BYREF
  XDCOBJ *v9; // [rsp+88h] [rbp+28h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v7, a1);
  v2 = 0;
  if ( !(unsigned int)XDCOBJ::bValidSurf((XDCOBJ *)v7) || (a1 & 0x7F0000) == 0x10000 || (a1 & 0x7F0000) == 0x660000 )
  {
    EngSetLastError(6u);
LABEL_17:
    v3 = (Gre::Base *)v7[0];
    goto LABEL_18;
  }
  v3 = (Gre::Base *)v7[0];
  v4 = *(_QWORD *)(v7[0] + 496LL);
  if ( v4 )
  {
    v5 = *(_QWORD *)(v7[0] + 48LL);
    if ( *(_QWORD *)(v5 + 2536) )
    {
      if ( (*(_DWORD *)(v5 + 40) & 0x8000) != 0 )
      {
        v9 = (XDCOBJ *)v7;
        if ( (*(_DWORD *)(v7[0] + 44LL) & 2) != 0 )
        {
          XDCOBJ::RestoreAttributesHelper((XDCOBJ *)v7);
          *(_DWORD *)(v7[0] + 44LL) &= ~2u;
        }
        if ( (!UmpdSecurityGateNoUmpdObj(v3) || *(_QWORD *)(v5 + 2928))
          && (v2 = (*(__int64 (__fastcall **)(__int64))(v5 + 2928))(v4 + 24)) != 0 )
        {
          RESTORESAVEDCATTRS::vDone(&v9);
          *(_DWORD *)(v7[0] + 36LL) |= 0x100u;
          *(_DWORD *)(v7[0] + 2104LL) = 0;
          *(_DWORD *)(v7[0] + 2108LL) = 0;
        }
        else
        {
          RESTORESAVEDCATTRS::vDone(&v9);
          bEndDocInternal(a1, 1u, 2);
        }
        if ( v9 )
        {
          XDCOBJ::vSaveAttributesAlways(v9);
        }
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  if ( v3 )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v7);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v8);
  return v2;
}
