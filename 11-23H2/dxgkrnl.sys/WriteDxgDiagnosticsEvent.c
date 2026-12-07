/*
 * XREFs of ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDiagnosticEntryInternal@DXGDIAGNOSTICS@@AEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU_tlgWrapperBinary@@@Z
 *     ?WriteDxgDiagnosticsEvent_ADAPTER_START2@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CCD_CONNECTEDSET_NOT_FOUND@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CODE_POINT@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_COMMIT_VIDPN_FAILED@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DISPLAYCHANGE_ORIGIN@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DRIVER_RECOMMEND_VIDPN@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_DRV_CDS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_HPD@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE_EX2@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS3@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_MONITOR_MGR@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_OUTPUTDUPL@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_QDC@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SDC@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SDCDesktopCheckFailPacket@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_SetTimingsFromVidPnSourceMasksPacket@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     ?WriteDxgDiagnosticsEvent_USER_CDS@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 *     _tlgKeywordOn
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall WriteDxgDiagnosticsEvent(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edx
  unsigned __int8 *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  struct _DXGK_DIAG_HEADER *v28; // [rsp+60h] [rbp-10h] BYREF
  __int16 v29; // [rsp+68h] [rbp-8h]
  int v30; // [rsp+80h] [rbp+10h] BYREF
  int v31; // [rsp+88h] [rbp+18h] BYREF

  v4 = *(int *)a1;
  if ( (int)v4 > 25 )
  {
    if ( (int)v4 > 40 )
    {
      if ( (int)v4 <= 46 )
      {
        if ( (_DWORD)v4 != 46 )
        {
          if ( (_DWORD)v4 == 41 )
          {
            WriteDxgDiagnosticsEvent_ADAPTER_START2(a1);
            return;
          }
          if ( (_DWORD)v4 != 42 )
          {
            if ( (_DWORD)v4 == 43 )
            {
              WriteDxgDiagnosticsEvent_SDCDesktopCheckFailPacket(a1);
              return;
            }
            if ( (_DWORD)v4 != 44 )
            {
              WriteDxgDiagnosticsEvent_SetTimingsFromVidPnSourceMasksPacket(a1);
              return;
            }
          }
LABEL_64:
          WdLogSingleEntry1(3LL, v4);
          return;
        }
        goto LABEL_88;
      }
      switch ( (_DWORD)v4 )
      {
        case '/':
          WriteDxgDiagnosticsEvent_SDC(a1);
          return;
        case '0':
          WriteDxgDiagnosticsEvent_QDC(a1);
          return;
        case '1':
          if ( (unsigned int)dword_1C013F8E0 <= 4 )
          {
            return;
          }
          if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000040LL) )
          {
            return;
          }
          if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, v6) )
          {
            return;
          }
          v15 = (unsigned __int8 *)&unk_1C00A815B;
          break;
        case '2':
          if ( (unsigned int)dword_1C013F8E0 <= 4 )
          {
            return;
          }
          if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000080LL) )
          {
            return;
          }
          if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, v8) )
          {
            return;
          }
          v15 = (unsigned __int8 *)&unk_1C00A83F3;
          break;
        case '3':
          goto LABEL_64;
        default:
          goto LABEL_97;
      }
    }
    else
    {
      if ( (_DWORD)v4 == 40 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS3(a1);
        return;
      }
      if ( (int)v4 <= 33 )
      {
        if ( (_DWORD)v4 == 33 )
        {
          goto LABEL_88;
        }
        if ( (_DWORD)v4 == 27 || (_DWORD)v4 == 28 || (_DWORD)v4 == 29 )
        {
          goto LABEL_64;
        }
        v5 = (unsigned int)(v4 - 30);
        if ( (_DWORD)v4 == 30 )
        {
          WriteDxgDiagnosticsEvent_CODE_POINT_ADAPTERLUID(a1, v5, a3);
          return;
        }
        goto LABEL_86;
      }
      if ( (_DWORD)v4 == 34 )
      {
        WriteDxgDiagnosticsEvent_DRIVER_RECOMMEND_VIDPN(a1);
        return;
      }
      if ( (_DWORD)v4 != 36 )
      {
        LODWORD(v5) = v4 - 37;
        if ( (_DWORD)v4 == 37 )
        {
          WriteDxgDiagnosticsEvent_COMMIT_VIDPN_FAILED(a1);
          return;
        }
LABEL_86:
        v13 = v5 - 1;
        if ( v13 )
        {
          goto LABEL_87;
        }
        goto LABEL_88;
      }
      if ( (unsigned int)dword_1C013F8E0 <= 4 )
      {
        return;
      }
      if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000800LL) )
      {
        return;
      }
      if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, v7) )
      {
        return;
      }
      v15 = (unsigned __int8 *)&unk_1C00A8054;
    }
LABEL_102:
    v29 = *((_WORD *)a1 + 2);
    v30 = *((_DWORD *)a1 + 10);
    v31 = 8;
    v28 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v25,
      v15,
      v26,
      v27,
      (__int64)&v31,
      (__int64)&v30,
      (__int64 *)&v28);
    return;
  }
  if ( (_DWORD)v4 == 25 )
  {
    if ( (unsigned int)dword_1C013F8E0 <= 4 )
    {
      return;
    }
    if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, 0x200000000020LL) )
    {
      return;
    }
    if ( !tlgKeywordOn((__int64)&dword_1C013F8E0, v9) )
    {
      return;
    }
    v15 = (unsigned __int8 *)&unk_1C00A81D3;
    goto LABEL_102;
  }
  if ( (int)v4 > 12 )
  {
    if ( (int)v4 > 18 )
    {
      if ( (_DWORD)v4 == 19 )
      {
        WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START(a1);
        return;
      }
      if ( (_DWORD)v4 != 21 && (_DWORD)v4 != 22 && (_DWORD)v4 != 23 )
      {
        if ( (_DWORD)v4 == 24 )
        {
          WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE_EX2(a1);
          return;
        }
        goto LABEL_97;
      }
      goto LABEL_88;
    }
    if ( (_DWORD)v4 == 18 )
    {
      WriteDxgDiagnosticsEvent_MIRACAST_SESSION_START_DONE(a1);
      return;
    }
    if ( (_DWORD)v4 != 13 && (_DWORD)v4 != 14 )
    {
      if ( (_DWORD)v4 == 15 )
      {
        WriteDxgDiagnosticsEvent_OUTPUTDUPL(a1);
        return;
      }
      v13 = v4 - 16;
      if ( (_DWORD)v4 == 16 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_BRIGHTNESS(a1);
        return;
      }
      goto LABEL_87;
    }
LABEL_88:
    WdLogSingleEntry1(1LL, v4);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v17,
        v16,
        v18,
        0LL,
        2,
        -1,
        L"Obsolete diag type 0x%lx, being logged",
        *(_DWORD *)a1,
        0,
        0,
        0,
        0);
    }
    return;
  }
  if ( (_DWORD)v4 == 12 )
  {
    goto LABEL_88;
  }
  if ( (int)v4 > 6 )
  {
    if ( (_DWORD)v4 != 7 )
    {
      if ( (_DWORD)v4 == 8 )
      {
        WriteDxgDiagnosticsEvent_MONITOR_MGR(a1);
        return;
      }
      if ( (_DWORD)v4 == 9 )
      {
        WriteDxgDiagnosticsEvent_CCD_CONNECTEDSET_NOT_FOUND(a1);
        return;
      }
      v13 = v4 - 10;
      if ( (_DWORD)v4 == 10 )
      {
        goto LABEL_64;
      }
LABEL_87:
      if ( v13 == 1 )
      {
        goto LABEL_88;
      }
LABEL_97:
      WdLogSingleEntry1(1LL, v4);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v21,
            v20,
            v22,
            0LL,
            2,
            -1,
            L"Unrecognized diag type 0x%lx, being logged",
            *(_DWORD *)a1,
            0,
            0,
            0,
            0);
        }
      }
      return;
    }
    goto LABEL_88;
  }
  if ( (_DWORD)v4 == 6 )
  {
    WriteDxgDiagnosticsEvent_CODE_POINT(a1, a2, a3);
    return;
  }
  if ( (_DWORD)v4 )
  {
    if ( (_DWORD)v4 != 1 )
    {
      switch ( (_DWORD)v4 )
      {
        case 2:
          WriteDxgDiagnosticsEvent_HPD(a1);
          return;
        case 3:
          WriteDxgDiagnosticsEvent_DISPLAYCHANGE_ORIGIN(a1);
          return;
        case 4:
          WriteDxgDiagnosticsEvent_USER_CDS(a1);
          return;
        case 5:
          WriteDxgDiagnosticsEvent_DRV_CDS(a1);
          return;
      }
      goto LABEL_97;
    }
    goto LABEL_88;
  }
  WdLogSingleEntry1(1LL, v4);
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
  {
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(
      v11,
      v10,
      v12,
      0LL,
      2,
      -1,
      L"DXGK_DIAG_TYPE_NONE (0x%lx), being logged but it never should",
      *(_DWORD *)a1,
      0,
      0,
      0,
      0);
  }
}
