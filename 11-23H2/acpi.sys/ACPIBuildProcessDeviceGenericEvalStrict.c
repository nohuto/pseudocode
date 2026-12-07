/*
 * XREFs of ACPIBuildProcessDeviceGenericEvalStrict
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_LLqss
 */

__int64 __fastcall ACPIBuildProcessDeviceGenericEvalStrict(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r14
  __int64 v3; // rbp
  int v4; // esi
  __int64 *v6; // rbx
  __int64 v7; // r8
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rax
  const char *v10; // rcx
  const char *v11; // rdx
  int v13; // [rsp+20h] [rbp-38h]

  v1 = *(unsigned int *)(a1 + 28);
  v2 = a1 + 80;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = 0;
  if ( (unsigned int)v1 >= 0x22 )
  {
    KeBugCheckEx(0xA3u, 1uLL, 0x1012D6uLL, 0LL, 0LL);
  }
  v6 = AMLIGetNamedChild(*(_QWORD **)(v3 + 760), AcpiBuildDevicePowerNameLookup[v1]);
  *(_OWORD *)v2 = 0LL;
  *(_OWORD *)(v2 + 16) = 0LL;
  *(_QWORD *)(v2 + 32) = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 56);
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 28) + 1;
  if ( v8 )
  {
    AMLIDereferenceHandleEx(v8);
  }
  *(_QWORD *)(a1 + 56) = v6;
  if ( v6 )
  {
    dword_1C006F938 = 0;
    pszDest = 0;
    if ( (gdwfAMLI & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
    }
    v4 = AMLIAsyncEvalObject(v6, v2, 0, 0LL, ACPIBuildCompleteMustSucceed, a1);
  }
  v9 = *(_QWORD *)(v3 + 8);
  v10 = (const char *)&qword_1C00622D0;
  v11 = (const char *)&qword_1C00622D0;
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v10 = *(const char **)(v3 + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v11 = *(const char **)(v3 + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      v7,
      0x1Cu,
      v13,
      *(_DWORD *)(a1 + 28) - 3,
      v4,
      v3,
      v10,
      v11);
  }
  if ( v4 != 259 )
  {
    ACPIBuildCompleteMustSucceed((ULONG_PTR)v6, v4, v2, a1);
  }
  if ( v6 )
  {
    AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
  }
  return 0LL;
}
