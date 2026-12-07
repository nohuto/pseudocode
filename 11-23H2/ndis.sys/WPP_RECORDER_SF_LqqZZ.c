/*
 * XREFs of WPP_RECORDER_SF_LqqZZ
 * Callers:
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_LqqZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const wchar_t *a9,
        const wchar_t *a10)
{
  const wchar_t *v10; // rsi
  const wchar_t *v11; // rdi
  const wchar_t *v12; // rbx
  __int64 v14; // rax
  const wchar_t *v15; // r8
  __int64 v16; // rcx

  v10 = L"NULL";
  v11 = a9;
  v12 = a10;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids, 0x19u, &a6);
  }
  if ( v12 )
  {
    v14 = *v12;
    if ( *v12 )
    {
      v15 = (const wchar_t *)*((_QWORD *)v12 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v14 = 8LL;
  }
  v15 = L"NULL";
LABEL_5:
  if ( !v12 )
  {
    v12 = L"\b";
  }
  if ( v11 )
  {
    v16 = *v11;
    if ( *v11 )
    {
      v10 = (const wchar_t *)*((_QWORD *)v11 + 1);
    }
  }
  else
  {
    v16 = 8LL;
  }
  if ( !v11 )
  {
    v11 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
           0x19u,
           &a6,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v11,
           2LL,
           v10,
           v16,
           v12,
           2LL,
           v15,
           v14,
           0LL);
}
