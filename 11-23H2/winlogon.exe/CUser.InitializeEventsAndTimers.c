/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     CreateSecurityDescriptor
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **WaitReturn,
        const unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_WAIT Wait, TP_WAIT_RESULT WaitResult))
{
  PTP_WAIT *v7; // r14
  ULONG v11; // r13d
  void *v12; // rcx
  int v13; // eax
  void *SecurityDescriptor; // r14
  __int64 v15; // r9
  HANDLE v16; // r15
  DWORD v17; // esi
  CUser *v18; // rcx
  NTSTATUS DaclSecurityDescriptor; // eax
  PACL v20; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v22; // rax
  void *v23; // rbx
  HANDLE v24; // r14
  DWORD v25; // esi
  CUser *v26; // rcx
  NTSTATUS v27; // eax
  PACL v28; // rsi
  HANDLE v29; // rax
  HANDLE v30; // rax
  int v31; // eax
  ULONG LastError; // eax
  DWORD v33; // eax
  CUser *v34; // rcx
  unsigned __int16 v35; // dx
  DWORD v36; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+31h] [rbp-CFh] BYREF
  PACL TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  PACL Dacl; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v43; // [rsp+48h] [rbp-B8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+50h] [rbp-B0h] BYREF
  struct _TP_WAIT **v45; // [rsp+68h] [rbp-98h]
  ULONG v46; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v47; // [rsp+78h] [rbp-88h]
  void **v48; // [rsp+80h] [rbp-80h]
  __int128 v49; // [rsp+88h] [rbp-78h] BYREF
  __int128 v50; // [rsp+98h] [rbp-68h]
  __int128 v51; // [rsp+A8h] [rbp-58h]
  __int64 v52; // [rsp+B8h] [rbp-48h]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = WaitReturn;
  v48 = a3;
  v52 = 0LL;
  TokenInformation = 0LL;
  v43 = 0;
  v45 = WaitReturn;
  v11 = 0;
  v47 = a6;
  v12 = (void *)*((_QWORD *)this + 17);
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v13 = NtQueryInformationToken(v12, TokenLinkedToken, &TokenInformation, 8u, &v46);
  if ( v13 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v13);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, &v49, 0x38u, &v43) )
    {
      Dacl = (PACL)*((_QWORD *)&v49 + 1);
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v11 = LastError;
LABEL_4:
  if ( TokenInformation )
  {
    CloseHandle(TokenInformation);
  }
  if ( !*a2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Du, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    *(_QWORD *)&v49 = g_pSidSystem;
    *(_QWORD *)&v50 = g_pSidService;
    *(&EventAttributes.nLength + 1) = 0;
    *(&EventAttributes.bInheritHandle + 1) = 0;
    DWORD2(v49) = 2031619;
    BYTE12(v49) = 0;
    DWORD2(v50) = 2031619;
    BYTE12(v50) = 0;
    SecurityDescriptor = CreateSecurityDescriptor((__int64)&v49, 2u);
    if ( !SecurityDescriptor
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v33 = GetLastError();
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x57u,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v33);
    }
    v15 = *((unsigned int *)this + 33);
    LODWORD(ReturnLength) = *((_DWORD *)this + 32);
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = SecurityDescriptor;
    EventAttributes.bInheritHandle = 0;
    StringCchPrintfW(Name, 512LL, L"Global\\%08x%08x_%s", v15, ReturnLength, a6);
    v16 = CreateEventW(&EventAttributes, 0, 0, Name);
    v17 = GetLastError();
    if ( !v16 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_14:
        if ( v17 == 183
          && v18 != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v18 + 28) & 1) != 0
          && *((_BYTE *)v18 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v18 + 2), 0x59u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        if ( SecurityDescriptor )
        {
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(
                                     SecurityDescriptor,
                                     &DaclPresent,
                                     &TokenInformation,
                                     DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x10u,
                (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
                DaclSecurityDescriptor);
            }
          }
          else if ( DaclPresent )
          {
            v20 = TokenInformation;
            if ( TokenInformation )
            {
              ProcessHeap = GetProcessHeap();
              HeapFree(ProcessHeap, 0, v20);
              TokenInformation = 0LL;
            }
          }
          v22 = GetProcessHeap();
          HeapFree(v22, 0, SecurityDescriptor);
        }
        *a2 = v16;
        if ( !v16 )
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return;
          }
          v31 = GetLastError();
          v34 = WPP_GLOBAL_Control;
          v35 = 126;
          goto LABEL_95;
        }
        if ( v11 )
        {
LABEL_34:
          v7 = v45;
          goto LABEL_35;
        }
        *(_QWORD *)&v49 = g_pSidSystem;
        *(_QWORD *)&v50 = g_pSidService;
        *(&EventAttributes.nLength + 1) = 0;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        DWORD2(v49) = 2031619;
        BYTE12(v49) = 0;
        DWORD2(v50) = 2031619;
        BYTE12(v50) = 0;
        v23 = CreateSecurityDescriptor((__int64)&v49, 2u);
        if ( !v23
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v36 = GetLastError();
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x57u,
            (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
            v36);
        }
        LODWORD(ReturnLengtha) = (_DWORD)Dacl;
        EventAttributes.nLength = 24;
        EventAttributes.lpSecurityDescriptor = v23;
        EventAttributes.bInheritHandle = 0;
        StringCchPrintfW(Name, 512LL, L"Global\\%08x%08x_%s", HIDWORD(Dacl), ReturnLengtha, v47);
        v24 = CreateEventW(&EventAttributes, 0, 0, Name);
        v25 = GetLastError();
        if ( !v24 )
        {
          v26 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_26;
          }
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x58u,
            (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
            v25);
        }
        v26 = WPP_GLOBAL_Control;
LABEL_26:
        if ( v25 == 183
          && v26 != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v26 + 28) & 1) != 0
          && *((_BYTE *)v26 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v26 + 2), 0x59u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        if ( v23 )
        {
          v27 = RtlGetDaclSecurityDescriptor(v23, &DaclPresent, &Dacl, DaclDefaulted);
          if ( v27 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x10u,
                (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
                v27);
            }
          }
          else if ( DaclPresent )
          {
            v28 = Dacl;
            if ( Dacl )
            {
              v29 = GetProcessHeap();
              HeapFree(v29, 0, v28);
              Dacl = 0LL;
            }
          }
          v30 = GetProcessHeap();
          HeapFree(v30, 0, v23);
        }
        *v48 = v24;
        if ( v24 )
        {
          goto LABEL_34;
        }
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return;
        }
        v31 = GetLastError();
        v34 = WPP_GLOBAL_Control;
        v35 = 127;
LABEL_95:
        WPP_SF_D(*((_QWORD *)v34 + 2), v35, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v31);
        return;
      }
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x58u,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v17);
    }
    v18 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
LABEL_35:
  if ( *a4 )
  {
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x80u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v31 = TpAllocWait(a4, Callback, 0LL, 0LL);
  if ( v31 < 0 )
  {
    v34 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return;
    }
    v35 = 129;
    goto LABEL_95;
  }
  if ( !v11 )
  {
    v31 = TpAllocWait(v7, Callback, 0LL, 0LL);
    if ( v31 < 0 )
    {
      v34 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v35 = 130;
        goto LABEL_95;
      }
    }
  }
}
