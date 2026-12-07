/*
 * XREFs of WPP_RECORDER_SF_qqZZ
 * Callers:
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisRestartFilterInner@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     NdisCloseAdapter
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qqZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9)
{
  const wchar_t *v9; // rsi
  const wchar_t *v10; // rdi
  const wchar_t *v11; // rbx
  __int64 v14; // rax
  const wchar_t *v15; // r8
  __int64 v16; // rcx
  __int64 v18; // rcx
  const wchar_t *v19; // r10
  const wchar_t *v20; // r9
  __int64 v21; // rdx
  const wchar_t *v22; // r8
  const wchar_t *v23; // rax

  v9 = L"NULL";
  v10 = a8;
  v11 = a9;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( a9 )
  {
    v18 = *a9;
    if ( *a9 )
    {
      v19 = (const wchar_t *)*((_QWORD *)a9 + 1);
      goto LABEL_19;
    }
  }
  else
  {
    v18 = 8LL;
  }
  v19 = L"NULL";
LABEL_19:
  v20 = a9;
  if ( !a9 )
  {
    v20 = L"\b";
  }
  if ( !a8 )
  {
    v21 = 8LL;
    goto LABEL_25;
  }
  v21 = *a8;
  if ( !*a8 )
  {
LABEL_25:
    v22 = L"NULL";
    goto LABEL_26;
  }
  v22 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_26:
  v23 = a8;
  if ( !a8 )
  {
    v23 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, &a6, 8LL, &a7, 8LL, v23, 2LL, v22, v21, v20, 2LL, v19, v18, 0LL);
LABEL_2:
  if ( v11 )
  {
    v14 = *v11;
    if ( *v11 )
    {
      v15 = (const wchar_t *)*((_QWORD *)v11 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v14 = 8LL;
  }
  v15 = L"NULL";
LABEL_5:
  if ( !v11 )
  {
    v11 = L"\b";
  }
  if ( v10 )
  {
    v16 = *v10;
    if ( *v10 )
    {
      v9 = (const wchar_t *)*((_QWORD *)v10 + 1);
    }
  }
  else
  {
    v16 = 8LL;
  }
  if ( !v10 )
  {
    v10 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           MessageGuid,
           a4,
           &a6,
           8LL,
           &a7,
           8LL,
           v10,
           2LL,
           v9,
           v16,
           v11,
           2LL,
           v15,
           v14,
           0LL);
}
