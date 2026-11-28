/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001AD70
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001A910 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     CreateSecurityDescriptor @ 0x14001B250 (CreateSecurityDescriptor.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **WaitReturn,
        const unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  PTP_WAIT *v7; // r14
  ULONG v11; // r13d
  void *v12; // rcx
  int v13; // eax
  void *v14; // r14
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
  CUser *v33; // rcx
  __int64 v34; // rdx
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+31h] [rbp-CFh] BYREF
  PACL TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  PACL Dacl; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v41; // [rsp+48h] [rbp-B8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+50h] [rbp-B0h] BYREF
  struct _TP_WAIT **v43; // [rsp+68h] [rbp-98h]
  ULONG v44; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v45; // [rsp+78h] [rbp-88h]
  void **v46; // [rsp+80h] [rbp-80h]
  __int128 v47; // [rsp+88h] [rbp-78h] BYREF
  __int128 v48; // [rsp+98h] [rbp-68h]
  __int128 v49; // [rsp+A8h] [rbp-58h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = WaitReturn;
  v46 = a3;
  v50 = 0LL;
  TokenInformation = 0LL;
  v41 = 0;
  v43 = WaitReturn;
  v11 = 0;
  v45 = a6;
  v12 = (void *)*((_QWORD *)this + 17);
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v13 = NtQueryInformationToken(v12, TokenLinkedToken, &TokenInformation, 8u, &v44);
  if ( v13 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v13);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, &v47, 0x38u, &v41) )
    {
      Dacl = (PACL)*((_QWORD *)&v47 + 1);
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v11 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  if ( !*a2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    *(_QWORD *)&v47 = g_pSidSystem;
    *(_QWORD *)&v48 = g_pSidService;
    *(&EventAttributes.nLength + 1) = 0;
    *(&EventAttributes.bInheritHandle + 1) = 0;
    DWORD2(v47) = 2031619;
    BYTE12(v47) = 0;
    DWORD2(v48) = 2031619;
    BYTE12(v48) = 0;
    v14 = (void *)CreateSecurityDescriptor(&v47, 2LL);
    if ( !v14
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    v15 = *((unsigned int *)this + 33);
    LODWORD(ReturnLength) = *((_DWORD *)this + 32);
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = v14;
    EventAttributes.bInheritHandle = 0;
    StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", v15, ReturnLength, a6);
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
          WPP_SF_(*((_QWORD *)v18 + 2), 89LL, &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        if ( v14 )
        {
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v14, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
                (unsigned int)DaclSecurityDescriptor);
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
          HeapFree(v22, 0, v14);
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
          v33 = WPP_GLOBAL_Control;
          v34 = 126LL;
          goto LABEL_95;
        }
        if ( v11 )
        {
LABEL_34:
          v7 = v43;
          goto LABEL_35;
        }
        *(_QWORD *)&v47 = g_pSidSystem;
        *(_QWORD *)&v48 = g_pSidService;
        *(&EventAttributes.nLength + 1) = 0;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        DWORD2(v47) = 2031619;
        BYTE12(v47) = 0;
        DWORD2(v48) = 2031619;
        BYTE12(v48) = 0;
        v23 = (void *)CreateSecurityDescriptor(&v47, 2LL);
        if ( !v23
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          GetLastError();
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        LODWORD(ReturnLengtha) = (_DWORD)Dacl;
        EventAttributes.nLength = 24;
        EventAttributes.lpSecurityDescriptor = v23;
        EventAttributes.bInheritHandle = 0;
        StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", HIDWORD(Dacl), ReturnLengtha, v45);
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
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
        }
        v26 = WPP_GLOBAL_Control;
LABEL_26:
        if ( v25 == 183
          && v26 != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v26 + 28) & 1) != 0
          && *((_BYTE *)v26 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v26 + 2), 89LL, &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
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
                16LL,
                &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
                (unsigned int)v27);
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
        *v46 = v24;
        if ( v24 )
          goto LABEL_34;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return;
        }
        v31 = GetLastError();
        v33 = WPP_GLOBAL_Control;
        v34 = 127LL;
LABEL_95:
        WPP_SF_D(*((_QWORD *)v33 + 2), v34, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, (unsigned int)v31);
        return;
      }
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    v18 = WPP_GLOBAL_Control;
    goto LABEL_14;
  }
LABEL_35:
  if ( *a4 )
    return;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 128LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v31 = TpAllocWait(a4, Callback, 0LL, 0LL);
  if ( v31 < 0 )
  {
    v33 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return;
    }
    v34 = 129LL;
    goto LABEL_95;
  }
  if ( !v11 )
  {
    v31 = TpAllocWait(v7, Callback, 0LL, 0LL);
    if ( v31 < 0 )
    {
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v34 = 130LL;
        goto LABEL_95;
      }
    }
  }
}
