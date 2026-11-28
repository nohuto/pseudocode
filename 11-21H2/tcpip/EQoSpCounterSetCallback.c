/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C016C560
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     EQoSDeletePolicyOwner @ 0x1C0165F6C (EQoSDeletePolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C016B5E8 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C016C23C (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r15d
  struct _PCW_BUFFER *v7; // r13
  int v8; // ebx
  PVOID *v9; // r12
  PVOID *v10; // rax
  PVOID *v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // r13
  PVOID PoolWithTagPriority; // r14
  __int64 v15; // r14
  volatile signed __int32 *v16; // rax
  __int64 v17; // rax
  PVOID v18; // rax
  unsigned int v19; // ecx
  int v20; // edx
  unsigned int v21; // eax
  WCHAR *PoolWithTag; // rax
  ULONG v23; // r15d
  unsigned __int16 *v24; // rbx
  volatile signed __int32 *v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // r14
  __int64 v28; // rcx
  int v29; // r9d
  USHORT Length; // cx
  __int64 v31; // rax
  __int16 v32; // dx
  const void *v33; // rdx
  ULONGLONG v34; // rcx
  NTSTATUS v35; // eax
  NTSTATUS v36; // eax
  volatile signed __int32 **v37; // rbx
  __int64 v38; // rcx
  void *v39; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-69h]
  KIRQL NewIrql[4]; // [rsp+38h] [rbp-59h] BYREF
  int v42; // [rsp+3Ch] [rbp-55h]
  UNICODE_STRING Name; // [rsp+40h] [rbp-51h] BYREF
  ULONG v44; // [rsp+50h] [rbp-41h]
  struct _PCW_BUFFER *v45; // [rsp+58h] [rbp-39h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-31h]
  int v47; // [rsp+64h] [rbp-2Dh] BYREF
  __int64 v48; // [rsp+68h] [rbp-29h] BYREF
  unsigned __int16 *v49; // [rsp+70h] [rbp-21h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-19h] BYREF
  struct _PCW_DATA v51; // [rsp+88h] [rbp-9h] BYREF
  __int128 v52; // [rsp+98h] [rbp+7h] BYREF
  __int128 v53; // [rsp+A8h] [rbp+17h]

  NewIrql[0] = 0;
  v2 = 0LL;
  v49 = 0LL;
  v3 = 0;
  v44 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  v7 = *(struct _PCW_BUFFER **)(a2 + 24);
  v8 = 0;
  v45 = v7;
  v42 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v9 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_23;
  while ( 1 )
  {
    v10 = v9 + 5;
    v11 = (PVOID *)v9[5];
    if ( v11 != v9 + 5 )
      break;
LABEL_20:
    v9 = (PVOID *)*v9;
    if ( v9 == &EQoSPolicyTableList )
    {
      v8 = v42;
      goto LABEL_22;
    }
  }
  while ( 1 )
  {
    v12 = 0;
    v46 = 0;
    if ( *((_DWORD *)v11 + 8) )
      break;
LABEL_19:
    v11 = (PVOID *)*v11;
    if ( v11 == v10 )
      goto LABEL_20;
  }
  while ( 1 )
  {
    v13 = 18LL * v12;
    if ( v4 >= v3 )
    {
      v44 = v4 + 32;
      PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                              (POOL_TYPE)512,
                              40LL * (v4 + 32),
                              0x63435145u,
                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        break;
      if ( v2 )
      {
        memmove(PoolWithTagPriority, v2, 40LL * v4);
        ExFreePoolWithTag(v2, 0x63435145u);
      }
      v2 = (unsigned __int16 *)PoolWithTagPriority;
      v49 = (unsigned __int16 *)PoolWithTagPriority;
    }
    v15 = 5LL * v4;
    *(_QWORD *)&v2[4 * v15 + 12] = v11;
    v16 = (volatile signed __int32 *)v11[2];
    *(_QWORD *)&v2[4 * v15] = v16;
    _InterlockedIncrement(v16 + 4);
    v17 = LOWORD(v11[v13 + 5]);
    if ( !(_WORD)v17 )
    {
      v20 = 36;
      *(_OWORD *)&v2[20 * v4 + 4] = 0LL;
      goto LABEL_15;
    }
    v18 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v17 + 2, 0x63435145u, LowPoolPriority);
    *(_QWORD *)&v2[20 * v4 + 8] = v18;
    if ( !v18 )
      break;
    v19 = LOWORD(v11[v13 + 5]);
    v2[20 * v4 + 4] = v19;
    v2[20 * v4 + 5] = v19 + 2;
    memmove(v18, v11[v13 + 6], v19);
    *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
    v20 = v2[20 * v4 + 4];
LABEL_15:
    v21 = *(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4] + 40LL) + v20 + 4;
    if ( v21 <= v5 )
      v21 = v5;
    v5 = v21;
    RoReferenceEx((volatile signed __int32 *)v11[v13 + 22] + 8);
    *(_QWORD *)&v2[20 * v4++ + 16] = v11[v13 + 22];
    v3 = v44;
    v12 = v46 + 1;
    v46 = v12;
    if ( v12 >= *((_DWORD *)v11 + 8) )
    {
      v10 = v9 + 5;
      goto LABEL_19;
    }
  }
  v8 = -1073741801;
  v42 = -1073741801;
