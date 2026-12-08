/*
 * XREFs of RtlpGetActivationContextDataStorageMapAndRosterHeader
 * Callers:
 *     RtlGetAssemblyStorageRoot
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     memmove
 *     NtdllpAllocateStringRoutine
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlFreeUnicodeString
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpUninitializeAssemblyStorageMap
 */

__int64 __fastcall RtlpGetActivationContextDataStorageMapAndRosterHeader(
        int a1,
        struct _PEB *a2,
        __int64 a3,
        _QWORD *a4,
        volatile signed __int64 *a5,
        _QWORD *a6)
{
  volatile signed __int64 *v6; // r12
  int v7; // ebx
  _QWORD *v9; // r9
  wchar_t *Buffer; // rdi
  char *v11; // rsi
  const struct _ACTIVATION_CONTEXT_DATA **p_SystemDefaultActivationContextData; // r14
  volatile signed __int64 *p_SystemAssemblyStorageMap; // r15
  const struct _ACTIVATION_CONTEXT_DATA *ActivationContextData; // rax
  __int64 v15; // r8
  __int64 v17; // rax
  int *Heap; // rax
  int *v19; // rdi
  const struct _ACTIVATION_CONTEXT_DATA *SystemDefaultActivationContextData; // rax
  unsigned __int16 v21; // r12
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rbx
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int64 *v25; // [rsp+50h] [rbp-B0h]
  _QWORD *v26; // [rsp+58h] [rbp-A8h]
  void *Src[2]; // [rsp+60h] [rbp-A0h]
  _WORD v28[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = a5;
  v7 = 0;
  v25 = a5;
  *(_QWORD *)&UnicodeString.Length = 0x20000LL;
  v9 = a6;
  Buffer = v28;
  v26 = a6;
  v11 = 0LL;
  v28[0] = 0;
  UnicodeString.Buffer = v28;
  p_SystemDefaultActivationContextData = 0LL;
  p_SystemAssemblyStorageMap = 0LL;
  if ( (_UNKNOWN *)a3 == &unk_180133648 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() passed the empty activation context\n",
      "RtlpGetActivationContextDataStorageMapAndRosterHeader");
    return (unsigned int)-1073741811;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( a6 )
  {
    *a6 = 0LL;
  }
  if ( (a1 & 0xFFFFFFFC) != 0 || !a2 || !a4 || !a5 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s() bad parameters:\n"
      "SXS:    Flags                : 0x%lx\n"
      "SXS:    Peb                  : %p\n"
      "SXS:    ActivationContextData: %p\n"
      "SXS:    AssemblyStorageMap   : %p\n",
      "RtlpGetActivationContextDataStorageMapAndRosterHeader",
      a1,
      a2,
      a4,
      (const void *)a5);
    v7 = -1073741811;
    goto LABEL_22;
  }
  if ( a3 )
  {
    if ( a3 == -4 )
    {
      goto LABEL_36;
    }
    if ( (a1 & 3) == 0 )
    {
      p_SystemDefaultActivationContextData = (const struct _ACTIVATION_CONTEXT_DATA **)(a3 + 24);
      v17 = *(_QWORD *)(a3 + 24);
      if ( !v17 )
      {
        return (unsigned int)-1073741595;
      }
      v11 = (char *)(v17 + *(unsigned int *)(v17 + 24));
      v15 = a3 + 112;
      goto LABEL_20;
    }
  }
  if ( (a1 & 2) != 0 )
  {
LABEL_36:
    p_SystemDefaultActivationContextData = &a2->SystemDefaultActivationContextData;
    SystemDefaultActivationContextData = a2->SystemDefaultActivationContextData;
    p_SystemAssemblyStorageMap = (volatile signed __int64 *)&a2->SystemAssemblyStorageMap;
    if ( !SystemDefaultActivationContextData )
    {
      goto LABEL_19;
    }
    v11 = (char *)SystemDefaultActivationContextData + SystemDefaultActivationContextData->AssemblyRosterOffset;
    goto LABEL_17;
  }
  if ( !a3 || (a1 & 1) != 0 )
  {
    p_SystemDefaultActivationContextData = &a2->ActivationContextData;
    ActivationContextData = a2->ActivationContextData;
    p_SystemAssemblyStorageMap = (volatile signed __int64 *)&a2->ProcessAssemblyStorageMap;
    if ( ActivationContextData )
    {
      v11 = (char *)ActivationContextData + ActivationContextData->AssemblyRosterOffset;
      if ( !*p_SystemAssemblyStorageMap )
      {
        v21 = _mm_cvtsi128_si32((__m128i)a2->ProcessParameters->ImagePathName);
        *(_UNICODE_STRING *)Src = a2->ProcessParameters->ImagePathName;
        v22 = v21 + 14LL;
        if ( v22 > 0x208 )
        {
          if ( v22 > 0xFFFE )
          {
            return (unsigned int)-1073741562;
          }
          UnicodeString.MaximumLength = v21 + 14;
          UnicodeString.Buffer = (wchar_t *)NtdllpAllocateStringRoutine((unsigned __int16)(v21 + 14));
          Buffer = UnicodeString.Buffer;
          if ( !UnicodeString.Buffer )
          {
            return (unsigned int)-1073741801;
          }
        }
        else
        {
          Buffer = v28;
          UnicodeString.MaximumLength = 520;
          UnicodeString.Buffer = v28;
        }
        memmove(Buffer, Src[1], v21);
        v23 = (unsigned __int64)v21 >> 1;
        UnicodeString.Length = v21 + 12;
        v6 = v25;
        *(_QWORD *)&Buffer[v23] = *(_QWORD *)L".Local";
        *(_DWORD *)&Buffer[v23 + 4] = *(_DWORD *)L"al";
        Buffer[v23 + 6] = aLocal[6];
        v7 = 0;
      }
      goto LABEL_17;
    }
LABEL_19:
    v15 = *p_SystemAssemblyStorageMap;
    v9 = v26;
LABEL_20:
    *v6 = v15;
    *a4 = *p_SystemDefaultActivationContextData;
    if ( v9 )
    {
      *v9 = v11;
    }
    goto LABEL_22;
  }
LABEL_17:
  if ( !*p_SystemDefaultActivationContextData || *p_SystemAssemblyStorageMap )
  {
    goto LABEL_19;
  }
  if ( *((_DWORD *)v11 + 2) > 0x1FFFFFFDu )
  {
    v7 = -1073741675;
  }
  else
  {
    Heap = (int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * *((unsigned int *)v11 + 2) + 16);
    v19 = Heap;
    if ( Heap )
    {
      v7 = RtlpInitializeAssemblyStorageMap(Heap, *((_DWORD *)v11 + 2), Heap + 4);
      if ( v7 >= 0 )
      {
        if ( _InterlockedCompareExchange64(p_SystemAssemblyStorageMap, (signed __int64)v19, 0LL) )
        {
          RtlpUninitializeAssemblyStorageMap((__int64)v19);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        }
        Buffer = UnicodeString.Buffer;
        v7 = 0;
        goto LABEL_19;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    }
    else
    {
      v7 = -1073741801;
    }
    Buffer = UnicodeString.Buffer;
  }
LABEL_22:
  if ( Buffer && Buffer != v28 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return (unsigned int)v7;
}
