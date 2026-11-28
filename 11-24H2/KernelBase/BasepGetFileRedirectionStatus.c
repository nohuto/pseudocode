/*
 * XREFs of BasepGetFileRedirectionStatus @ 0x180192784
 * Callers:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     InternalDeleteFileW @ 0x1800D4BC8 (InternalDeleteFileW.c)
 *     BasepOpenParentDirectoryNoRedirection @ 0x180122FDC (BasepOpenParentDirectoryNoRedirection.c)
 *     BasepGetDirectoryRedirectionStatus @ 0x180192658 (BasepGetDirectoryRedirectionStatus.c)
 * Callees:
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepGetFileRedirectionStatus(const WCHAR *a1, void *a2)
{
  WCHAR *p_szFilePath; // rbx
  unsigned int v4; // r15d
  WCHAR *v5; // r14
  DWORD v6; // esi
  NTSTATUS result; // eax
  DWORD FinalPathNameByHandleW; // eax
  DWORD v9; // edi
  unsigned int v10; // ebx
  WCHAR *Heap; // rax
  DWORD v12; // edi
  _UNICODE_STRING NtFileName; // [rsp+30h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE FileInformation[128]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR szFilePath; // [rsp+D0h] [rbp-30h] BYREF

  *(_QWORD *)&NtFileName.Length = 0LL;
  p_szFilePath = &szFilePath;
  v4 = 0;
  NtFileName.Buffer = 0LL;
  v5 = 0LL;
  v6 = 0;
  result = RtlDosPathNameToNtPathName_U_WithStatus(a1, &NtFileName, 0LL, 0LL);
  if ( result < 0 )
    return result;
  if ( _wcsnicmp(NtFileName.Buffer, L"\\??\\UNC\\", 8uLL) && _wcsnicmp(NtFileName.Buffer, L"\\\\?\\UNC\\", 8uLL) )
  {
    v6 = 8;
  }
  else
  {
    IoStatusBlock = 0LL;
    memset_0(FileInformation, 0, 0x74uLL);
    if ( NtQueryInformationFile(a2, &IoStatusBlock, FileInformation, 0x74u, FileRemoteProtocolInformation) < 0
      || (FileInformation[16] & 1) == 0 )
    {
      v6 = 8;
    }
  }
  FinalPathNameByHandleW = GetFinalPathNameByHandleW(a2, 0LL, 0, v6);
  v9 = FinalPathNameByHandleW;
  if ( !FinalPathNameByHandleW )
    goto LABEL_9;
  if ( FinalPathNameByHandleW <= 0x104 )
  {
LABEL_13:
    v12 = GetFinalPathNameByHandleW(a2, p_szFilePath, v9, v6);
    if ( v12 )
    {
      if ( v12 > 4 )
      {
        if ( !_wcsnicmp(p_szFilePath, L"\\\\?\\", 4uLL)
          || !_wcsnicmp(p_szFilePath, (const wchar_t *)"\\\x00?\x00?\x00\\", 4uLL) )
        {
          v4 = 4;
        }
        v10 = _wcsnicmp((const wchar_t *)NtFileName.Buffer + 4, &p_szFilePath[v4], v12 - v4) != 0 ? 0xC000050B : 0;
      }
      else
      {
        v10 = -1073741767;
      }
    }
    else
    {
      v10 = -1073741801;
    }
    if ( v5 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    goto LABEL_23;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * FinalPathNameByHandleW);
  p_szFilePath = Heap;
  if ( Heap )
  {
    v5 = Heap;
    goto LABEL_13;
  }
LABEL_9:
  v10 = -1073741801;
LABEL_23:
  if ( NtFileName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  return v10;
}
