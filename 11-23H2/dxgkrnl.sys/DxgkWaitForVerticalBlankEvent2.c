/*
 * XREFs of DxgkWaitForVerticalBlankEvent2
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForVerticalBlankEventInternal
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkWaitForVerticalBlankEvent2(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // rdi
  __int64 v4; // rdx
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rdi
  int v7; // ecx
  unsigned int v8; // esi
  __int64 v9; // r14
  HANDLE v10; // r15
  NTSTATUS v11; // eax
  _QWORD *v12; // rax
  unsigned int v13; // r14d
  PVOID *v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // r8
  bool v21; // sf
  PVOID *v22; // rdi
  int v23; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-E0h]
  char v25; // [rsp+60h] [rbp-D8h]
  PVOID Object; // [rsp+68h] [rbp-D0h] BYREF
  LARGE_INTEGER v27[2]; // [rsp+70h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+80h] [rbp-B8h]
  HANDLE Handle[2]; // [rsp+90h] [rbp-A8h]
  __int128 v30; // [rsp+A0h] [rbp-98h]
  __int128 v31; // [rsp+B0h] [rbp-88h]
  __int128 v32; // [rsp+C0h] [rbp-78h]
  _QWORD v33[8]; // [rsp+D0h] [rbp-68h] BYREF

  v3 = (__int128 *)a1;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2083;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2083);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 2083);
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (__int128 *)MmUserProbeAddress;
  }
  v28 = *v3;
  *(_OWORD *)Handle = v3[1];
  v30 = v3[2];
  v31 = v3[3];
  v32 = v3[4];
  if ( HIDWORD(v28) > 8 )
  {
    v18 = -1073741811;
    WdLogSingleEntry3(3LL, HIDWORD(*((_QWORD *)&v28 + 1)), 32LL, -1073741811LL);
LABEL_26:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( !v25 )
    {
      return v18;
    }
    v21 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_28:
    if ( v21 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v23);
    }
    return v18;
  }
  Current = DXGPROCESS::GetCurrent(MmUserProbeAddress, v4);
  if ( !Current )
  {
    v18 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_26;
  }
  v6 = HIDWORD(v28);
  if ( HIDWORD(v28) )
  {
    v7 = *((_DWORD *)Current + 106);
    if ( (v7 & 4) == 0 && (!g_OSTestSigningEnabled || (v7 & 0x2000) == 0) )
    {
      v18 = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
      goto LABEL_26;
    }
  }
  memset(v33, 0, sizeof(v33));
  v8 = 0;
  if ( HIDWORD(v28) )
  {
    while ( 1 )
    {
      Object = 0LL;
      v9 = v8;
      v10 = Handle[v8];
      v11 = ObReferenceObjectByHandle(v10, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
      v33[v8] = Object;
      if ( v11 < 0 )
      {
        break;
      }
      if ( ++v8 >= (unsigned int)v6 )
      {
        goto LABEL_12;
      }
    }
    if ( v8 )
    {
      v22 = (PVOID *)v33;
      do
      {
        ObfDereferenceObject(*v22++);
        --v9;
      }
      while ( v9 );
    }
    v18 = -1073741811;
    WdLogSingleEntry2(3LL, (__int64)v10, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( !v25 )
    {
      return v18;
    }
    LOBYTE(v19) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v21 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_28;
  }
LABEL_12:
  v27[0].QuadPart = -800000LL;
  v12 = v33;
  if ( !(_DWORD)v6 )
  {
    v12 = 0LL;
  }
  v13 = DxgkWaitForVerticalBlankEventInternal((unsigned int)v28, DWORD1(v28), DWORD2(v28), v6, v12, v27, 0);
  if ( (_DWORD)v6 )
  {
    v14 = (PVOID *)v33;
    do
    {
      ObfDereferenceObject(*v14++);
      --v6;
    }
    while ( v6 );
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v23);
    }
  }
  return v13;
}
