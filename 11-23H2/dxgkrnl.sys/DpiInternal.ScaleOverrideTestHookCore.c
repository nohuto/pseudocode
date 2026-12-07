/*
 * XREFs of ?ScaleOverrideTestHookCore@DpiInternal@@YAXQEBGPEAK@Z
 * Callers:
 *     ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 * Callees:
 *     ?RtlStringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DpiInternal::ScaleOverrideTestHookCore(DpiInternal *this, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v4; // rax
  DpiInternal *v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  NTSTATUS v12; // eax
  char v13; // di
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  const wchar_t *v17; // rax
  char v18; // bl
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int v26; // [rsp+B0h] [rbp-50h]
  const wchar_t *v27; // [rsp+B8h] [rbp-48h]
  int *v28; // [rsp+C0h] [rbp-40h]
  int v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  __int64 v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  __int128 v34; // [rsp+F0h] [rbp-10h]
  __int128 v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+110h] [rbp+10h]
  unsigned __int16 v37[16]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v38[80]; // [rsp+140h] [rbp+40h] BYREF

  *(_DWORD *)a2 = 0;
  v4 = -1LL;
  v5 = this;
  v6 = 314159269LL;
  do
  {
    ++v4;
  }
  while ( *((_WORD *)this + v4) );
  v7 = 2 * v4;
  if ( v7 )
  {
    v8 = v7;
    do
    {
      v9 = *(unsigned __int8 *)v5;
      v5 = (DpiInternal *)((char *)v5 + 1);
      v6 = (v9 + ((unsigned int)v6 >> 2) + 2080 * (_DWORD)v6) ^ (unsigned int)v6;
      --v8;
    }
    while ( v8 );
  }
  LODWORD(v6) = v6 & 0x7FFFFFFF;
  v10 = RtlStringCbPrintfW(v37, 0x16uLL, L"%d", (unsigned int)v6);
  if ( v10 < 0 )
  {
    v13 = v10;
    WdLogSingleEntry2(1LL, v10, v6);
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      return;
    }
    v17 = L"RtlStringCbPrintfW failed with status: 0x%I64x, for HashKey: %d";
LABEL_14:
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(v15, v14, v16, 0LL, 2, -1, v17, v13, v6, 0, 0, 0);
    return;
  }
  v11 = RtlStringCbPrintfW(
          v38,
          0xA0uLL,
          L"%s\\%s\\%s",
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Scaling",
          L"Monitors",
          v37);
  if ( v11 < 0 )
  {
    v13 = v11;
    WdLogSingleEntry2(1LL, v11, v6);
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      return;
    }
    v17 = L"RtlStringCbPrintfW failed with status: 0x%I64x, for full subkey for HashKey: %d";
    goto LABEL_14;
  }
  v22 = 0;
  v23 = 0;
  QueryTable.Name = v38;
  QueryTable.QueryRoutine = 0LL;
  v27 = L"DesktopScaleFactor";
  QueryTable.Flags = 5;
  v28 = &v22;
  QueryTable.EntryContext = 0LL;
  v30 = &v23;
  QueryTable.DefaultType = 0;
  v36 = 0LL;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v25 = 0LL;
  v26 = 288;
  v29 = 0x4000000;
  v31 = 4;
  v32 = 0LL;
  v33 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v12 = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\", &QueryTable, 0LL, 0LL);
  if ( v12 >= 0 )
  {
    if ( v22 != v23 )
    {
      *(_DWORD *)a2 = v22;
    }
  }
  else if ( v12 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v18 = v12;
    WdLogSingleEntry1(2LL, v12);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v20,
          v19,
          v21,
          0LL,
          0,
          -1,
          L"RtlQueryRegistryValues for scaling overrides failed with unexpected status: 0x%I64x",
          v18,
          0,
          0,
          0,
          0);
      }
    }
  }
}
