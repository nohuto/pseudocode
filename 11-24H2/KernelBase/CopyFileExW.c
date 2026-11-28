/*
 * XREFs of CopyFileExW @ 0x1800CEBB0
 * Callers:
 *     CopyFileW @ 0x1800CEB60 (CopyFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     BasepCopyFileExW @ 0x1800CED10 (BasepCopyFileExW.c)
 */

BOOL __stdcall CopyFileExW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        LPBOOL pbCancel,
        DWORD dwCopyFlags)
{
  int v6; // esi
  int v8; // r15d
  int v9; // r12d
  HANDLE TransactionHandle; // rbx
  int v11; // edi
  __int64 v13; // [rsp+38h] [rbp-90h]
  HANDLE hObject; // [rsp+80h] [rbp-48h] BYREF
  HANDLE v15[2]; // [rsp+88h] [rbp-40h] BYREF
  __int128 v16; // [rsp+98h] [rbp-30h] BYREF

  v6 = (int)lpData;
  v8 = (int)lpNewFileName;
  v9 = (int)lpExistingFileName;
  hObject = (HANDLE)-1LL;
  v15[0] = (HANDLE)-1LL;
  v16 = 0LL;
  if ( (dwCopyFlags & 0xE91B4770) != 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    TransactionHandle = RtlGetCurrentTransaction();
    v15[1] = TransactionHandle;
    RtlSetCurrentTransaction(0LL);
    v16 = (unsigned __int64)lpProgressRoutine;
    LODWORD(v13) = dwCopyFlags & 0x16E4B88F;
    v11 = BasepCopyFileExW(
            v9,
            v8,
            (int)&v16,
            v6,
            (__int64)pbCancel,
            0LL,
            0LL,
            v13,
            0,
            (__int64)v15,
            (__int64)&hObject,
            TransactionHandle,
            0,
            0,
            0,
            0LL);
    RtlSetCurrentTransaction(TransactionHandle);
    if ( hObject != (HANDLE)-1LL )
      CloseHandle(hObject);
    if ( v15[0] != (HANDLE)-1LL )
      CloseHandle(v15[0]);
    return v11;
  }
}
