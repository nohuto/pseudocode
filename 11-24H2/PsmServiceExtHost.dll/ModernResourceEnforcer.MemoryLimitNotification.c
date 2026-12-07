/*
 * XREFs of ?MemoryLimitNotification@ModernResourceEnforcer@@QEAAXPEAT_RM_SID@@KPEBGK_K@Z
 * Callers:
 *     PsmMemoryLimitNotification2
 * Callees:
 *     ??0ModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GModernResourceEnforcerWorkItem@ModernResourceEnforcer@@QEAAPEAXI@Z
 *     ?capacity@?$basic_string@GU?$char_traits@G@utl@@V?$allocator@G@2@@utl@@QEBA_KXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 */

void __fastcall ModernResourceEnforcer::MemoryLimitNotification(
        ModernResourceEnforcer *this,
        union _RM_SID *a2,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  unsigned __int64 v7; // rbx
  int v8; // r15d
  union _RM_SID *v10; // r13
  ModernResourceEnforcer::ModernResourceEnforcerWorkItem *v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rdi
  void **v15; // r14
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r12
  __int64 v20; // rcx
  char *v21; // rax
  char *v22; // r13
  size_t v23; // rbx
  char *v24; // rax
  __int64 v25; // rax
  __int128 v26; // xmm1
  int v27; // eax
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  ModernResourceEnforcer *v30; // rdi
  ModernResourceEnforcer **v31; // rcx
  size_t v32; // rbx
  _WORD *v33; // rcx
  int v34; // [rsp+30h] [rbp-69h] BYREF
  void *Src; // [rsp+38h] [rbp-61h]
  union _RM_SID *v36; // [rsp+40h] [rbp-59h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-39h] BYREF
  void *v39; // [rsp+70h] [rbp-29h]
  int v40; // [rsp+78h] [rbp-21h]
  int v41; // [rsp+7Ch] [rbp-1Dh]
  int *v42; // [rsp+80h] [rbp-19h]
  __int64 v43; // [rsp+88h] [rbp-11h]
  union _RM_SID **v44; // [rsp+90h] [rbp-9h]
  __int64 v45; // [rsp+98h] [rbp-1h]

  Src = a4;
  v7 = 0LL;
  v34 = a3;
  v36 = a2;
  v8 = 0;
  v10 = a2;
  v11 = (ModernResourceEnforcer::ModernResourceEnforcerWorkItem *)operator new(0x98uLL);
  if ( !v11
    || (v13 = ModernResourceEnforcer::ModernResourceEnforcerWorkItem::ModernResourceEnforcerWorkItem(v11),
        (v14 = v13) == 0) )
  {
    v8 = -1073741801;
LABEL_3:
    v12 = a6;
    goto LABEL_23;
  }
  *(_DWORD *)v13 = 1;
  v15 = (void **)(v13 + 8);
  if ( a4 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a4[v7] );
  }
  if ( *(_QWORD *)(v13 + 8) == v13 + 24 )
  {
    v16 = 7LL;
  }
  else
  {
    v16 = (__int64)(*(_QWORD *)(v13 + 24) - *(_QWORD *)(v13 + 8)) >> 1;
  }
  if ( v7 > v16 )
  {
    v17 = v7;
    v18 = 2
        * utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::capacity(v15)
        + 1;
    if ( v18 >= v7 )
    {
      v17 = v18;
    }
    if ( v17 > 0x3FFFFFFFFFFFFFF7LL )
    {
      if ( v7 <= 0x3FFFFFFFFFFFFFF7LL )
      {
        v19 = 0x3FFFFFFFFFFFFFF8LL;
        v20 = 0x3FFFFFFFFFFFFFF8LL;
LABEL_15:
        v21 = (char *)operator new(2 * v20, (const struct std::nothrow_t *)&std::nothrow);
        v22 = v21;
        if ( v21 )
        {
          v23 = 2 * v7;
          memcpy_0(v21, Src, v23);
          v24 = &v22[v23];
          *(_WORD *)&v22[v23] = 0;
          Src = &v22[v23];
          if ( *v15 != v15 + 2 )
          {
            operator delete(*v15);
            v24 = (char *)Src;
          }
          v15[1] = v24;
          v25 = (__int64)&v22[2 * v19 - 2];
          *v15 = v22;
          v10 = v36;
          v15[2] = (void *)v25;
          goto LABEL_19;
        }
      }
    }
    else
    {
      v19 = v17 + 1;
      v20 = v19;
      if ( v19 <= 0x7FFFFFFFFFFFFFFFLL )
      {
        goto LABEL_15;
      }
    }
    v8 = -1073741801;
    ModernResourceEnforcer::ModernResourceEnforcerWorkItem::`scalar deleting destructor'((ModernResourceEnforcer::ModernResourceEnforcerWorkItem *)v14);
    goto LABEL_3;
  }
  v32 = 2 * v7;
  memmove_0(*v15, a4, v32);
  v33 = (char *)*v15 + v32;
  v15[1] = v33;
  *v33 = 0;
LABEL_19:
  v26 = *((_OWORD *)v10 + 1);
  v12 = a6;
  *(_OWORD *)(v14 + 40) = *(_OWORD *)v10;
  *(_DWORD *)(v14 + 112) = a5;
  v27 = *((_DWORD *)v10 + 16);
  v28 = *((_OWORD *)v10 + 2);
  *(_QWORD *)(v14 + 120) = a6;
  *(_OWORD *)(v14 + 56) = v26;
  *(_DWORD *)(v14 + 128) = 1;
  v29 = *((_OWORD *)v10 + 3);
  *(_OWORD *)(v14 + 72) = v28;
  *(_OWORD *)(v14 + 88) = v29;
  *(_DWORD *)(v14 + 104) = v27;
  *(_DWORD *)(v14 + 108) = v34;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 224));
  v30 = (ModernResourceEnforcer *)(v14 + 136);
  v31 = (ModernResourceEnforcer **)*((_QWORD *)this + 35);
  if ( *v31 != (ModernResourceEnforcer *)((char *)this + 272) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v30 = (char *)this + 272;
  *((_QWORD *)v30 + 1) = v31;
  *v31 = v30;
  *((_QWORD *)this + 35) = v30;
  if ( (*((_BYTE *)this + 296) & 1) == 0 )
  {
    (*(void (__fastcall **)(ModernResourceEnforcer *))(*(_QWORD *)this + 8LL))(this);
    TpPostWork(*((PTP_WORK *)this + 33));
    *((_DWORD *)this + 74) |= 1u;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 224));
LABEL_23:
  if ( (unsigned int)dword_1800E9278 > 5 && (byte_1800E9288 & 1) != 0 && (qword_1800E9290 & 1) == qword_1800E9290 )
  {
    v36 = (union _RM_SID *)v12;
    v43 = 4LL;
    v44 = &v36;
    v34 = v8;
    v42 = &v34;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800E9280;
    v45 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 1LL;
    UserData.Size = *(unsigned __int16 *)off_1800E9280;
    v39 = &unk_1800D7E4F;
    UserData.Reserved = 2;
    v40 = 42;
    v41 = 1;
    LODWORD(Src) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1800E9298, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
}
