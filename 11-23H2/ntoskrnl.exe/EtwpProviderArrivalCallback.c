/*
 * XREFs of EtwpProviderArrivalCallback
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpEnableGuid
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpTrackProviderBinary
 *     EtwpTrackProviderRegistration
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpEventWriteDebugLookupFailed
 *     EtwpLocateDbgIdForRegEntry
 *     EtwpSendDbgId
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     ExFreePoolWithTag
 *     MmGetFileNameForAddress
 *     RtlPcToFilePath
 */

__int64 __fastcall EtwpProviderArrivalCallback(__int64 a1, char a2, __int64 a3)
{
  unsigned __int64 v4; // rcx
  unsigned int v7; // edi
  int v8; // eax
  _BYTE *v9; // r14
  int FileNameForAddress; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v16; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v17[512]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = *(_QWORD *)(a3 + 88);
  *(_DWORD *)(&v16.MaximumLength + 1) = 0;
  v7 = 0;
  if ( !v4 )
  {
    return 3221225793LL;
  }
  if ( (*(_BYTE *)(a3 + 98) & 0x20) != 0 || (*(_DWORD *)(a1 + 816) & 0x2000000) != 0 )
  {
    *(_DWORD *)&v16.Length = 0x2000000;
    v16.Buffer = (wchar_t *)v17;
    if ( a2 )
    {
      FileNameForAddress = MmGetFileNameForAddress(v4, (__int64)&v16);
    }
    else
    {
      FileNameForAddress = RtlPcToFilePath(v4, &v16);
    }
    v7 = FileNameForAddress;
    if ( FileNameForAddress >= 0 )
    {
      EtwpTrackBinaryForSession(a1, (const void **)&v16, *(_QWORD *)(a3 + 32) + 40LL);
    }
    if ( (_BYTE *)v16.Buffer != v17 )
    {
      ExFreePoolWithTag(v16.Buffer, 0);
    }
  }
  if ( (*(_BYTE *)(a3 + 98) & 8) == 0 )
  {
    return v7;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x80u) == 0 )
  {
    v15 = 512;
    *(_QWORD *)&v16.Length = v17;
    v8 = EtwpLocateDbgIdForRegEntry(a2, a3, (void **)&v16, &v15);
    v9 = *(_BYTE **)&v16.Length;
    v7 = v8;
    if ( v8 < 0 )
    {
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_DEBUG_LOOKUP_FAILED) )
      {
        EtwpEventWriteDebugLookupFailed(v13, v12, v14, a3, a1, v7);
      }
    }
    else
    {
      EtwpTrackDebugIdForSession(a1, *(const void **)&v16.Length, v15);
      if ( (*(_DWORD *)(a1 + 12) & 0x80000) != 0
        && (!(_BYTE)KdDebuggerNotPresent && !KdPitchDebugger || KdEventLoggingPresent) )
      {
        EtwpSendDbgId(a1);
      }
    }
    if ( v9 != v17 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    return v7;
  }
  return 3221225659LL;
}
