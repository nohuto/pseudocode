/*
 * XREFs of ?NdisPDCleanup@@YAXPEAUPD_CLIENT_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall NdisPDCleanup(struct PD_CLIENT_HANDLE__ *a1)
{
  __int64 v2; // rcx
  struct PD_CLIENT_HANDLE__ **v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  KLockHolder v8; // [rsp+30h] [rbp-28h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x15u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1);
  }
  v8.m_State = Unlocked;
  v8.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
  v8.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v8);
  v2 = *(_QWORD *)a1;
  if ( *(struct PD_CLIENT_HANDLE__ **)(*(_QWORD *)a1 + 8LL) != a1
    || (v3 = (struct PD_CLIENT_HANDLE__ **)*((_QWORD *)a1 + 1), *v3 != a1) )
  {
    __fastfail(3u);
  }
  *v3 = (struct PD_CLIENT_HANDLE__ *)v2;
  *(_QWORD *)(v2 + 8) = v3;
  v4 = *(_QWORD *)&qword_1C00F5708;
  *(_QWORD *)a1 = 0LL;
  RtlClearBit((PRTL_BITMAP)(v4 + 24), *((unsigned __int16 *)a1 + 52));
  KLockHolder::~KLockHolder(&v8);
  ndisPDDereferenceClientDriver(*((_NDIS_PROTOCOL_BLOCK **)a1 + 10), v5, v6, v7);
  *((_QWORD *)a1 + 10) = 0LL;
  ExFreePoolWithTag(a1, 'cADN');
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x16u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1);
  }
}