LABEL_22:
  v7 = v45;
LABEL_23:
  _InterlockedDecrement(&dword_1C02158A8);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v8;
  if ( v8 < 0 )
    goto LABEL_60;
  Name = 0LL;
  Name.MaximumLength = v5 + 2;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)(v5 + 2), 0x63435145u);
  Name.Buffer = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741801;
    v42 = -1073741801;
    goto LABEL_60;
  }
  v23 = 0;
  if ( !v4 )
    goto LABEL_59;
  v24 = v2 + 4;
  while ( 2 )
  {
    v25 = (volatile signed __int32 *)(*((_QWORD *)v24 + 3) + 16LL);
    v52 = 0LL;
    v53 = 0LL;
    RtlAcquireReadLock(v25, NewIrql);
    v26 = (_QWORD *)(*((_QWORD *)v24 + 3) + 88LL);
    v27 = (_QWORD *)*v26;
    while ( v27 != v26 )
    {
      v28 = v27[4];
      v47 = 0;
      v48 = 0LL;
      LODWORD(v45) = 0;
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v29 = EQoSQueryQoSFlowStatistics(v28, &v47, &v48, &v45);
        if ( v29 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
              v29);
          }
          break;
        }
        LODWORD(v52) = v47 + v52;
        *((_QWORD *)&v52 + 1) += v48;
        DWORD2(v53) += (_DWORD)v45;
      }
      v27 = (_QWORD *)*v27;
      v26 = (_QWORD *)(*((_QWORD *)v24 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v24 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v27 == (_QWORD *)(*((_QWORD *)v24 + 3) + 88LL) )
    {
      Length = 0;
      DWORD1(v52) = v52;
      *(_QWORD *)&v53 = *((_QWORD *)&v52 + 1);
      HIDWORD(v53) = DWORD2(v53);
      v31 = *((_QWORD *)v24 - 1);
      Name.Length = 0;
      v32 = *(_WORD *)(v31 + 40);
      if ( v32 )
      {
        Name.Length = v32 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v24 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v24 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v33 = (const void *)*((_QWORD *)v24 + 1);
      if ( v33 )
      {
        memmove((char *)Name.Buffer + Length, v33, *v24);
        Name.Length += *v24;
        goto LABEL_52;
      }
      *(_DWORD *)(&String.MaximumLength + 1) = 0;
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v34 = *((_QWORD *)v24 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v35 = RtlInt64ToUnicodeString(v34, 0x10u, &String);
      if ( v35 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
LABEL_52:
        v51.Size = 32;
        v51.Data = &v52;
        v36 = PcwAddInstance(v7, &Name, v23, 1u, &v51);
        if ( v36 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v36;
          WPP_SF_Zd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
            &Name.Length,
            Data);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        LODWORD(Data) = v35;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
          *((_QWORD *)v24 + 2),
          Data);
      }
    }
    ++v23;
    v24 += 20;
    if ( v23 < v4 )
      continue;
    break;
  }
  PoolWithTag = Name.Buffer;
  v2 = v49;
  v8 = v42;
LABEL_59:
  ExFreePoolWithTag(PoolWithTag, 0x63435145u);
LABEL_60:
  if ( v4 )
  {
    v37 = (volatile signed __int32 **)&v2[16 * v4 + 16 + 4 * v4];
    do
    {
      --v4;
      v37 -= 5;
      v38 = (__int64)*(v37 - 4);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner((_QWORD *)v38);
      v39 = (void *)*(v37 - 2);
      if ( v39 )
        ExFreePoolWithTag(v39, 0x63435145u);
      EQoSDereferenceQoSProfile(*v37);
    }
    while ( v4 );
    v8 = v42;
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v8;
}
