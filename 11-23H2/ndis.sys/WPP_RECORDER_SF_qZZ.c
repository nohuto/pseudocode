/*
 * XREFs of WPP_RECORDER_SF_qZZ
 * Callers:
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     NdisOpenAdapterEx
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rsi
  const wchar_t *v9; // rdi
  const wchar_t *v10; // rbx
  __int64 v13; // rax
  const wchar_t *v14; // r8
  __int64 v15; // rcx
  __int64 v17; // rcx
  const wchar_t *v18; // r10
  const wchar_t *v19; // r9
  __int64 v20; // rdx
  const wchar_t *v21; // r8
  const wchar_t *v22; // rax

  v8 = L"NULL";
  v9 = a7;
  v10 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( a8 )
  {
    v17 = *a8;
    if ( *a8 )
    {
      v18 = (const wchar_t *)*((_QWORD *)a8 + 1);
      goto LABEL_19;
    }
  }
  else
  {
    v17 = 8LL;
  }
  v18 = L"NULL";
LABEL_19:
  v19 = a8;
  if ( !a8 )
  {
    v19 = L"\b";
  }
  if ( !a7 )
  {
    v20 = 8LL;
    goto LABEL_25;
  }
  v20 = *a7;
  if ( !*a7 )
  {
LABEL_25:
    v21 = L"NULL";
    goto LABEL_26;
  }
  v21 = (const wchar_t *)*((_QWORD *)a7 + 1);
LABEL_26:
  v22 = a7;
  if ( !a7 )
  {
    v22 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
    a4,
    &a6,
    8LL,
    v22,
    2LL,
    v21,
    v20,
    v19,
    2LL,
    v18,
    v17,
    0LL);
LABEL_2:
  if ( v10 )
  {
    v13 = *v10;
    if ( *v10 )
    {
      v14 = (const wchar_t *)*((_QWORD *)v10 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v13 = 8LL;
  }
  v14 = L"NULL";
LABEL_5:
  if ( !v10 )
  {
    v10 = L"\b";
  }
  if ( v9 )
  {
    v15 = *v9;
    if ( *v9 )
    {
      v8 = (const wchar_t *)*((_QWORD *)v9 + 1);
    }
  }
  else
  {
    v15 = 8LL;
  }
  if ( !v9 )
  {
    v9 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           6u,
           (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
           a4,
           &a6,
           8LL,
           v9,
           2LL,
           v8,
           v15,
           v10,
           2LL,
           v14,
           v13,
           0LL);
}
