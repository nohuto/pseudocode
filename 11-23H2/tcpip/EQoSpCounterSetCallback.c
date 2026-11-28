/*
 * XREFs of EQoSpCounterSetCallback @ 0x1C017B140
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_qD @ 0x1C01474FC (WPP_SF_qD.c)
 *     EQoSDeletePolicyOwner @ 0x1C0174F98 (EQoSDeletePolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C017A2B4 (WPP_SF_Zd.c)
 *     EQoSQueryQoSFlowStatistics @ 0x1C017AEBC (EQoSQueryQoSFlowStatistics.c)
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r13d
  struct _PCW_BUFFER *v6; // r12
  int v7; // ebx
  PVOID *v8; // r15
  PVOID *v9; // rax
  PVOID *v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // r12
  void *v13; // r14
  __int64 v14; // r14
  volatile signed __int32 *v15; // rax
  __int64 v16; // rax
  void *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  WCHAR *Pool2; // rax
  ULONG v21; // r15d
  unsigned __int16 *v22; // rbx
  volatile signed __int32 *v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // r14
  __int64 v26; // rcx
  int v27; // r9d
  USHORT Length; // cx
  __int64 v29; // rax
  __int16 v30; // dx
  const void *v31; // rdx
  ULONGLONG v32; // rcx
  NTSTATUS v33; // r8d
  NTSTATUS v34; // r8d
  volatile signed __int32 **v35; // rbx
  __int64 v36; // rcx
  void *v37; // rcx
  PPCW_DATA Data; // [rsp+28h] [rbp-89h]
  KIRQL NewIrql[4]; // [rsp+38h] [rbp-79h] BYREF
  int v41; // [rsp+3Ch] [rbp-75h]
  UNICODE_STRING Name; // [rsp+40h] [rbp-71h] BYREF
  struct _PCW_BUFFER *v43; // [rsp+50h] [rbp-61h] BYREF
  int v44; // [rsp+58h] [rbp-59h]
  ULONG v45; // [rsp+5Ch] [rbp-55h]
  int v46; // [rsp+60h] [rbp-51h] BYREF
  __int64 v47; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int16 *v48; // [rsp+70h] [rbp-41h]
  _UNICODE_STRING String; // [rsp+78h] [rbp-39h] BYREF
  __int128 v50; // [rsp+88h] [rbp-29h] BYREF
  __int128 v51; // [rsp+98h] [rbp-19h] BYREF
  struct _PCW_DATA v52; // [rsp+A8h] [rbp-9h] BYREF
  __int128 v53; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v54; // [rsp+C8h] [rbp+17h]

  NewIrql[0] = 0;
  v2 = 0LL;
  v48 = 0LL;
  v3 = 0;
  v45 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
    return 0LL;
  v6 = *(struct _PCW_BUFFER **)(a2 + 24);
  v7 = 0;
  v43 = v6;
  v41 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v8 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_22;
  while ( 1 )
  {
    v9 = v8 + 5;
    v10 = (PVOID *)v8[5];
    if ( v10 != v8 + 5 )
      break;
LABEL_19:
    v8 = (PVOID *)*v8;
    if ( v8 == &EQoSPolicyTableList )
    {
      v7 = v41;
      goto LABEL_21;
    }
  }
  while ( 1 )
  {
    v11 = 0;
    v44 = 0;
    if ( *((_DWORD *)v10 + 8) )
      break;
LABEL_18:
    v10 = (PVOID *)*v10;
    if ( v10 == v9 )
      goto LABEL_19;
  }
  while ( 1 )
  {
    v12 = 18LL * v11;
    if ( v4 >= v3 )
    {
      v45 = v4 + 32;
      v50 = 0LL;
      DWORD2(v50) = 0;
      LOBYTE(v50) = 1;
      v13 = (void *)ExAllocatePool3(64LL, 40LL * (v4 + 32), 1665356101LL, &v50, 1);
      if ( !v13 )
        break;
      if ( v2 )
      {
        memmove(v13, v2, 40LL * v4);
        ExFreePoolWithTag(v2, 0x63435145u);
      }
      v2 = (unsigned __int16 *)v13;
      v48 = (unsigned __int16 *)v13;
    }
    v14 = 5LL * v4;
    *(_QWORD *)&v2[4 * v14 + 12] = v10;
    v15 = (volatile signed __int32 *)v10[2];
    *(_QWORD *)&v2[4 * v14] = v15;
    _InterlockedIncrement(v15 + 4);
    v16 = LOWORD(v10[v12 + 5]);
    if ( !(_WORD)v16 )
    {
      *(_OWORD *)&v2[20 * v4 + 4] = 0LL;
      goto LABEL_14;
    }
    v51 = 0LL;
    DWORD2(v51) = 0;
    LOBYTE(v51) = 1;
    v17 = (void *)ExAllocatePool3(64LL, v16 + 2, 1665356101LL, &v51, 1);
    *(_QWORD *)&v2[20 * v4 + 8] = v17;
    if ( !v17 )
      break;
    v18 = LOWORD(v10[v12 + 5]);
    v2[20 * v4 + 4] = v18;
    v2[20 * v4 + 5] = v18 + 2;
    memmove(v17, v10[v12 + 6], v18);
    *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
LABEL_14:
    RoReferenceEx((volatile signed __int32 *)v10[v12 + 22] + 8);
    ++v4;
    *(_QWORD *)&v2[4 * v14 + 16] = v10[v12 + 22];
    v3 = v45;
    v11 = ++v44;
    if ( v19 <= v5 )
      v19 = v5;
    v5 = v19;
    if ( v11 >= *((_DWORD *)v10 + 8) )
    {
      v9 = v8 + 5;
      goto LABEL_18;
    }
  }
  v7 = -1073741801;
  v41 = -1073741801;
LABEL_21:
  v6 = v43;
LABEL_22:
  _InterlockedDecrement(&dword_1C021EEE8);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
    return (unsigned int)v7;
  if ( v7 < 0 )
    goto LABEL_59;
  Name = 0LL;
  Name.MaximumLength = v5 + 2;
  Pool2 = (WCHAR *)ExAllocatePool2(256LL, (unsigned __int16)(v5 + 2), 1665356101LL);
  Name.Buffer = Pool2;
  if ( !Pool2 )
  {
    v7 = -1073741801;
    v41 = -1073741801;
    goto LABEL_59;
  }
  v21 = 0;
  if ( !v4 )
    goto LABEL_58;
  v22 = v2 + 4;
  while ( 2 )
  {
    v23 = (volatile signed __int32 *)(*((_QWORD *)v22 + 3) + 16LL);
    v53 = 0LL;
    v54 = 0LL;
    RtlAcquireReadLock(v23, NewIrql);
    v24 = (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL);
    v25 = (_QWORD *)*v24;
    while ( v25 != v24 )
    {
      v26 = v25[4];
      v46 = 0;
      v47 = 0LL;
      LODWORD(v43) = 0;
      if ( (unsigned __int64)(v26 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v27 = EQoSQueryQoSFlowStatistics(v26, &v46, &v47, &v43);
        if ( v27 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
              v27);
          }
          break;
        }
        LODWORD(v53) = v46 + v53;
        *((_QWORD *)&v53 + 1) += v47;
        DWORD2(v54) += (_DWORD)v43;
      }
      v25 = (_QWORD *)*v25;
      v24 = (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v22 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v25 == (_QWORD *)(*((_QWORD *)v22 + 3) + 88LL) )
    {
      Length = 0;
      DWORD1(v53) = v53;
      *(_QWORD *)&v54 = *((_QWORD *)&v53 + 1);
      HIDWORD(v54) = DWORD2(v54);
      v29 = *((_QWORD *)v22 - 1);
      Name.Length = 0;
      v30 = *(_WORD *)(v29 + 40);
      if ( v30 )
      {
        Name.Length = v30 + 4;
        *Name.Buffer = 91;
        memmove(
          Name.Buffer + 1,
          *(const void **)(*((_QWORD *)v22 - 1) + 48LL),
          *(unsigned __int16 *)(*((_QWORD *)v22 - 1) + 40LL));
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
        Length = Name.Length;
      }
      v31 = (const void *)*((_QWORD *)v22 + 1);
      if ( v31 )
      {
        memmove((char *)Name.Buffer + Length, v31, *v22);
        Name.Length += *v22;
        goto LABEL_51;
      }
      *(_DWORD *)(&String.MaximumLength + 1) = 0;
      Name.Buffer[(unsigned __int64)Length >> 1] = 91;
      String.Buffer = (PWCH)((char *)Name.Buffer + Name.Length + 2);
      v32 = *((_QWORD *)v22 + 2);
      String.Length = 0;
      String.MaximumLength = Name.MaximumLength - Name.Length - 2;
      v33 = RtlInt64ToUnicodeString(v32, 0x10u, &String);
      if ( v33 >= 0 )
      {
        Name.Length += String.Length + 4;
        Name.Buffer[((unsigned __int64)Name.Length >> 1) - 1] = 93;
LABEL_51:
        v52.Size = 32;
        v52.Data = &v53;
        v34 = PcwAddInstance(v6, &Name, v21, 1u, &v52);
        if ( v34 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          LODWORD(Data) = v34;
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
        LODWORD(Data) = v33;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
          *((_QWORD *)v22 + 2),
          Data);
      }
    }
    ++v21;
    v22 += 20;
    if ( v21 < v4 )
      continue;
    break;
  }
  Pool2 = Name.Buffer;
  v2 = v48;
  v7 = v41;
LABEL_58:
  ExFreePoolWithTag(Pool2, 0x63435145u);
LABEL_59:
  if ( v4 )
  {
    v35 = (volatile signed __int32 **)&v2[16 * v4 + 16 + 4 * v4];
    do
    {
      --v4;
      v35 -= 5;
      v36 = (__int64)*(v35 - 4);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 16), 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner((_QWORD *)v36);
      v37 = (void *)*(v35 - 2);
      if ( v37 )
        ExFreePoolWithTag(v37, 0x63435145u);
      EQoSDereferenceQoSProfile(*v35);
    }
    while ( v4 );
    v7 = v41;
  }
  ExFreePoolWithTag(v2, 0x63435145u);
  return (unsigned int)v7;
}
