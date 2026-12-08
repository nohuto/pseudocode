/*
 * XREFs of _BmlGetPathModalityForAdapter
 * Callers:
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?BmlFillPathModalityFromVidPn@@YAJPEBVDMMVIDPN@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 *     ?BmlIsPrimaryClonePath@@YA_NPEBUD3DKMT_GETPATHSMODALITY@@I@Z
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsFunctional@DMMVIDPN@@QEBAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     _BmlLogDiagnosticsPacket
 *     ConvertDMMScalingToGdiScaling
 *     FillDevmodeFromVidPn
 */

__int64 __fastcall BmlGetPathModalityForAdapter(
        __int16 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        unsigned __int64 *a8,
        struct BML_VIDPN_PATH_ORDER *a9)
{
  struct BML_VIDPN_PATH_ORDER *v9; // rbx
  __int64 v13; // rax
  struct VIDPN_MGR *v14; // r12
  int ClientVidPn; // eax
  __int64 v16; // rcx
  int v17; // edi
  int v18; // r15d
  __int64 Flink; // rsi
  _LIST_ENTRY *v20; // rbx
  unsigned int v21; // r12d
  __int64 v22; // r15
  char *v23; // r13
  char *v24; // rax
  int v25; // ecx
  int v27; // eax
  int v28; // eax
  __int16 v29; // [rsp+20h] [rbp-30h]
  __int64 v30; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY v32; // [rsp+A0h] [rbp+50h] BYREF

  v9 = a9;
  *(_BYTE *)a9 = 0;
  if ( !*(_WORD *)(a3 + 20) )
  {
    WdLogSingleEntry0(1LL);
  }
  v13 = *(_QWORD *)(a4 + 2920);
  a9 = 0LL;
  v14 = *(struct VIDPN_MGR **)(v13 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v30, (__int64)v14);
  v32.Flink = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn(v14, (__int64 *)&v32);
  v17 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v16) + 24) = ClientVidPn;
    goto LABEL_19;
  }
  v18 = a6;
  v29 = a2;
  Flink = (__int64)v32.Flink;
  v17 = BmlPreparePathOrderAndVidPn((__int64 *)&a9, (__int64)v32.Flink, a3, a1, v29, a6, a7);
  if ( v17 < 0 )
  {
    goto LABEL_19;
  }
  v17 = BmlFunctionalizeVidPn(a9, (struct DMMVIDPN *)Flink);
  if ( v17 < 0 || (v17 = BmlPickColorSpaceAndWireFormat((unsigned __int8 *)a9, v18, Flink), v17 < 0) )
  {
    *(_BYTE *)v9 = 1;
    if ( a5 )
    {
      if ( Flink )
      {
        v28 = BmlLogDiagnosticsPacket((struct _KTHREAD **)v14, v18, Flink, (unsigned __int8 *)a9);
        if ( v28 < 0 )
        {
          WdLogSingleEntry3(3LL, Flink, (__int64)a9, v28);
        }
      }
    }
  }
  else
  {
    if ( a5 )
    {
      if ( Flink )
      {
        if ( DMMVIDPN::IsFunctional((DMMVIDPN *)Flink) )
        {
          v27 = BmlLogDiagnosticsPacket((struct _KTHREAD **)v14, v18, Flink, (unsigned __int8 *)a9);
          if ( v27 < 0 )
          {
            WdLogSingleEntry3(3LL, Flink, (__int64)a9, v27);
          }
        }
      }
    }
    if ( a8 )
    {
      v32.Flink = 0LL;
      *a8 = Flink & -(__int64)(Flink != -88);
      goto LABEL_19;
    }
    v17 = BmlFillPathModalityFromVidPn((const struct DMMVIDPN *)Flink, (struct D3DKMT_GETPATHSMODALITY *)a3);
    if ( v17 >= 0 )
    {
      v20 = *(_LIST_ENTRY **)(a4 + 404);
      v21 = 0;
      for ( v32.Blink = v20; v21 < *(unsigned __int16 *)(a3 + 20); ++v21 )
      {
        v22 = 296LL * v21;
        if ( __PAIR64__(HIDWORD(v32.Blink), (unsigned int)v20) == *(_QWORD *)(v22 + a3 + 72)
          && BmlIsPrimaryClonePath((const struct D3DKMT_GETPATHSMODALITY *)a3, v21) )
        {
          v23 = *(char **)(v22 + a3 + 304);
          if ( !v23 )
          {
            v24 = (char *)operator new[](0xF4uLL, 0x63644356u, POOL_FLAG_PAGED);
            *(_QWORD *)(v22 + a3 + 304) = v24;
            v23 = v24;
            if ( !v24 )
            {
              WdLogSingleEntry0(6LL);
              v17 = -1073741670;
              break;
            }
          }
          v17 = FillDevmodeFromVidPn(Flink, *(_DWORD *)(v22 + a3 + 80), v23);
          if ( v17 < 0 )
          {
            break;
          }
          v25 = *(_DWORD *)(v22 + a3 + 196);
          *((_DWORD *)v23 + 58) = v25;
          ConvertDMMScalingToGdiScaling(v25, (struct _D3DDDI_RATIONAL *)(v23 + 236));
          if ( (*(_DWORD *)(v22 + a3 + 56) & 0x20000) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(v22 + a3 + 304) + 172LL) = *(_DWORD *)(v22 + a3 + 208);
            *(_DWORD *)(*(_QWORD *)(v22 + a3 + 304) + 176LL) = *(_DWORD *)(v22 + a3 + 212);
          }
        }
      }
    }
  }
LABEL_19:
  auto_rc<DMMVIDPN>::reset(&v32, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v30 + 40));
  if ( a9 )
  {
    operator delete(a9);
  }
  return (unsigned int)v17;
}
