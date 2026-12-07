/*
 * XREFs of ?GetPathFromTargetInClientVidPn@VIDPN_MGR@@QEAAPEBVDMMVIDPNPRESENTPATH@@I@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callees:
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 */

const struct DMMVIDPNPRESENTPATH *__fastcall VIDPN_MGR::GetPathFromTargetInClientVidPn(
        struct _KTHREAD **this,
        unsigned int a2)
{
  __int64 v3; // rsi
  struct DMMVIDPNPRESENTPATH *v4; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  __int64 v6; // rdx
  DMMVIDPNTOPOLOGY *v7; // rdi
  int PathSourceFromTarget; // eax
  struct DMMVIDPNPRESENTPATH *Path; // rdi
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( this[8] != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
  }
  v4 = 0LL;
  v11 = 0LL;
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef((VIDPN_MGR *)this);
  auto_rc<DMMVIDPN const>::reset(&v11, (__int64)ClientCommittedVidPnRef);
  if ( !v11 )
  {
    if ( !this[1] )
    {
      WdLogSingleEntry0(1LL);
    }
    v6 = *((_QWORD *)this[1] + 2);
    goto LABEL_11;
  }
  v7 = (DMMVIDPNTOPOLOGY *)(v11 + 96);
  if ( v11 == -96 )
  {
    WdLogSingleEntry0(1LL);
  }
  PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget(v7, v3);
  if ( PathSourceFromTarget == -1 )
  {
    v6 = v3;
LABEL_11:
    WdLogSingleEntry1(7LL, v6);
    goto LABEL_15;
  }
  Path = DMMVIDPNTOPOLOGY::FindPath(v7, PathSourceFromTarget, v3);
  if ( !Path )
  {
    WdLogSingleEntry0(1LL);
  }
  v4 = Path;
LABEL_15:
  auto_rc<DMMVIDPN const>::reset(&v11, 0LL);
  return v4;
}
