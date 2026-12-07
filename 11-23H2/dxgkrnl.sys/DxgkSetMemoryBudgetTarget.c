/*
 * XREFs of DxgkSetMemoryBudgetTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkSetMemoryBudgetTarget(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+28h] [rbp-40h]
  char v20; // [rsp+30h] [rbp-38h]
  unsigned int v21; // [rsp+38h] [rbp-30h]
  __int128 v22; // [rsp+40h] [rbp-28h] BYREF

  v3 = (unsigned int *)a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2141;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2141);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 2141);
  if ( CheckTokenForResourceManagerAccess() )
  {
    v22 = 0LL;
    v10 = v3;
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v10 = (unsigned int *)MmUserProbeAddress;
    }
    v21 = *v10;
    v11 = v21;
    if ( v21 >= 0x10 )
    {
      if ( v21 > 0x10 )
      {
        v11 = 16;
      }
      if ( (unsigned __int64)v3 >= MmUserProbeAddress )
      {
        v3 = (unsigned int *)MmUserProbeAddress;
      }
      memmove(&v22, v3, v11);
      if ( DWORD2(v22)
        && HIDWORD(v22)
        && DWORD2(v22) < 0x64
        && HIDWORD(v22) < 0x64
        && (unsigned int)(HIDWORD(v22) + DWORD2(v22)) < 0x64
        && !DWORD1(v22) )
      {
        ApplyResourceManagerPolicyToRenderAdapters(1, (__int64)&v22);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
        if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v18);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
        if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v18);
        }
        return 3221225485LL;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, 4754LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
      if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v18);
      }
      return 3221225485LL;
    }
  }
  else
  {
    Current = DXGPROCESS::GetCurrent(v5, v4);
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v18);
      }
    }
    return 3221225506LL;
  }
}
