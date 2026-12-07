/*
 * XREFs of ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 * Callers:
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z
 *     ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        __int64 a1,
        _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  wil::details *Mutex; // rax
  __int64 v6; // rdx
  wil::details *v7; // rcx
  __int64 v8; // r8
  const char *v9; // r9
  wil::details *v10; // rbx
  DWORD v11; // eax
  void *v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  wil::details *v15; // rsi
  int ValueInternal; // eax
  void *v17; // rdx
  unsigned __int32 LastErrorFailHr; // edi
  _DWORD *v19; // rax
  int v21; // eax
  wil::details *v22; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  size_t Name[66]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = 0LL;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW((unsigned __int16 *)Name, 260LL, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 304, a1);
  Mutex = (wil::details *)CreateMutexExW(0LL, (LPCWSTR)Name, 0, 0x1F0001u);
  v22 = Mutex;
  v10 = Mutex;
  if ( !Mutex )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7, v6, v8, v9);
    goto LABEL_12;
  }
  v11 = WaitForSingleObjectEx(Mutex, 0xFFFFFFFF, 0);
  if ( v11 == 258 )
  {
    v15 = 0LL;
  }
  else
  {
    if ( (v11 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v12, v13, v14);
    }
    v15 = v10;
  }
  v23 = 0LL;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((char *)Name, (__int64)v12, &v23, (bool *)v14);
  LastErrorFailHr = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    v19 = (_DWORD *)(4 * v23);
    if ( 4 * v23 )
    {
      *a2 = v19;
      *(_DWORD *)*a2 = *v19 + 1;
    }
    else
    {
      v21 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
              Name,
              &v22,
              a2);
      LastErrorFailHr = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(retaddr, 304LL, (__int64)"wil", (const char *)(unsigned int)v21);
        goto LABEL_9;
      }
    }
    LastErrorFailHr = 0;
LABEL_9:
    v10 = v22;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 98LL, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
  wil::details::in1diag3::Return_Hr(retaddr, 107LL, (__int64)"wil", (const char *)LastErrorFailHr);
  wil::details::in1diag3::Return_Hr(retaddr, 296LL, (__int64)"wil", (const char *)LastErrorFailHr);
LABEL_10:
  if ( v15 )
  {
    wil::details::ReleaseMutex(v15, v17);
  }
LABEL_12:
  if ( v10 )
  {
    wil::details::CloseHandle(v10, v17);
  }
  return LastErrorFailHr;
}
