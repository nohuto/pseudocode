/*
 * XREFs of EQoSpCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EQoSDeletePolicyOwner
 *     EQoSDereferenceQoSProfile
 *     EQoSQueryQoSFlowStatistics
 *     memmove
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     WPP_SF_d
 *     WPP_SF_qD
 *     WPP_SF_Zd
 */

__int64 __fastcall EQoSpCounterSetCallback(int a1, __int64 a2)
{
  unsigned __int16 *v2; // rdi
  ULONG v3; // r14d
  ULONG v4; // esi
  unsigned int v5; // r13d
  _PCW_BUFFER *v6; // r12
  int v7; // ebx
  PVOID *v8; // r15
  PVOID *v9; // rax
  PVOID *v10; // rbx
  unsigned int v11; // ecx
  __int64 v12; // r12
  PVOID v13; // r14
  __int64 v14; // r14
  volatile signed __int32 *v15; // rax
  __int64 v16; // rax
  PVOID v17; // rax
  unsigned int v18; // ecx
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  WCHAR *Pool2; // rax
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
  NTSTATUS v35; // r8d
  NTSTATUS v36; // r8d
  __int64 *v37; // rbx
  __int64 v38; // rcx
  void *v39; // rcx
  ULONG ExtendedParametersCount[2]; // [rsp+28h] [rbp-89h]
  KIRQL NewIrql[4]; // [rsp+38h] [rbp-79h] BYREF
  int v43; // [rsp+3Ch] [rbp-75h]
  UNICODE_STRING Name; // [rsp+40h] [rbp-71h] BYREF
  _PCW_BUFFER *v45; // [rsp+50h] [rbp-61h] BYREF
  int v46; // [rsp+58h] [rbp-59h]
  ULONG v47; // [rsp+5Ch] [rbp-55h]
  int v48; // [rsp+60h] [rbp-51h] BYREF
  __int64 v49; // [rsp+68h] [rbp-49h] BYREF
  unsigned __int16 *v50; // [rsp+70h] [rbp-41h]
  UNICODE_STRING String; // [rsp+78h] [rbp-39h] BYREF
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+88h] [rbp-29h] BYREF
  POOL_EXTENDED_PARAMETER v53; // [rsp+98h] [rbp-19h] BYREF
  _PCW_DATA Data; // [rsp+A8h] [rbp-9h] BYREF
  __int128 v55; // [rsp+B8h] [rbp+7h] BYREF
  __int128 v56; // [rsp+C8h] [rbp+17h]

  NewIrql[0] = 0;
  v2 = 0LL;
  v50 = 0LL;
  v3 = 0;
  v47 = 0;
  v4 = 0;
  v5 = 0;
  if ( (unsigned int)(a1 - 2) > 1 )
  {
    return 0LL;
  }
  v6 = *(_PCW_BUFFER **)(a2 + 24);
  v7 = 0;
  v45 = v6;
  v43 = 0;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, NewIrql);
  v8 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
  {
    goto LABEL_22;
  }
  while ( 1 )
  {
    v9 = v8 + 5;
    v10 = (PVOID *)v8[5];
    if ( v10 != v8 + 5 )
    {
      break;
    }
LABEL_19:
    v8 = (PVOID *)*v8;
    if ( v8 == &EQoSPolicyTableList )
    {
      v7 = v43;
      goto LABEL_21;
    }
  }
  while ( 1 )
  {
    v11 = 0;
    v46 = 0;
    if ( *((_DWORD *)v10 + 8) )
    {
      break;
    }
LABEL_18:
    v10 = (PVOID *)*v10;
    if ( v10 == v9 )
    {
      goto LABEL_19;
    }
  }
  while ( 1 )
  {
    v12 = 18LL * v11;
    if ( v4 >= v3 )
    {
      v47 = v4 + 32;
      ExtendedParameters = 0LL;
      ExtendedParameters.PreferredNode = 0;
      *(_BYTE *)&ExtendedParameters.0 = 1;
      v13 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 40LL * (v4 + 32), 'cCQE', &ExtendedParameters, 1u);
      if ( !v13 )
      {
        break;
      }
      if ( v2 )
      {
        memmove(v13, v2, 40LL * v4);
        ExFreePoolWithTag(v2, 'cCQE');
      }
      v2 = (unsigned __int16 *)v13;
      v50 = (unsigned __int16 *)v13;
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
      v19 = 36LL;
      goto LABEL_14;
    }
    v53 = 0LL;
    v53.PreferredNode = 0;
    *(_BYTE *)&v53.0 = 1;
    v17 = ExAllocatePool3(POOL_FLAG_NON_PAGED, v16 + 2, 'cCQE', &v53, 1u);
    *(_QWORD *)&v2[20 * v4 + 8] = v17;
    if ( !v17 )
    {
      break;
    }
    v18 = LOWORD(v10[v12 + 5]);
    v2[20 * v4 + 4] = v18;
    v2[20 * v4 + 5] = v18 + 2;
    memmove(v17, v10[v12 + 6], v18);
    *(_WORD *)(v2[20 * v4 + 4] + *(_QWORD *)&v2[20 * v4 + 8]) = 0;
    v19 = v2[20 * v4 + 4];
