/*
 * XREFs of _BmlGetPathModeListForAdapter
 * Callers:
 *     ?BmlGetPathModeListForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??3@YAXPEAX@Z
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _BmlGetPathModeListForPath
 *     _BmlLogDiagnosticsPacket
 */

__int64 __fastcall BmlGetPathModeListForAdapter(
        __int16 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        struct BML_VIDPN_PATH_ORDER *a8,
        CCD_MODE_RESULT_SET *a9)
{
  struct BML_VIDPN_PATH_ORDER *v9; // rsi
  __int64 v14; // rax
  struct VIDPN_MGR *v15; // r14
  int ClientVidPn; // eax
  __int64 v17; // rcx
  int PathModeListForPath; // edi
  int v19; // r15d
  __int64 v20; // r8
  _LIST_ENTRY *Flink; // rbx
  struct BML_VIDPN_PATH_ORDER *v22; // rcx
  unsigned __int8 v23; // al
  bool v24; // zf
  int v25; // eax
  _LIST_ENTRY v27; // [rsp+90h] [rbp+50h] BYREF

  v9 = a8;
  *(_BYTE *)a8 = 0;
  if ( !*(_WORD *)(a3 + 20) )
  {
    WdLogSingleEntry0(1LL);
  }
  v14 = *(_QWORD *)(a4 + 2920);
  a8 = 0LL;
  v15 = *(struct VIDPN_MGR **)(v14 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v27.Blink, (__int64)v15);
  v27.Flink = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v15, (__int64 *)&v27);
  PathModeListForPath = ClientVidPn;
  if ( ClientVidPn >= 0 )
  {
    v19 = a6;
    v20 = a3;
    Flink = v27.Flink;
    PathModeListForPath = BmlPreparePathOrderAndVidPn((__int64 *)&a8, (__int64)v27.Flink, v20, a1, a2, a6, a7);
    if ( PathModeListForPath >= 0 )
    {
      v22 = a8;
      v23 = *(_BYTE *)a8;
      if ( *(_BYTE *)a8 <= 1u
        || (*(_BYTE *)a8 = v23 - 1,
            PathModeListForPath = BmlFunctionalizeVidPn(a8, (struct DMMVIDPN *)Flink),
            ++*(_BYTE *)a8,
            v22 = a8,
            v23 = *(_BYTE *)a8,
            PathModeListForPath >= 0) )
      {
        PathModeListForPath = BmlGetPathModeListForPath(v22, (__int64)Flink, v23 - 1, a9);
      }
      else
      {
        v24 = a5 == 0;
        *(_BYTE *)v9 = 1;
        if ( !v24 )
        {
          if ( Flink )
          {
            v25 = BmlLogDiagnosticsPacket((struct _KTHREAD **)v15, v19, (__int64)Flink, (unsigned __int8 *)v22);
            if ( v25 < 0 )
            {
              WdLogSingleEntry3(3LL, (__int64)Flink, (__int64)a8, v25);
            }
          }
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v17) + 24) = ClientVidPn;
  }
  auto_rc<DMMVIDPN>::reset(&v27, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v27.Blink[2].Blink);
  if ( a8 )
  {
    operator delete(a8);
  }
  return (unsigned int)PathModeListForPath;
}
