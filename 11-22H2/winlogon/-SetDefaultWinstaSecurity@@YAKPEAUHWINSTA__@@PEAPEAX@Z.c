/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x14003EC44
 * Callers:
 *     CreatePrimaryTerminal @ 0x14003E358 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?CreateAceList@@YAPEAU_MYACELIST@@K@Z @ 0x14003EE88 (-CreateAceList@@YAPEAU_MYACELIST@@K@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x14003F3E8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 */

unsigned int __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  struct _MYACELIST *AceList; // rax
  struct _MYACELIST *v5; // r8
  unsigned int v6; // eax
  PSID v7; // rdx
  __int64 v8; // rcx
  PSID v9; // rcx
  __int64 v10; // rdx
  PSID v11; // rcx
  __int64 v12; // rdx
  PSID v13; // rcx
  __int64 v14; // rdx
  PSID v15; // rcx
  __int64 v16; // rdx
  PSID v17; // rcx
  __int64 v18; // rdx
  PSID v19; // rcx
  __int64 v20; // rdx
  PSID v21; // rcx
  __int64 v22; // rdx
  PSID v23; // rcx
  __int64 v24; // rdx
  PSID v25; // rcx
  __int64 v26; // rdx
  PSID v27; // rcx
  __int64 v28; // rdx
  PSID v29; // rcx
  __int64 v30; // rdx

  AceList = CreateAceList((unsigned int)hObj);
  v5 = AceList;
  if ( !AceList )
    return 14;
  *a2 = AceList;
  v6 = *((_DWORD *)AceList + 1);
  v7 = g_pSidAnyPackage;
  v8 = *((_QWORD *)v5 + 2) + 16LL * v6;
  *((_DWORD *)v5 + 1) = v6 + 1;
  *(_QWORD *)v8 = v7;
  *(_DWORD *)(v8 + 8) = 131879;
  *(_BYTE *)(v8 + 12) = 4;
  v9 = g_pSidAnyPackage;
  v10 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v10 = v9;
  *(_DWORD *)(v10 + 8) = -1610612736;
  *(_BYTE *)(v10 + 12) = 11;
  v11 = g_pSidAnyRestrictedPackage;
  v12 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_DWORD *)(v12 + 8) = 131879;
  *(_QWORD *)v12 = v11;
  *(_BYTE *)(v12 + 12) = 4;
  v13 = g_pSidAnyRestrictedPackage;
  v14 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v14 = v13;
  *(_DWORD *)(v14 + 8) = -1610612736;
  *(_BYTE *)(v14 + 12) = 11;
  v15 = g_pSidSystem;
  v16 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v16 = v15;
  *(_DWORD *)(v16 + 8) = 983935;
  *(_BYTE *)(v16 + 12) = 4;
  v17 = g_pSidSystem;
  v18 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v18 = v17;
  *(_DWORD *)(v18 + 8) = -268435456;
  *(_BYTE *)(v18 + 12) = 11;
  v19 = g_pSidAdmin;
  v20 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v20 = v19;
  *(_DWORD *)(v20 + 8) = 131430;
  *(_BYTE *)(v20 + 12) = 4;
  v21 = g_pSidAdmin;
  v22 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v22 = v21;
  *(_DWORD *)(v22 + 8) = 536871111;
  *(_BYTE *)(v22 + 12) = 11;
  v23 = g_pSidRestricted;
  v24 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v24 = v23;
  *(_DWORD *)(v24 + 8) = 983935;
  *(_BYTE *)(v24 + 12) = 4;
  v25 = g_pSidRestricted;
  v26 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v26 = v25;
  *(_DWORD *)(v26 + 8) = -268435456;
  *(_BYTE *)(v26 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v27 = g_pSidWindowManager;
    v28 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
    *(_QWORD *)v28 = v27;
    *(_DWORD *)(v28 + 8) = 983935;
    *(_BYTE *)(v28 + 12) = 4;
  }
  v29 = g_pSidFontDriverHost;
  v30 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v30 = v29;
  *(_DWORD *)(v30 + 8) = -1610612736;
  *(_BYTE *)(v30 + 12) = 4;
  *((_DWORD *)v5 + 2) = *((_DWORD *)v5 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}
