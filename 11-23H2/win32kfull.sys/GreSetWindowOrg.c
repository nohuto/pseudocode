/*
 * XREFs of GreSetWindowOrg
 * Callers:
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     xxxMenuWindowProc
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?MirrorWindowOrg@DC@@QEAAXXZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreSetWindowOrg(__int64 a1, int a2, int a3)
{
  DC *v6; // rdx
  DC *v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-50h] BYREF
  DC *v10[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v11[32]; // [rsp+60h] [rbp-20h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  if ( v10[0] )
  {
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)v9, (struct XDCOBJ *)v10, 2147484164LL);
    v6 = v10[0];
    if ( (*(_DWORD *)(*((_QWORD *)v10[0] + 122) + 152LL) & 0x100) != 0 )
    {
      EXFORMOBJ::vQuickInit((EXFORMOBJ *)v8, (struct XDCOBJ *)v10, 1026LL);
      if ( v8[0] )
      {
        EXFORMOBJ::bXform((__int64)v8, *((_QWORD *)v10[0] + 122) + 8LL, *((_QWORD *)v10[0] + 122) + 216LL, 1LL);
      }
      *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 152LL) &= ~0x100u;
      v6 = v10[0];
    }
    *(_DWORD *)(*((_QWORD *)v6 + 122) + 152LL) |= 0x200u;
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 340LL) |= 0x2010u;
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 308LL) = a2;
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 312LL) = a3;
    v7 = v10[0];
    *(_DWORD *)(*((_QWORD *)v10[0] + 122) + 304LL) = a2;
    DC::MirrorWindowOrg(v7);
    EXFORMOBJ::vInit((__int64)v9, (__int64)v10, 1026LL, 0LL);
    if ( v10[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v10);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
    return 1LL;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v10);
    return 0LL;
  }
}
