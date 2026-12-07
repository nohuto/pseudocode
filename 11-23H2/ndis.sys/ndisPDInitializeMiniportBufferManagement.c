/*
 * XREFs of ?ndisPDInitializeMiniportBufferManagement@@YAJPEAU_NDIS_PD_BLOCK@@@Z
 * Callers:
 *     ?ndisMSetPacketDirectAttributes@@YAHPEAXPEBT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?Deref@NDIS_PD_BM_DOMAIN@@QEAAXXZ
 *     ?ndisPdAreBMsCompatible@@YAEPEBU_NDIS_PD_BLOCK@@PEBUNDIS_PD_BM_DOMAIN@@@Z
 *     ?ndisPDFindAndReferenceBMDomainUnderLock@@YAPEAUNDIS_PD_BM_DOMAIN@@K@Z
 *     ?ReleaseExclusive@KLockHolder@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisPDInitializeMiniportBufferManagement(struct _NDIS_PD_BLOCK *a1)
{
  __int64 v2; // rax
  __int64 (__fastcall **v3)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **); // rax
  __int64 (__fastcall **v4)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **); // rbx
  char *PoolWithTag; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  __int64 (__fastcall *v8)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **); // r8
  void (*v9)(struct NDIS_PD_BM_DOMAIN_HANDLE__ *, unsigned int, union _LARGE_INTEGER, void *); // rax
  int v10; // edi
  int v11; // ecx
  __int64 (__fastcall **v12)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **); // rdi
  __int64 *v13; // rcx
  __int64 v14; // rax
  __int64 **v15; // rdx
  int v16; // ecx
  __int64 (__fastcall ***v17)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **); // rdx
  __int64 (__fastcall *v18)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **); // rax
  __int128 v20; // [rsp+50h] [rbp-30h] BYREF
  KLockHolder v21; // [rsp+60h] [rbp-20h] BYREF
  int v22; // [rsp+A0h] [rbp+20h] BYREF
  int v23; // [rsp+A4h] [rbp+24h]

  *(_QWORD *)((char *)&v20 + 1) = 0LL;
  *(_DWORD *)((char *)&v20 + 9) = 0;
  *(_WORD *)((char *)&v20 + 13) = 0;
  HIBYTE(v20) = 0;
  v2 = *(_QWORD *)a1;
  LODWORD(v20) = 1048960;
  if ( *((_BYTE *)a1 + 13) )
  {
    v2 = *(_QWORD *)(v2 + 24);
  }
  *((_QWORD *)&v20 + 1) = v2;
  if ( !*((_DWORD *)a1 + 4) )
  {
    goto LABEL_7;
  }
  v21.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
  v21.m_State = Unlocked;
  v21.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v21);
  v3 = (__int64 (__fastcall **)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))ndisPDFindAndReferenceBMDomainUnderLock(*((_DWORD *)a1 + 4));
  v4 = v3;
  if ( v3 && !ndisPdAreBMsCompatible(a1, v3) )
  {
    goto LABEL_19;
  }
  KLockHolder::~KLockHolder(&v21);
  if ( !v4 )
  {
LABEL_7:
    v23 = 0;
    v22 = 524672;
    if ( !*((_DWORD *)a1 + 4) )
    {
      v23 |= 1u;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x68uLL, 'mADN');
    v4 = (__int64 (__fastcall **)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))PoolWithTag;
    if ( !PoolWithTag )
    {
      return (unsigned int)-1073741670;
    }
    *(_DWORD *)PoolWithTag = 1;
    *((_DWORD *)PoolWithTag + 6) = 0;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_QWORD *)PoolWithTag + 7) = 0LL;
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 9) = 0LL;
    *((_QWORD *)PoolWithTag + 10) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    v6 = PoolWithTag + 40;
    v6[1] = v6;
    *v6 = v6;
    if ( *((_BYTE *)a1 + 13) )
    {
      v7 = *(_QWORD **)(*(_QWORD *)a1 + 3760LL);
      v8 = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v7[142];
      v4[7] = v8;
      v4[8] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v7[143];
      v4[9] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v7[144];
      v4[10] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v7[145];
      v4[11] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v7[146];
      v9 = (void (*)(struct NDIS_PD_BM_DOMAIN_HANDLE__ *, unsigned int, union _LARGE_INTEGER, void *))v7[147];
    }
    else
    {
      v4[8] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))NdisPDBMAddMemberToDomain;
      v8 = NdisPDBMCreateDomain;
      v4[7] = NdisPDBMCreateDomain;
      v4[9] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))NdisPDBMRemoveMemberFromDomain;
      v4[10] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))NdisPDBMDeleteDomain;
      v4[11] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))NdisPDBMAllocateCommonBuffer;
      v9 = NdisPDBMFreeCommonBuffer;
    }
    v4[12] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v9;
    v10 = v8((const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *)&v22, (struct NDIS_PD_BM_DOMAIN_HANDLE__ **)v4 + 4);
    if ( v10 < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x1Du,
          0xDu,
          (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
          *(_QWORD *)a1,
          v10);
      }
      goto LABEL_34;
    }
    v21.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
    v21.m_State = Unlocked;
    v21.m_Region.m_Entered = 0;
    KLockHolder::AcquireExclusive(&v21);
    v11 = *((_DWORD *)a1 + 4);
    if ( v11 )
    {
      v12 = (__int64 (__fastcall **)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))ndisPDFindAndReferenceBMDomainUnderLock(v11);
      if ( v12 )
      {
        KLockHolder::ReleaseExclusive(&v21);
        NDIS_PD_BM_DOMAIN::Deref((NDIS_PD_BM_DOMAIN *)v4);
        v4 = v12;
        if ( !ndisPdAreBMsCompatible(a1, v12) )
        {
LABEL_19:
          v10 = -1073740007;
          KLockHolder::~KLockHolder(&v21);
LABEL_34:
          NDIS_PD_BM_DOMAIN::Deref((NDIS_PD_BM_DOMAIN *)v4);
          return (unsigned int)v10;
        }
LABEL_23:
        KLockHolder::~KLockHolder(&v21);
        goto LABEL_24;
      }
      *((_DWORD *)v4 + 6) = *((_DWORD *)a1 + 4);
    }
    v13 = (__int64 *)(v4 + 1);
    v14 = *(_QWORD *)&qword_1C00F5708 + 8240LL;
    v15 = *(__int64 ***)(*(_QWORD *)&qword_1C00F5708 + 8248LL);
    if ( *v15 != (__int64 *)(*(_QWORD *)&qword_1C00F5708 + 8240LL) )
    {
      goto LABEL_35;
    }
    *v13 = v14;
    v4[2] = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v15;
    *v15 = v13;
    *(_QWORD *)(v14 + 8) = v13;
    goto LABEL_23;
  }
LABEL_24:
  v16 = ((__int64 (__fastcall *)(__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **), __int128 *, char *))v4[8])(
          v4[4],
          &v20,
          (char *)a1 + 80);
  if ( v16 < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqLd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Du,
        0xEu,
        (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
        *(_QWORD *)a1,
        v4,
        *((_DWORD *)v4 + 6),
        v16);
    }
    v10 = -1073740007;
    goto LABEL_32;
  }
  v21.m_Lock = *(KPushLockBase **)&qword_1C00F5708;
  v21.m_State = Unlocked;
  v21.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v21);
  *((_QWORD *)a1 + 9) = v4;
  v17 = (__int64 (__fastcall ***)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v4[6];
  v18 = (__int64 (__fastcall *)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))((char *)a1 + 56);
  if ( *v17 != v4 + 5 )
  {
LABEL_35:
    __fastfail(3u);
  }
  *(_QWORD *)v18 = v4 + 5;
  *((_QWORD *)a1 + 8) = v17;
  *v17 = (__int64 (__fastcall **)(const struct _NDIS_PD_BM_DOMAIN_PARAMETERS *, struct NDIS_PD_BM_DOMAIN_HANDLE__ **))v18;
  v4[6] = v18;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Du,
      0xFu,
      (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids,
      *(_QWORD *)a1,
      v4,
      *((_DWORD *)v4 + 6));
  }
  KLockHolder::~KLockHolder(&v21);
  v10 = 0;
LABEL_32:
  if ( v4 && v10 < 0 )
  {
    goto LABEL_34;
  }
  return (unsigned int)v10;
}
