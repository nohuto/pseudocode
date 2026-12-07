/*
 * XREFs of ??0DXGSESSIONDATA@@QEAA@K@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callees:
 *     ??0OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@OUTPUTDUPL_SESSION_MGR@@QEAAJXZ
 *     _guard_dispatch_icall_nop
 *     CreateTokenManagerSessionGlobal
 *     DxgkLogInternalTriageEvent
 *     memset
 */

DXGSESSIONDATA *__fastcall DXGSESSIONDATA::DXGSESSIONDATA(DXGSESSIONDATA *this, unsigned int a2)
{
  __int64 v2; // r15
  CTokenManager **v3; // r12
  char *v4; // r13
  HANDLE **v6; // rcx
  OUTPUTDUPL_SESSION_MGR *v7; // rax
  OUTPUTDUPL_SESSION_MGR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r14
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(_DWORD *); // rax
  int v19; // eax
  __int64 (*v20)(void); // rax
  __int64 (*v21)(void); // rax
  struct DXGPROCESS *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *CurrentProcess; // rax
  _EJOB *ProcessServerSilo; // rax
  bool v27; // al
  _KEVENT *v28; // rax
  OUTPUTDUPL_SESSION_MGR *v30; // rcx
  __int64 v31; // rbx
  _EJOB *HostSilo; // rax
  _EJOB *v33; // rdi
  NTSTATUS v34; // ebx
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  int Data; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE EventHandle; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v38[2]; // [rsp+60h] [rbp-A0h] BYREF
  char *v39; // [rsp+68h] [rbp-98h]
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+80h] [rbp-80h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+C8h] [rbp-38h]
  __int128 v45; // [rsp+D8h] [rbp-28h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  _RTL_QUERY_REGISTRY_TABLE v47; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v48; // [rsp+128h] [rbp+28h]
  int v49; // [rsp+130h] [rbp+30h]
  __int128 v50; // [rsp+138h] [rbp+38h]
  __int128 v51; // [rsp+148h] [rbp+48h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  _RTL_QUERY_REGISTRY_TABLE v53; // [rsp+160h] [rbp+60h] BYREF
  __int64 v54; // [rsp+198h] [rbp+98h]
  int v55; // [rsp+1A0h] [rbp+A0h]
  __int128 v56; // [rsp+1A8h] [rbp+A8h]
  __int128 v57; // [rsp+1B8h] [rbp+B8h]
  __int64 v58; // [rsp+1C8h] [rbp+C8h]
  int v59; // [rsp+220h] [rbp+120h] BYREF
  char v60; // [rsp+228h] [rbp+128h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+230h] [rbp+130h] BYREF
  ULONG ResultDataSize; // [rsp+238h] [rbp+138h] BYREF

  v2 = a2;
  *(_DWORD *)this = a2;
  v3 = (CTokenManager **)((char *)this + 18744);
  *((_QWORD *)this + 3) = 0LL;
  v4 = (char *)this + 18776;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 14) = 66;
  *((_DWORD *)this + 4624) = 0;
  *((_WORD *)this + 9250) = 0;
  *((_BYTE *)this + 18503) = 0;
  *((_DWORD *)this + 4630) = 0;
  *((_QWORD *)this + 2316) = 0LL;
  *((_QWORD *)this + 2317) = 0LL;
  *((_QWORD *)this + 2318) = 0LL;
  *((_QWORD *)this + 2319) = 0LL;
  *((_DWORD *)this + 4640) = 0;
  *((_DWORD *)this + 4641) = 49;
  *((_DWORD *)this + 4642) = 61;
  *((_DWORD *)this + 4658) = 0;
  *((_QWORD *)this + 2330) = 0LL;
  *((_QWORD *)this + 2334) = 0LL;
  *((_QWORD *)this + 2335) = 0LL;
  *((_QWORD *)this + 2336) = 0LL;
  *((_DWORD *)this + 4674) = 0;
  *((_DWORD *)this + 4675) = 81;
  *((_DWORD *)this + 4676) = 1;
  *((_QWORD *)this + 2339) = 0LL;
  *((_QWORD *)this + 2340) = 0LL;
  *((_QWORD *)this + 2344) = 0LL;
  *((_DWORD *)this + 4690) = 4;
  *((_QWORD *)this + 2346) = (char *)this + 18776;
  *((_QWORD *)this + 2343) = 0LL;
  *((_QWORD *)this + 2364) = 0LL;
  *((_QWORD *)this + 2365) = 0LL;
  *((_QWORD *)this + 2366) = 0LL;
  *((_DWORD *)this + 4734) = 0;
  *((_DWORD *)this + 4735) = -1;
  *((_DWORD *)this + 4736) = 60;
  *((_DWORD *)this + 4738) = 0;
  *((_QWORD *)this + 2370) = 0LL;
  *((_QWORD *)this + 2371) = 0LL;
  *((_WORD *)this + 9488) = 0;
  *((_QWORD *)this + 2373) = 0LL;
  *((_QWORD *)this + 2374) = 0LL;
  *((_DWORD *)this + 4750) = 0;
  *((_DWORD *)this + 4751) = 1;
  *((_DWORD *)this + 4752) = -1;
  v6 = (HANDLE **)((char *)this + 19016);
  *v6 = 0LL;
  DispBrokerClientReference::Assign(v6, 0LL);
  *((_QWORD *)this + 2379) = 0LL;
  *((_QWORD *)this + 2380) = 0LL;
  *((_QWORD *)this + 2381) = 0LL;
  *((_DWORD *)this + 4764) = 0;
  *((_DWORD *)this + 4765) = -1;
  *((_DWORD *)this + 4766) = 1;
  *((_QWORD *)this + 2385) = 0LL;
  *((_QWORD *)this + 2384) = 0LL;
  *((_QWORD *)this + 2387) = 0LL;
  *((_QWORD *)this + 2388) = 0LL;
  *((_QWORD *)this + 2389) = 0LL;
  *((_DWORD *)this + 4780) = 0;
  *((_DWORD *)this + 4781) = -1;
  *((_DWORD *)this + 4782) = 1;
  *((_QWORD *)this + 2392) = 0LL;
  *((_DWORD *)this + 4786) = 0;
  *((_DWORD *)this + 4787) = 1;
  *((_QWORD *)this + 2394) = 0LL;
  *((_QWORD *)this + 2396) = 0LL;
  *((_QWORD *)this + 2397) = 0LL;
  *((_QWORD *)this + 2398) = 0LL;
  *((_DWORD *)this + 4798) = 0;
  *((_DWORD *)this + 4799) = -1;
  *((_DWORD *)this + 4800) = 1;
  ProductType = 0;
  v7 = (OUTPUTDUPL_SESSION_MGR *)operator new[](0x208uLL, 0x674D444Fu, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = OUTPUTDUPL_SESSION_MGR::OUTPUTDUPL_SESSION_MGR(v7);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 1) = v8;
  if ( v8 && (int)OUTPUTDUPL_SESSION_MGR::Initialize(v8) < 0 )
  {
    v30 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
    if ( v30 )
    {
      OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v30, v9, v10);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2323) = (char *)this + 18576;
  *((_QWORD *)this + 2322) = (char *)this + 18576;
  *((_QWORD *)this + 2325) = (char *)this + 18592;
  *((_QWORD *)this + 2324) = (char *)this + 18592;
  *((_QWORD *)this + 2327) = (char *)this + 18608;
  *((_QWORD *)this + 2326) = (char *)this + 18608;
  RtlGetNtProductType(&ProductType);
  RtlGetSuiteMask();
  *((_BYTE *)this + 18505) = ProductType != NtProductServer
                          || !g_bSkuSupportMultipleUsers
                          || (ResultDataSize = 0,
                              Type = 0,
                              Data = 0,
                              DestinationString = 0LL,
                              RtlInitUnicodeString(
                                &DestinationString,
                                L"TerminalServices-RemoteConnectionManager-WVD-Enabled"),
                              ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0)
                          && ResultDataSize == 4
                          && Type == 4
                          && Data;
  v59 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"bEnumerateHWBeforeSW";
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v59;
  QueryTable.DefaultData = 0LL;
  v46 = 0LL;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultLength = 0;
  v42 = 0LL;
  v43 = 0;
  v44 = 0LL;
  v45 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
         &QueryTable,
         0LL,
         0LL) >= 0 )
  {
    goto LABEL_34;
  }
  v47.QueryRoutine = 0LL;
  v47.Flags = 292;
  v47.Name = L"fUseHardwareGPU";
  v47.DefaultType = 0x4000000;
  v47.EntryContext = &v59;
  v47.DefaultData = 0LL;
  v52 = 0LL;
  v47.DefaultLength = 0;
  v48 = 0LL;
  v49 = 0;
  v50 = 0LL;
  v51 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
         &v47,
         0LL,
         0LL) >= 0 )
  {
LABEL_34:
    *((_BYTE *)this + 18505) = v59 != 0;
  }
  v60 = 0;
  *(_QWORD *)((char *)this + 18508) = 0LL;
  v39 = &v60;
  *((_DWORD *)this + 4629) = 0;
  v38[0] = 3;
  v38[1] = 1;
  Current = DXGPROCESS::GetCurrent(v12, v11);
  if ( Current )
  {
    v16 = *((_QWORD *)Current + 11);
    v17 = v16;
    if ( v16 && (v18 = *(__int64 (__fastcall **)(_DWORD *))(v16 + 352)) != 0LL && (v19 = v18(v38), v19 < 0) )
    {
      v31 = v19;
      WdLogSingleEntry2(2LL, v2, v19);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get session TTM support in session 0x%I64x (Status = 0x%I64x).",
        v2,
        v31,
        0LL,
        0LL,
        0LL);
      v60 = 0;
      v17 = v16;
      *((_BYTE *)this + 18497) = 0;
    }
    else
    {
      *((_BYTE *)this + 18497) = v60;
      if ( !v16 )
      {
        goto LABEL_18;
      }
    }
    v20 = *(__int64 (**)(void))(v17 + 336);
    if ( v20 )
    {
      *((_QWORD *)this + 2316) = v20();
    }
    v21 = *(__int64 (**)(void))(v17 + 384);
    if ( v21 )
    {
      *((_QWORD *)this + 2317) = v21();
    }
  }
  else
  {
    *((_BYTE *)this + 18497) = v60;
  }
