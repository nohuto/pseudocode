/*
 * XREFs of CopyFile2 @ 0x18012F890
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 */

HRESULT __stdcall CopyFile2(
        PCWSTR pwszExistingFileName,
        PCWSTR pwszNewFileName,
        COPYFILE2_EXTENDED_PARAMETERS *pExtendedParameters)
{
  HRESULT v3; // ebx
  HRESULT LastError; // esi
  DWORD dwCopyFlags; // edi
  DWORD dwSize; // r13d
  int *pfCancel; // r15
  PVOID pvCallbackContext; // r12
  unsigned __int64 v9; // rcx
  PCOPYFILE2_PROGRESS_ROUTINE *p_pProgressRoutine; // rax
  HANDLE TransactionHandle; // r14
  int v12; // edi
  __int64 v14; // [rsp+38h] [rbp-B0h]
  HANDLE hObject; // [rsp+80h] [rbp-68h] BYREF
  HANDLE v16[2]; // [rsp+88h] [rbp-60h] BYREF
  __int128 v17; // [rsp+98h] [rbp-50h] BYREF
  int v20; // [rsp+100h] [rbp+18h]
  DWORD v21; // [rsp+108h] [rbp+20h]

  v3 = 0;
  hObject = (HANDLE)-1LL;
  v16[0] = (HANDLE)-1LL;
  LastError = 0;
  dwCopyFlags = 0;
  dwSize = 0;
  pfCancel = 0LL;
  v17 = 0LL;
  pvCallbackContext = 0LL;
  v21 = 0;
  v20 = 0;
  if ( pExtendedParameters )
  {
    if ( pExtendedParameters->dwSize != 32 )
    {
      if ( pExtendedParameters->dwSize == 112 )
      {
        v9 = 0LL;
        p_pProgressRoutine = &pExtendedParameters[1].pProgressRoutine;
        while ( !*p_pProgressRoutine )
        {
          ++v9;
          ++p_pProgressRoutine;
          if ( v9 >= 8 )
          {
            *((_QWORD *)&v17 + 1) = pExtendedParameters->pProgressRoutine;
            pvCallbackContext = pExtendedParameters->pvCallbackContext;
            pfCancel = pExtendedParameters->pfCancel;
            dwCopyFlags = pExtendedParameters->dwCopyFlags;
            dwSize = pExtendedParameters[1].dwSize;
            v21 = pExtendedParameters[1].dwCopyFlags;
            v20 = (int)pExtendedParameters[1].pfCancel;
            goto LABEL_10;
          }
        }
      }
      return -2147024809;
    }
    *((_QWORD *)&v17 + 1) = pExtendedParameters->pProgressRoutine;
    pvCallbackContext = pExtendedParameters->pvCallbackContext;
    pfCancel = pExtendedParameters->pfCancel;
    dwCopyFlags = pExtendedParameters->dwCopyFlags;
  }
LABEL_10:
  if ( (dwCopyFlags & 0xC0000000) != 0 || (dwCopyFlags & 0x4002) != 0 && (dwCopyFlags & 0x8000000) != 0 )
    return -2147024809;
  TransactionHandle = RtlGetCurrentTransaction();
  v16[1] = TransactionHandle;
  RtlSetCurrentTransaction(0LL);
  LODWORD(v14) = dwCopyFlags & 0x3EE4F88F;
  v12 = BasepCopyFileExW(
          (__int64)pwszExistingFileName,
          pwszNewFileName,
          &v17,
          (__int64)pvCallbackContext,
          pfCancel,
          0LL,
          0LL,
          v14,
          dwCopyFlags & 0x13B87F0,
          v16,
          &hObject,
          TransactionHandle,
          dwSize,
          v21,
          v20);
  if ( !v12 )
    LastError = GetLastError();
  RtlSetCurrentTransaction(TransactionHandle);
  if ( hObject != (HANDLE)-1LL )
  {
    CloseHandle(hObject);
    hObject = (HANDLE)-1LL;
  }
  if ( v16[0] != (HANDLE)-1LL )
    CloseHandle(v16[0]);
  if ( !v12 )
  {
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return LastError;
  }
  return v3;
}
