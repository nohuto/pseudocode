/*
 * XREFs of GetVolumeInformationA @ 0x18002C2E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetVolumeInformationW @ 0x18002C5F0 (GetVolumeInformationW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetVolumeInformationA(
        LPCSTR lpRootPathName,
        LPSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const CHAR *v11; // rdx
  __int64 v12; // r8
  NTSTATUS v13; // eax
  int v14; // eax
  __int16 v15; // cx
  NTSTATUS v16; // eax
  BOOL VolumeInformationW; // [rsp+40h] [rbp-88h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-80h] BYREF
  _UNICODE_STRING v20; // [rsp+58h] [rbp-70h] BYREF
  __int128 v21; // [rsp+68h] [rbp-60h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-50h] BYREF
  __int128 v23; // [rsp+88h] [rbp-40h] BYREF
  _STRING v24; // [rsp+98h] [rbp-30h] BYREF

  UnicodeString = 0LL;
  DestinationString = 0LL;
  v20 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  VolumeInformationW = 0;
  v24 = 0LL;
  v11 = "\\";
  if ( lpRootPathName )
    v11 = lpRootPathName;
  if ( RtlInitAnsiStringEx(&v24, v11) < 0 )
  {
    RtlSetLastWin32Error(0xCEu);
  }
  else
  {
    LOBYTE(v12) = 1;
    v13 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
            &UnicodeString,
            &v24,
            v12);
    if ( v13 >= 0 )
    {
      v14 = 1;
      goto LABEL_6;
    }
    if ( v13 == -2147483643 )
      RtlSetLastWin32Error(0xCEu);
    else
      BaseSetLastNTError(v13);
  }
  v14 = 0;
LABEL_6:
  if ( !v14 )
    return 0;
  *((_QWORD *)&v23 + 1) = lpVolumeNameBuffer;
  v15 = nVolumeNameSize + 1;
  WORD1(v23) = nVolumeNameSize + 1;
  *((_QWORD *)&v21 + 1) = lpFileSystemNameBuffer;
  WORD1(v21) = nFileSystemNameSize + 1;
  if ( lpVolumeNameBuffer
    && (DestinationString.MaximumLength = 2 * v15,
        (DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                            NtCurrentPeb()->ProcessHeap,
                                            KernelBaseGlobalData,
                                            (unsigned __int16)(2 * v15))) == 0LL)
    || lpFileSystemNameBuffer
    && (v20.MaximumLength = 2 * WORD1(v21),
        (v20.Buffer = (PWCH)RtlAllocateHeap(
                              NtCurrentPeb()->ProcessHeap,
                              KernelBaseGlobalData,
                              (unsigned __int16)(2 * WORD1(v21)))) == 0LL) )
  {
    RtlSetLastWin32Error(8u);
  }
  else
  {
    VolumeInformationW = GetVolumeInformationW(
                           UnicodeString.Buffer,
                           DestinationString.Buffer,
                           nVolumeNameSize,
                           lpVolumeSerialNumber,
                           lpMaximumComponentLength,
                           lpFileSystemFlags,
                           v20.Buffer,
                           nFileSystemNameSize);
    if ( VolumeInformationW )
    {
      if ( lpVolumeNameBuffer
        && (RtlInitUnicodeString(&DestinationString, DestinationString.Buffer),
            v16 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
                    &v23,
                    &DestinationString,
                    0LL),
            v16 < 0)
        || lpFileSystemNameBuffer
        && (RtlInitUnicodeString(&v20, v20.Buffer),
            v16 = ((__int64 (__fastcall *)(__int128 *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
                    &v21,
                    &v20,
                    0LL),
            v16 < 0) )
      {
        BaseSetLastNTError(v16);
        VolumeInformationW = 0;
      }
    }
  }
  if ( DestinationString.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  if ( v20.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return VolumeInformationW;
}
