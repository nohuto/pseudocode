/*
 * XREFs of EasLogonS4UAux @ 0x14008EEB8
 * Callers:
 *     EasLogonS4U @ 0x14008EDC4 (EasLogonS4U.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?Free@?$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1??$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14008F27C (-Free@-$CAutoPtr@PEAU_KERB_S4U_LOGON@@$1--$FreeHeap@PEAU_KERB_S4U_LOGON@@@@YAXPEAU1@@Z@@AEAAXXZ.c)
 */

__int64 __fastcall EasLogonS4UAux(void *a1, ULONG a2, _WORD *a3, _WORD *a4, HANDLE *a5)
{
  ULONG v7; // ebx
  __int64 v9; // rdi
  __int64 v10; // rsi
  ULONG AuthenticationInformationLength; // r12d
  HANDLE ProcessHeap; // rax
  _DWORD *AuthenticationInformation; // r14
  CUser *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r13
  __int16 v17; // si
  __int16 v18; // di
  int LocallyUniqueId; // eax
  int v20; // eax
  __int64 v21; // rdx
  PVOID v22; // rcx
  int v23; // [rsp+70h] [rbp-90h] BYREF
  ULONG AuthenticationPackage; // [rsp+74h] [rbp-8Ch]
  NTSTATUS SubStatus; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v26; // [rsp+80h] [rbp-80h] BYREF
  PVOID Buffer; // [rsp+88h] [rbp-78h] BYREF
  ULONG ProfileBufferLength; // [rsp+90h] [rbp-70h] BYREF
  PHANDLE Token; // [rsp+98h] [rbp-68h]
  HANDLE LsaHandle; // [rsp+A0h] [rbp-60h]
  _LUID LogonId; // [rsp+A8h] [rbp-58h] BYREF
  _STRING DestinationString; // [rsp+B0h] [rbp-50h] BYREF
  _TOKEN_SOURCE Destination; // [rsp+C0h] [rbp-40h] BYREF
  _QUOTA_LIMITS Quotas; // [rsp+D0h] [rbp-30h] BYREF

  AuthenticationPackage = a2;
  LsaHandle = a1;
  Token = a5;
  *a5 = 0LL;
  v7 = 0;
  RtlInitString(&DestinationString, "Winlogon");
  if ( !a4 )
    return 87LL;
  v9 = -1LL;
  v26 = 0LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a4[v10] );
  if ( a3 )
  {
    do
      ++v9;
    while ( a3[v9] );
  }
  else
  {
    v9 = 0LL;
  }
  AuthenticationInformationLength = 2 * (v9 + v10) + 44;
  ProcessHeap = GetProcessHeap();
  AuthenticationInformation = HeapAlloc(ProcessHeap, 8u, 2 * (v9 + v10) + 44);
  CAutoPtr<_KERB_S4U_LOGON *,&void FreeHeap<_KERB_S4U_LOGON *>(_KERB_S4U_LOGON *)>::Free(&v26);
  v26 = AuthenticationInformation;
  if ( !AuthenticationInformation )
  {
    v14 = WPP_GLOBAL_Control;
    v7 = 14;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_34;
    }
    v15 = 21LL;
    goto LABEL_21;
  }
  *AuthenticationInformation = 12;
  AuthenticationInformation[1] = 0;
  memcpy_s(AuthenticationInformation + 10, 2 * (v9 + v10) + 44, a4, 2 * v10 + 2);
  v16 = v10 + 21;
  if ( a3 )
    memcpy_s((char *)AuthenticationInformation + 2 * v16, 2 * (v9 + v10) + 44, a3, 2 * v9 + 2);
  v17 = 2 * v10;
  *((_WORD *)AuthenticationInformation + 4) = v17;
  *((_WORD *)AuthenticationInformation + 5) = v17;
  *((_QWORD *)AuthenticationInformation + 2) = AuthenticationInformation + 10;
  v18 = 2 * v9;
  *((_WORD *)AuthenticationInformation + 12) = v18;
  *((_WORD *)AuthenticationInformation + 13) = v18;
  *((_QWORD *)AuthenticationInformation + 4) = (char *)AuthenticationInformation + 2 * v16;
  Destination = 0LL;
  memcpy_s(&Destination, 8uLL, "winlogon", 8uLL);
  LocallyUniqueId = NtAllocateLocallyUniqueId(&Destination.SourceIdentifier);
  if ( LocallyUniqueId >= 0 )
  {
    Buffer = 0LL;
    v23 = 0;
    SeciAllocateAndSetCallFlags(4096LL, &v23);
    v20 = LsaLogonUser(
            LsaHandle,
            &DestinationString,
            Network,
            AuthenticationPackage,
            AuthenticationInformation,
            AuthenticationInformationLength,
            0LL,
            &Destination,
            &Buffer,
            &ProfileBufferLength,
            &LogonId,
            Token,
            &Quotas,
            &SubStatus);
    if ( v20 < 0 )
    {
      if ( v20 == -1073741715 && SubStatus == -1073741730 )
        v20 = -1073741730;
      v7 = RtlNtStatusToDosError(v20);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v7);
      }
    }
    v22 = Buffer;
    if ( Buffer )
      LsaFreeReturnBuffer(Buffer);
    if ( v23 )
      SeciFreeCallContext(v22, v21);
    goto LABEL_34;
  }
  v7 = RtlNtStatusToDosError(LocallyUniqueId);
  v14 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v15 = 22LL;
LABEL_21:
    WPP_SF_D(*((_QWORD *)v14 + 2), v15, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, v7);
  }
LABEL_34:
  CAutoPtr<_KERB_S4U_LOGON *,&void FreeHeap<_KERB_S4U_LOGON *>(_KERB_S4U_LOGON *)>::Free(&v26);
  return v7;
}
