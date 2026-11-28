/*
 * XREFs of ?OnEventStoreUsageChanged@SevilleEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x1803041E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180303C74 (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     McTemplateU0zQ4_EventWriteTransfer @ 0x180304500 (McTemplateU0zQ4_EventWriteTransfer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventStoreUsageCallback::OnEventStoreUsageChanged(
        Microsoft::Diagnostics::SevilleEventStoreUsageCallback *this,
        const struct Microsoft::Diagnostics::IEventStore *a2)
{
  double v4; // xmm0_8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int *v9; // rax
  __int64 v10; // rdx
  _BYTE Buffer[16]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (*(double (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 72LL))(a2);
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IEventStore *))(*(_QWORD *)a2 + 128LL))(a2);
  Microsoft::Diagnostics::InProcCallbacks::DiskActivity(qword_180455D70, v6, (int)((double)v5 * v4 / 100.0), v5);
  v7 = 0LL;
  v8 = (int)v4;
  if ( (unsigned int)(int)v4 > 5 )
  {
    do
    {
      if ( (unsigned int)v7 >= 0xD )
        break;
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v8 > dword_1803A7E70[v7] );
  }
  if ( (_DWORD)v7 != *((_DWORD *)this + 2) )
  {
    v9 = (unsigned int *)Buffer;
    v10 = 4LL;
    do
    {
      *v9++ = v8;
      --v10;
    }
    while ( v10 );
    *((_DWORD *)this + 2) = v7;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 2) != 0 )
      McTemplateU0zQ4_EventWriteTransfer(
        v7,
        0LL,
        (&Microsoft::Diagnostics::LifetimeManager::k_runtimeNames)[2 * (__int16)qword_18045626A],
        Buffer);
    if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
      RtlPublishWnfStateData(WNF_TEL_STORAGE_CAPACITY, 0LL, Buffer, 0x10u, 0LL);
  }
}
