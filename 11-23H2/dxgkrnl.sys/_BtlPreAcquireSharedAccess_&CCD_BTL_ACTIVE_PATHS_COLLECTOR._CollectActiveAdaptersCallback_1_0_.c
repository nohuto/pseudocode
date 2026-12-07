/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_(
        DXGADAPTER *this,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *a2)
{
  __int64 v4; // rax
  VIDPN_MGR *v5; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdi
  VIDPN_MGR *v11; // rdi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r14
  struct DMMVIDPN *v17; // [rsp+30h] [rbp-89h] BYREF
  __int64 v18; // [rsp+38h] [rbp-81h] BYREF
  __int64 v19; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v20[8]; // [rsp+48h] [rbp-71h] BYREF
  DXGADAPTER *v21; // [rsp+50h] [rbp-69h]
  char v22; // [rsp+58h] [rbp-61h]
  _BYTE v23[144]; // [rsp+60h] [rbp-59h] BYREF

  v21 = this;
  v22 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
  v4 = *((_QWORD *)this + 365);
  if ( v4 && *(_DWORD *)(v4 + 96) && *((_DWORD *)this + 50) == 1 )
  {
    v5 = *(VIDPN_MGR **)(*((_QWORD *)this + 365) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v19, (__int64)v5);
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v5);
    v17 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef && *((_QWORD *)ClientCommittedVidPnRef + 17) )
    {
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v17, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v23, this, 0LL);
      v7 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v23, 0LL);
      LODWORD(v9) = v7;
      if ( v7 < 0 )
      {
        if ( v7 != -1073741130 )
        {
          goto LABEL_12;
        }
        v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
        v14[3] = this;
        v14[4] = *((int *)this + 102);
        v14[5] = *((unsigned int *)this + 101);
        v14[6] = a2;
      }
      else if ( !DXGADAPTER::IsBddFallbackDriver(this) || DxgkIsMSBDDFallbackEnabled() )
      {
        v10 = *((_QWORD *)this + 365);
        if ( v10 )
        {
          v11 = *(VIDPN_MGR **)(v10 + 104);
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v18, (__int64)v11);
          v17 = 0LL;
          ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                                     v11,
                                                     (__int64 *)&v17);
          v9 = ClientVidPnFromLastClientCommitedVidPn;
          if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
          {
            if ( !*((_QWORD *)v11 + 1) )
            {
              WdLogSingleEntry0(1LL);
            }
            v15 = *((_QWORD *)v11 + 1);
            v16 = *(unsigned int *)(*(_QWORD *)(v15 + 16) + 404LL);
            if ( !v15 )
            {
              WdLogSingleEntry0(1LL);
            }
            WdLogSingleEntry5(
              2LL,
              v9,
              (__int64)v11,
              *(_QWORD *)(*(_QWORD *)a2 + 64LL),
              *(int *)(*(_QWORD *)(*((_QWORD *)v11 + 1) + 16LL) + 408LL),
              v16);
          }
          else
          {
            LODWORD(v9) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(a2, v17, 1);
            if ( (int)v9 >= 0 )
            {
              auto_rc<DMMVIDPN>::reset((__int64 *)&v17, 0LL);
              DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18 + 40));
LABEL_12:
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v23);
              goto LABEL_13;
            }
          }
          auto_rc<DMMVIDPN>::reset((__int64 *)&v17, 0LL);
          EXCLUSIVEACCESS<VIDPN_MGR>::~EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v18);
          goto LABEL_12;
        }
      }
      LODWORD(v9) = 0;
      goto LABEL_12;
    }
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v17, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
  }
  LODWORD(v9) = 0;
LABEL_13:
  if ( v22 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
  }
  return (unsigned int)v9;
}
