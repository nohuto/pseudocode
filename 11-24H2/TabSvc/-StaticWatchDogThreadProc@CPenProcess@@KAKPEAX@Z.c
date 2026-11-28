/*
 * XREFs of ?StaticWatchDogThreadProc@CPenProcess@@KAKPEAX@Z @ 0x180033840
 * Callers:
 *     <none>
 * Callees:
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z @ 0x18000FB40 (-AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z.c)
 *     WPP_SF_s @ 0x180030C58 (WPP_SF_s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenProcess::StaticWatchDogThreadProc(HANDLE *a1)
{
  bool v1; // r14
  char v3; // bp
  HANDLE *v4; // rdi
  void *v5; // rax
  void *v6; // r15
  DWORD v7; // ebx
  DWORD v8; // ebx
  DWORD v9; // ebx
  CServiceModule *v11; // rax
  HANDLE Handles[5]; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v3 = 0;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      39LL,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::StaticWatchDogThreadProc");
  v4 = a1 + 140;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = (void *)(*((__int64 (__fastcall **)(HANDLE *))*a1 + 8))(a1);
      v6 = v5;
      if ( v5 )
        break;
      if ( v3 )
      {
        v3 = 0;
        goto LABEL_19;
      }
      v3 = 1;
      v4 = a1 + 140;
      v1 = WaitForSingleObject(a1[140], 0x1388u) != 258;
LABEL_13:
      if ( v1 )
        goto LABEL_14;
    }
    Handles[1] = v5;
    v4 = a1 + 140;
    Handles[0] = a1[140];
    v3 = 0;
    v7 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
    ReleaseMutex(v6);
    CloseHandle(v6);
    if ( !v7 )
      break;
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 127;
      if ( !v9 )
        break;
      if ( v9 != 1 )
        goto LABEL_13;
    }
LABEL_19:
    v11 = (CServiceModule *)(*((__int64 (__fastcall **)(HANDLE *))*a1 + 4))(a1);
    CServiceModule::AddScmEvent(v11, 0x82u, *((_DWORD *)a1[2] + 2), *((_DWORD *)a1 + 12), 0LL);
    if ( WaitForSingleObject(*v4, 0x1388u) != 258 )
      break;
    v1 = 0;
  }
LABEL_14:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      40LL,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (__int64)"PENSERVICE_CPenProcess::StaticWatchDogThreadProc");
  return 0LL;
}