LABEL_14:
    RoReferenceEx(
      (volatile signed __int32 *)v10[v12 + 22] + 8,
      v19,
      (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&v2[20 * v4++] + 40LL) + (_DWORD)v19 + 4);
    *(_QWORD *)&v2[4 * v14 + 16] = v10[v12 + 22];
    v3 = v47;
    v11 = ++v46;
    if ( v20 <= v5 )
    {
      v20 = v5;
    }
    v5 = v20;
    if ( v11 >= *((_DWORD *)v10 + 8) )
    {
      v9 = v8 + 5;
      goto LABEL_18;
    }
  }
  v7 = -1073741801;
  v43 = -1073741801;
LABEL_21:
  v6 = v45;
LABEL_22:
  _InterlockedDecrement(&dword_1C021EEE8);
  KeLowerIrql(NewIrql[0]);
  if ( !v2 )
  {
    return (unsigned int)v7;
  }
  if ( v7 < 0 )
  {
    goto LABEL_59;
  }
  Name = 0LL;
  Name.MaximumLength = v5 + 2;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v5 + 2), 'cCQE');
  Name.Buffer = Pool2;
  if ( !Pool2 )
  {
    v7 = -1073741801;
    v43 = -1073741801;
    goto LABEL_59;
  }
  v23 = 0;
  if ( !v4 )
  {
    goto LABEL_58;
  }
  v24 = v2 + 4;
  while ( 2 )
  {
    v25 = (volatile signed __int32 *)(*((_QWORD *)v24 + 3) + 16LL);
    v55 = 0LL;
    v56 = 0LL;
    RtlAcquireReadLock(v25, NewIrql);
    v26 = (_QWORD *)(*((_QWORD *)v24 + 3) + 88LL);
    v27 = (_QWORD *)*v26;
    while ( v27 != v26 )
    {
      v28 = v27[4];
      v48 = 0;
      v49 = 0LL;
      LODWORD(v45) = 0;
      if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v29 = EQoSQueryQoSFlowStatistics(v28, &v48, &v49, &v45);
        if ( v29 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
          {
            WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids, v29);
          }
          break;
        }
        LODWORD(v55) = v48 + v55;
        *((_QWORD *)&v55 + 1) += v49;
        DWORD2(v56) += (_DWORD)v45;
      }
      v27 = (_QWORD *)*v27;
      v26 = (_QWORD *)(*((_QWORD *)v24 + 3) + 88LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)v24 + 3) + 24LL));
    KeLowerIrql(NewIrql[0]);
    if ( v27 == (_QWORD *)(*((_QWORD *)v24 + 3) + 88LL) )
    {
      Length = 0;
      DWORD1(v55) = v55;
      *(_QWORD *)&v56 = *((_QWORD *)&v55 + 1);
      HIDWORD(v56) = DWORD2(v56);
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
        goto LABEL_51;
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
LABEL_51:
        Data.Size = 32;
        Data.Data = &v55;
        v36 = PcwAddInstance(v6, &Name, v23, 1u, &Data);
        if ( v36 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
        {
          ExtendedParametersCount[0] = v36;
          WPP_SF_Zd(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
            &Name.Length,
            *(_QWORD *)ExtendedParametersCount);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 2u
             && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        ExtendedParametersCount[0] = v35;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0xBu,
          (__int64)&WPP_c42edf63f72333b8d4e4303adb4b853c_Traceguids,
          *((_QWORD *)v24 + 2),
          *(_QWORD *)ExtendedParametersCount);
      }
    }
    ++v23;
    v24 += 20;
    if ( v23 < v4 )
    {
      continue;
    }
    break;
  }
  Pool2 = Name.Buffer;
  v2 = v50;
  v7 = v43;
LABEL_58:
  ExFreePoolWithTag(Pool2, 'cCQE');
LABEL_59:
  if ( v4 )
  {
    v37 = (__int64 *)&v2[16 * v4 + 16 + 4 * v4];
    do
    {
      --v4;
      v37 -= 5;
      v38 = *(v37 - 4);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 16), 0xFFFFFFFF) == 1 )
      {
        EQoSDeletePolicyOwner((_QWORD *)v38);
      }
      v39 = (void *)*(v37 - 2);
      if ( v39 )
      {
        ExFreePoolWithTag(v39, 'cCQE');
      }
      EQoSDereferenceQoSProfile(*v37, v21);
    }
    while ( v4 );
    v7 = v43;
  }
  ExFreePoolWithTag(v2, 'cCQE');
  return (unsigned int)v7;
}