LABEL_18:
  v22 = DXGPROCESS::GetCurrent(v15, v14);
  *((_QWORD *)this + 2332) = v22;
  *((_DWORD *)v22 + 106) |= 1u;
  CurrentProcess = (void *)PsGetCurrentProcess(v24, v23);
  *((_QWORD *)this + 2331) = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 38069) )
  {
    CreateTokenManagerSessionGlobal(v3);
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(*((_QWORD *)this + 2331));
  v27 = PsIsHostSilo(ProcessServerSilo) == 0;
  *((_BYTE *)this + 18502) = v27;
  if ( v27 )
  {
    ResultDataSize = 0;
    v53.QueryRoutine = 0LL;
    v53.Name = L"DisableContainerSessionVersionCheck";
    v53.EntryContext = &ResultDataSize;
    v58 = 0LL;
    v53.Flags = 292;
    v53.DefaultType = 67108868;
    v53.DefaultData = 0LL;
    v53.DefaultLength = 0;
    v54 = 0LL;
    v55 = 0;
    v56 = 0LL;
    v57 = 0LL;
    HostSilo = PsGetHostSilo();
    v33 = PsAttachSiloToCurrentThread(HostSilo);
    v34 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v53, 0LL, 0LL);
    PsAttachSiloToCurrentThread(v33);
    if ( v34 < 0 || !ResultDataSize )
    {
      *((_BYTE *)this + 18503) = 1;
    }
  }
  *((_DWORD *)this + 4682) = 0;
  *((_QWORD *)this + 2342) = 0LL;
  *((_BYTE *)this + 18504) = 1;
  *((_QWORD *)this + 2371) = this;
  EventHandle = 0LL;
  v28 = IoCreateNotificationEvent(0LL, &EventHandle);
  *((_QWORD *)this + 2344) = v28;
  if ( v28 )
  {
    KeSetEvent(v28, 0, 0);
    ObfReferenceObject(*((PVOID *)this + 2344));
    ZwClose(EventHandle);
  }
  else
  {
    WdLogSingleEntry1(6LL, v2);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create PnP event object for session 0x%I64x.",
      v2,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v4, 0, 0x80uLL);
  *((_DWORD *)this + 4806) = 0;
  RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 19208), (PULONG)this + 4806, 2u);
  return this;
}
