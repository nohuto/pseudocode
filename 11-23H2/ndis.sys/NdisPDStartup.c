/*
 * XREFs of NdisPDStartup
 * Callers:
 *     <none>
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     ?ndisPDReferenceClientDriver@@YAEPEAX@Z
 *     WPP_RECORDER_SF_qqd
 *     WPP_RECORDER_SF_qqq
 */

__int64 __fastcall NdisPDStartup(_NDIS_PROTOCOL_BLOCK *a1, __int64 a2, __int64 a3, __int64 **a4, _QWORD *a5)
{
  char v6; // r15
  unsigned int v10; // edi
  __int64 *PoolWithTag; // rax
  __int64 *v12; // rbx
  _QWORD *v13; // rax
  __int64 *i; // rax
  ULONG ClearBitsAndSet; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 **v20; // rdx
  __int64 v22; // [rsp+38h] [rbp-40h]
  KLockHolder v23; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x13u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1,
      a2,
      a3);
  }
  *a4 = 0LL;
  if ( (unsigned __int8)(a1->Header.Type - 3) <= 1u )
  {
    PoolWithTag = (__int64 *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, 'cADN');
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[10] = 0LL;
      PoolWithTag[11] = 0LL;
      PoolWithTag[12] = 0LL;
      *((_WORD *)PoolWithTag + 52) = 0;
      PoolWithTag[1] = 0LL;
      *PoolWithTag = 0LL;
      v13 = PoolWithTag + 2;
      v13[1] = v13;
      *v13 = v13;
      v12[5] = (__int64)(v12 + 4);
      v12[4] = (__int64)(v12 + 4);
      v12[7] = (__int64)(v12 + 6);
      v12[6] = (__int64)(v12 + 6);
      v12[9] = (__int64)(v12 + 8);
      v12[8] = (__int64)(v12 + 8);
      if ( ndisPDReferenceClientDriver(a1) )
      {
        v12[10] = (__int64)a1;
        v6 = 1;
        v12[11] = a2;
        v12[12] = a3;
        *a4 = v12;
        *a5 = &unk_1C00D7590;
        v23.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
        v23.m_State = Unlocked;
        v23.m_Region.m_Entered = 0;
        KLockHolder::AcquireExclusive(&v23);
        for ( i = *(__int64 **)(*(_QWORD *)&qword_1C00F5708 + 8LL);
              i != (__int64 *)(*(_QWORD *)&qword_1C00F5708 + 8LL);
              i = (__int64 *)*i )
        {
          if ( (_NDIS_PROTOCOL_BLOCK *)i[10] == a1 )
          {
            v10 = -1073740008;
            goto LABEL_14;
          }
        }
        ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)(*(_QWORD *)&qword_1C00F5708 + 24LL), 1u, 0);
        if ( ClearBitsAndSet == -1 )
        {
          v10 = -1073741618;
LABEL_14:
          KLockHolder::~KLockHolder(&v23);
          goto LABEL_15;
        }
        *((_WORD *)v12 + 52) = ClearBitsAndSet;
        v19 = *(_QWORD *)&qword_1C00F5708 + 8LL;
        v20 = *(__int64 ***)(*(_QWORD *)&qword_1C00F5708 + 16LL);
        if ( *v20 != (__int64 *)(*(_QWORD *)&qword_1C00F5708 + 8LL) )
        {
          __fastfail(3u);
        }
        *v12 = v19;
        v12[1] = (__int64)v20;
        *v20 = v12;
        *(_QWORD *)(v19 + 8) = v12;
        KLockHolder::~KLockHolder(&v23);
        v10 = 0;
      }
      else
      {
        v10 = -1073741436;
LABEL_15:
        ExFreePoolWithTag(v12, 'cADN');
        if ( v6 )
        {
          ndisPDDereferenceClientDriver(a1, v16, v17, v18);
        }
      }
    }
    else
    {
      v10 = -1073741670;
    }
  }
  else
  {
    v10 = -1073741788;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v22) = v10;
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0x14u,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      a1,
      *a4,
      v22);
  }
  return v10;
}
