/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v8; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  __int32 v13; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v9 = 149LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v9, v5, v6);
  }
  if ( v4 && v4 != 258 )
  {
    v8 = 150LL;
    goto LABEL_25;
  }
  PreviousCount = 0;
  if ( v4 )
  {
    v13 = 0;
    if ( ReleaseSemaphore(hHandle, 1, &v13) )
    {
      if ( v13 )
      {
        v8 = 174LL;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
      {
        v8 = 177LL;
        goto LABEL_25;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 != -1 )
      {
        if ( v10 )
        {
          v8 = 181LL;
          goto LABEL_25;
        }
LABEL_7:
        *a2 = PreviousCount;
        return 0LL;
      }
      v9 = 180LL;
    }
    else
    {
      v9 = 173LL;
    }
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v9, v5, v6);
  }
  if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
  {
    v9 = 158LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v9, v5, v6);
  }
  ++PreviousCount;
  if ( !ReleaseSemaphore(hHandle, 1, 0LL) && GetLastError() == 298 )
  {
    goto LABEL_7;
  }
  v8 = 163LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"wil", (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
