/*
 * XREFs of CreateSecurityDescriptor @ 0x14001B250
 * Callers:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001AD70 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003F03C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x14003F1AC (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     SetUserDesktopSecurity @ 0x14003F2F0 (SetUserDesktopSecurity.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14003F544 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x14003F670 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

void *__fastcall CreateSecurityDescriptor(__int64 a1, unsigned int a2)
{
  int v3; // r13d
  unsigned int v4; // edi
  ACL *v5; // rsi
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  __int64 v8; // rdx
  _QWORD *v9; // r12
  int v10; // r15d
  unsigned int v11; // esi
  HANDLE v12; // rax
  _WORD *v13; // rax
  _WORD *v14; // rbx
  ULONG v15; // r15d
  HANDLE v16; // rax
  ACL *v17; // rax
  unsigned int i; // ebx
  HANDLE v19; // rax
  void *v20; // rax
  CUser *v21; // rcx
  __int64 v22; // rdx
  void *v23; // rbx
  HANDLE v24; // rax
  HANDLE v25; // rax
  ULONG v27; // eax
  void *v28; // [rsp+30h] [rbp-78h] BYREF
  NTSTATUS Acl; // [rsp+38h] [rbp-70h]
  int v30; // [rsp+3Ch] [rbp-6Ch]
  ACL *v31; // [rsp+40h] [rbp-68h] BYREF
  int v32; // [rsp+48h] [rbp-60h]
  int v33; // [rsp+4Ch] [rbp-5Ch]
  _QWORD *v34; // [rsp+50h] [rbp-58h]
  ULONG v35; // [rsp+58h] [rbp-50h]
  PSID SourceSid; // [rsp+60h] [rbp-48h]
  char v38; // [rsp+C0h] [rbp+18h]
  ULONG DestinationSidLength; // [rsp+C8h] [rbp+20h]

  v3 = -1073741801;
  Acl = -1073741801;
  v4 = 0;
  v5 = 0LL;
  v31 = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 8LL * a2);
  v34 = v9;
  if ( v9 )
  {
    v10 = 0;
    v33 = 0;
    v11 = 0;
    v30 = 0;
    while ( v11 < a2 )
    {
      v38 = *(_BYTE *)(a1 + 16LL * v11 + 12);
      v32 = *(_DWORD *)(a1 + 16LL * v11 + 8);
      SourceSid = *(PSID *)(a1 + 16LL * v11);
      DestinationSidLength = RtlLengthSid(SourceSid);
      v35 = DestinationSidLength + 8;
      v12 = GetProcessHeap();
      v13 = HeapAlloc(v12, 8u, DestinationSidLength + 8);
      v14 = v13;
      if ( v13 )
      {
        *(_BYTE *)v13 = 0;
        v13[1] = (unsigned __int8)(DestinationSidLength + 8);
        *((_BYTE *)v13 + 1) = v38;
        *((_DWORD *)v13 + 1) = v32;
        RtlCopySid(DestinationSidLength, v13 + 4, SourceSid);
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
      v9[v11] = v14;
      if ( !v14 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
        }
        v5 = v31;
LABEL_35:
        v6 = v28;
        goto LABEL_47;
      }
      v10 += (unsigned __int16)v14[1];
      v33 = v10;
      v30 = ++v11;
    }
    v15 = v10 + 8;
    v16 = GetProcessHeap();
    v17 = (ACL *)HeapAlloc(v16, 8u, v15);
    v5 = v17;
    v31 = v17;
    if ( !v17 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
      goto LABEL_35;
    }
    Acl = RtlCreateAcl(v17, v15, 2u);
    for ( i = 0; ; ++i )
    {
      v30 = i;
      if ( i >= a2 )
        break;
      v3 = RtlAddAce(v5, 2u, 0, (PVOID)v9[i], *(unsigned __int16 *)(v9[i] + 2LL));
      Acl = v3;
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13LL,
            &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
            (unsigned int)v3);
        }
        goto LABEL_35;
      }
    }
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 8u, 0x28uLL);
    v6 = v20;
    v28 = v20;
    if ( v20 )
    {
      RtlCreateSecurityDescriptor(v20, 1u);
      v3 = RtlSetDaclSecurityDescriptor(v6, 1u, v5, 0);
      Acl = v3;
      if ( v3 >= 0 )
        goto LABEL_47;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15LL,
          &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
          (unsigned int)v3);
      }
      UHHeapFree(&v28, v8);
      goto LABEL_35;
    }
    v3 = -1073741801;
    Acl = -1073741801;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v22 = 14LL;
      goto LABEL_25;
    }
  }
  else
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v22 = 10LL;
LABEL_25:
      WPP_SF_(*((_QWORD *)v21 + 2), v22, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
    }
  }
LABEL_47:
  if ( v9 )
  {
    while ( v4 < a2 )
    {
      v23 = (void *)v9[v4];
      if ( v23 )
      {
        v24 = GetProcessHeap();
        HeapFree(v24, 0, v23);
      }
      ++v4;
    }
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v9);
  }
  if ( !v6 )
  {
    if ( v5 )
      UHHeapFree(&v31, v8);
    v27 = RtlNtStatusToDosError(v3);
    SetLastError(v27);
  }
  return v6;
}
