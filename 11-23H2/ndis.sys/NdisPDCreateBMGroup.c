/*
 * XREFs of ?NdisPDCreateBMGroup@@YAJPEAUPD_CLIENT_HANDLE__@@PEAPEAUPD_BUFFER_MANAGEMENT_GROUP_HANDLE__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqd
 */

__int64 __fastcall NdisPDCreateBMGroup(struct PD_CLIENT_HANDLE__ *a1, struct PD_BUFFER_MANAGEMENT_GROUP_HANDLE__ **a2)
{
  unsigned int v4; // ebx
  _QWORD *PoolWithTag; // rax
  struct PD_CLIENT_HANDLE__ *v6; // rdi
  _QWORD *v7; // rax
  struct PD_CLIENT_HANDLE__ **v8; // rcx
  KLockHolder v10; // [rsp+40h] [rbp-38h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x46u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1);
  }
  v4 = 0;
  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x38uLL, 'mADN');
  v6 = (struct PD_CLIENT_HANDLE__ *)PoolWithTag;
  if ( PoolWithTag )
  {
    PoolWithTag[2] = 0LL;
    PoolWithTag[1] = 0LL;
    *PoolWithTag = 0LL;
    v7 = PoolWithTag + 3;
    v10.m_State = Unlocked;
    v10.m_Region.m_Entered = 0;
    v7[1] = v7;
    *v7 = v7;
    *((_QWORD *)v6 + 6) = (char *)v6 + 40;
    *((_QWORD *)v6 + 5) = (char *)v6 + 40;
    v10.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
    *((_QWORD *)v6 + 2) = a1;
    KLockHolder::AcquireExclusive(&v10);
    v8 = (struct PD_CLIENT_HANDLE__ **)*((_QWORD *)a1 + 5);
    if ( *v8 != (struct PD_CLIENT_HANDLE__ *)((char *)a1 + 32) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v6 + 1) = v8;
    *(_QWORD *)v6 = (char *)a1 + 32;
    *v8 = v6;
    *((_QWORD *)a1 + 5) = v6;
    KLockHolder::~KLockHolder(&v10);
    *a2 = v6;
  }
  else
  {
    v4 = -1073741670;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x47u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1,
      *a2,
      v4);
  }
  return v4;
}
