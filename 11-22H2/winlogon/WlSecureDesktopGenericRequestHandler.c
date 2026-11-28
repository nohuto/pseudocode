/*
 * XREFs of WlSecureDesktopGenericRequestHandler @ 0x1400AA624
 * Callers:
 *     WlSecureDesktoprConfirmationRequest @ 0x1400AA7F0 (WlSecureDesktoprConfirmationRequest.c)
 *     WlSecureDesktoprCredmanBackupRequest @ 0x1400AA8C0 (WlSecureDesktoprCredmanBackupRequest.c)
 *     WlSecureDesktoprCredmanRestoreRequest @ 0x1400AA940 (WlSecureDesktoprCredmanRestoreRequest.c)
 *     WlSecureDesktoprPromptingRequest @ 0x1400AA9C0 (WlSecureDesktoprPromptingRequest.c)
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     WlSecureDesktopiGenericRequest @ 0x1400A8ED0 (WlSecureDesktopiGenericRequest.c)
 *     CompareClientSidToLoggedOnUserSid @ 0x1400AA4B0 (CompareClientSidToLoggedOnUserSid.c)
 */

NTSTATUS __fastcall WlSecureDesktopGenericRequestHandler(__int64 a1, void *a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // r14d
  NTSTATUS result; // eax
  RPC_STATUS v11; // ebx
  int v12; // ecx
  int v13; // ecx
  _QWORD *v14; // rsi
  __int64 v15; // rcx
  ULONG TokenInformationLength; // [rsp+30h] [rbp-51h] BYREF
  unsigned int Pid; // [rsp+34h] [rbp-4Dh] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-49h] BYREF
  __int128 v19; // [rsp+40h] [rbp-41h]
  _BYTE TokenInformation[8]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h]

  v6 = 0;
  TokenHandle = 0LL;
  result = RpcImpersonateClient(a2);
  v11 = result;
  if ( !result )
  {
    v6 = 1;
    result = I_RpcBindingInqLocalClientPID(a2, &Pid);
    v11 = result;
    if ( !result )
    {
      v12 = *(_DWORD *)(a3 + 256);
      *(_DWORD *)(a3 + 260) = Pid;
      v13 = v12 - 2;
      if ( v13 )
      {
        if ( (unsigned int)(v13 - 1) <= 1 )
        {
          result = CompareClientSidToLoggedOnUserSid(0);
          if ( result < 0 )
          {
LABEL_15:
            result = RtlNtStatusToDosError(result);
            v11 = result;
            goto LABEL_16;
          }
        }
      }
      else if ( *(_DWORD *)(a3 + 240) >= 0x34u )
      {
        v14 = *(_QWORD **)(a3 + 232);
        v19 = CREDUIWIN_STRUCTURE_TYPE_SSPIPFC;
        v15 = *v14 - CREDUIWIN_STRUCTURE_TYPE_SSPIPFC;
        if ( *v14 == (_QWORD)CREDUIWIN_STRUCTURE_TYPE_SSPIPFC )
          v15 = v14[1] - *((_QWORD *)&v19 + 1);
        if ( !v15 )
        {
          TokenInformationLength = 56;
          result = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 1u, &TokenHandle);
          if ( result < 0 )
            goto LABEL_15;
          result = NtQueryInformationToken(
                     TokenHandle,
                     TokenStatistics,
                     TokenInformation,
                     TokenInformationLength,
                     &TokenInformationLength);
          if ( result < 0 )
            goto LABEL_15;
          *(_QWORD *)((char *)v14 + 20) = v21;
        }
      }
      result = WlSecureDesktopiGenericRequest(a1, a3, a4, a5);
      if ( result >= 0 )
        goto LABEL_16;
      goto LABEL_15;
    }
  }
LABEL_16:
  if ( TokenHandle )
    result = NtClose(TokenHandle);
  if ( v6 )
    result = RpcRevertToSelf();
  if ( v11 )
    RpcRaiseException(v11);
  return result;
}
