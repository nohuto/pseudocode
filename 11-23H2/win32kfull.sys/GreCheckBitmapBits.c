/*
 * XREFs of ?GreCheckBitmapBits@@YAHPEAUHDC__@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 * Callers:
 *     NtGdiCheckBitmapBits
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall GreCheckBitmapBits(
        __int64 a1,
        __int64 a2,
        struct _DEVBITMAPINFO *a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int64 v11; // [rsp+28h] [rbp-E0h]
  __int64 v12; // [rsp+40h] [rbp-C8h]
  __int64 v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  char v17; // [rsp+70h] [rbp-98h]
  int v18; // [rsp+74h] [rbp-94h]
  _BYTE v19[32]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v20; // [rsp+98h] [rbp-70h]
  _QWORD v21[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v22[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v23[32]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v24[4]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v25[64]; // [rsp+128h] [rbp+20h] BYREF

  v8 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v21, a1);
  if ( v21[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v23);
    if ( (unsigned int)DEVLOCKOBJ::bLock((__int64)v23, (__int64)v21, 0LL) )
    {
      v9 = *(_QWORD *)(v21[0] + 48LL);
      if ( v9 )
      {
        if ( *(_QWORD *)(v9 + 3192) )
        {
          COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v19, a2);
          if ( v20 )
          {
            LODWORD(v15) = 0;
            LODWORD(v14) = 0;
            v16 = 0LL;
            v18 = 0;
            LODWORD(v13) = 1;
            LODWORD(v12) = 0;
            LODWORD(v11) = 0;
            v17 = 0;
            SURFMEM::bCreateDIB((__int64)&v16, (__int64)a3, a4, 0LL, v11, 0LL, 0LL, v12, v13, v14, v15);
            if ( v16 )
            {
              v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int8 *))(v9 + 3192))(
                     *(_QWORD *)(v9 + 1768),
                     *(_QWORD *)(v20 + 24),
                     (v16 + 24) & -(__int64)(v16 != 0),
                     a5);
            }
            SURFMEM::~SURFMEM((__int64)&v16);
            if ( v20 )
            {
              DEC_SHARE_REF_CNT();
            }
          }
          UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v19);
        }
        else
        {
          EngSetLastError(0x57u);
        }
      }
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v23);
    if ( v24[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v24);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v25);
    if ( v21[0] )
    {
      XDCOBJ::vUnlockFast((XDCOBJ *)v21);
    }
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v22);
  return v8;
}
