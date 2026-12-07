/*
 * XREFs of WPP_RECORDER_SF_qqZddZ
 * Callers:
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qqZddZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        unsigned __int16 *a8,
        char a9,
        char a10,
        unsigned __int16 *a11)
{
  const wchar_t *v11; // rsi
  const wchar_t *v12; // rdi
  const wchar_t *v13; // rbx
  __int64 v15; // rax
  const wchar_t *v16; // r8
  __int64 v17; // rcx
  __int64 v19; // rcx
  const wchar_t *v20; // r10
  const wchar_t *v21; // r8
  __int64 v22; // rdx
  const wchar_t *v23; // r9
  const wchar_t *v24; // rax

  v11 = L"NULL";
  v12 = a8;
  v13 = a11;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( a11 )
  {
    v19 = *a11;
    if ( *a11 )
    {
      v20 = (const wchar_t *)*((_QWORD *)a11 + 1);
      goto LABEL_19;
    }
  }
  else
  {
    v19 = 8LL;
  }
  v20 = L"NULL";
LABEL_19:
  v21 = a11;
  if ( !a11 )
  {
    v21 = L"\b";
  }
  if ( !a8 )
  {
    v22 = 8LL;
    goto LABEL_25;
  }
  v22 = *a8;
  if ( !*a8 )
  {
LABEL_25:
    v23 = L"NULL";
    goto LABEL_26;
  }
  v23 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_26:
  v24 = a8;
  if ( !a8 )
  {
    v24 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
    0x29u,
    &a6,
    8LL,
    &a7,
    8LL,
    v24,
    2LL,
    v23,
    v22,
    &a9,
    4LL,
    &a10,
    4LL,
    v21,
    2LL,
    v20,
    v19,
    0LL);
LABEL_2:
  if ( v13 )
  {
    v15 = *v13;
    if ( *v13 )
    {
      v16 = (const wchar_t *)*((_QWORD *)v13 + 1);
      goto LABEL_5;
    }
  }
  else
  {
    v15 = 8LL;
  }
  v16 = L"NULL";
LABEL_5:
  if ( !v13 )
  {
    v13 = L"\b";
  }
  if ( v12 )
  {
    v17 = *v12;
    if ( *v12 )
    {
      v11 = (const wchar_t *)*((_QWORD *)v12 + 1);
    }
  }
  else
  {
    v17 = 8LL;
  }
  if ( !v12 )
  {
    v12 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
           0x29u,
           &a6,
           8LL,
           &a7,
           8LL,
           v12,
           2LL,
           v11,
           v17,
           &a9,
           4LL,
           &a10,
           4LL,
           v13,
           2LL,
           v16,
           v15,
           0LL);
}
