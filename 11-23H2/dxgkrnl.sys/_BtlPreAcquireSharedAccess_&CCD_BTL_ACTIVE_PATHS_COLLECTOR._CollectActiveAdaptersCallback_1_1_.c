/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREACCESS@@QEAA@QEAVDXGADAPTER@@_N@Z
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

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_(
        struct DXGADAPTER *a1,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this)
{
  __int64 v4; // rax
  VIDPN_MGR *v5; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  struct DXGADAPTER *const v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdi
  VIDPN_MGR *v12; // rdi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r14
  struct DMMVIDPN *v18; // [rsp+30h] [rbp-89h] BYREF
  __int64 v19; // [rsp+38h] [rbp-81h] BYREF
  __int64 v20; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-71h] BYREF
  struct DXGADAPTER *v22; // [rsp+50h] [rbp-69h]
  char v23; // [rsp+58h] [rbp-61h]
  _BYTE v24[8]; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v25[64]; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v26[72]; // [rsp+A8h] [rbp-11h] BYREF

  v22 = a1;
  v23 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
  v4 = *((_QWORD *)a1 + 365);
  if ( v4 && *(_DWORD *)(v4 + 96) && *((_DWORD *)a1 + 50) == 1 )
  {
    v5 = *(VIDPN_MGR **)(*((_QWORD *)a1 + 365) + 104LL);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v20, (__int64)v5);
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v5);
    v18 = ClientCommittedVidPnRef;
    if ( ClientCommittedVidPnRef && *((_QWORD *)ClientCommittedVidPnRef + 17) )
    {
      auto_rc<DMMVIDPN const>::reset((__int64 *)&v18, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20 + 40));
      v24[1] = 0;
      COREACCESS::COREACCESS((COREACCESS *)v25, a1);
      COREACCESS::COREACCESS((COREACCESS *)v26, v7);
      v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v24, 0LL);
      LODWORD(v10) = v8;
      if ( v8 < 0 )
      {
        if ( v8 != -1073741130 )
        {
          goto LABEL_13;
        }
        v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v9);
        v15[3] = a1;
        v15[4] = *((int *)a1 + 102);
        v15[5] = *((unsigned int *)a1 + 101);
        v15[6] = this;
      }
      else if ( !*((_BYTE *)a1 + 2833) && (!DXGADAPTER::IsBddFallbackDriver(a1) || DxgkIsMSBDDFallbackEnabled()) )
      {
        v11 = *((_QWORD *)a1 + 365);
        if ( v11 )
        {
          v12 = *(VIDPN_MGR **)(v11 + 104);
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v19, (__int64)v12);
          v18 = 0LL;
          ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                                     v12,
                                                     (__int64 *)&v18);
          v10 = ClientVidPnFromLastClientCommitedVidPn;
          if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
          {
            if ( !*((_QWORD *)v12 + 1) )
            {
              WdLogSingleEntry0(1LL);
            }
            v16 = *((_QWORD *)v12 + 1);
            v17 = *(unsigned int *)(*(_QWORD *)(v16 + 16) + 404LL);
            if ( !v16 )
            {
              WdLogSingleEntry0(1LL);
            }
            WdLogSingleEntry5(
              2LL,
              v10,
              (__int64)v12,
              *(_QWORD *)(*(_QWORD *)this + 64LL),
              *(int *)(*(_QWORD *)(*((_QWORD *)v12 + 1) + 16LL) + 408LL),
              v17);
          }
          else
          {
            LODWORD(v10) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(this, v18, 1);
            if ( (int)v10 >= 0 )
            {
              auto_rc<DMMVIDPN>::reset((__int64 *)&v18, 0LL);
              DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
LABEL_13:
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v24);
              goto LABEL_14;
            }
          }
          auto_rc<DMMVIDPN>::reset((__int64 *)&v18, 0LL);
          EXCLUSIVEACCESS<VIDPN_MGR>::~EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v19);
          goto LABEL_13;
        }
      }
      LODWORD(v10) = 0;
      goto LABEL_13;
    }
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v18, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20 + 40));
  }
  LODWORD(v10) = 0;
LABEL_14:
  if ( v23 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v21);
  }
  return (unsigned int)v10;
}
