/*
 * XREFs of KdPullRemoteFile
 * Callers:
 *     ExpKdPullRemoteFileForUser
 *     MiCreateSectionForDriver
 * Callees:
 *     KdPullRemoteFileEx
 */

__int64 __fastcall KdPullRemoteFile(unsigned __int16 *a1)
{
  _DWORD v2[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v3; // [rsp+3Ch] [rbp-1Ch]
  int v4; // [rsp+44h] [rbp-14h]

  v3 = 0LL;
  v4 = 0;
  v2[0] = 128;
  v2[1] = 5;
  v2[2] = 32;
  return KdPullRemoteFileEx(
           a1,
           (__int64 (__fastcall *)(__int64, unsigned __int16 *, unsigned __int64))KdpCreateFileCallback,
           (__int64 (__fastcall *)(__int64, __int64, PVOID, _QWORD))&KdpWriteFileCallback,
           (void (__fastcall *)(__int64, _QWORD))KdpCloseFileCallback,
           (__int64)v2);
}
