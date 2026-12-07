/*
 * XREFs of DxgkGetYieldPercentage
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DxgkGetYieldPercentage(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int *v6; // rax
  size_t v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  const void *v11; // rdx
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v13; // rax
  int v14; // esi
  int v15; // r14d
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct DXGPROCESS *Current; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // [rsp+20h] [rbp-58h] BYREF
  __int64 v26; // [rsp+28h] [rbp-50h]
  char v27; // [rsp+30h] [rbp-48h]
  unsigned int v28; // [rsp+38h] [rbp-40h]
  _BYTE v29[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v30; // [rsp+50h] [rbp-28h] BYREF

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2142;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2142);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2142);
  if ( CheckTokenForResourceManagerAccess() )
  {
    v30 = 0LL;
    v6 = (unsigned int *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v6 = (unsigned int *)MmUserProbeAddress;
    }
    v28 = *v6;
    v7 = v28;
    if ( v28 >= 0x10 )
    {
      if ( v28 > 0x10 )
      {
        v7 = 16LL;
      }
      v28 = v7;
      v11 = (const void *)a1;
      if ( a1 >= MmUserProbeAddress )
      {
        v11 = (const void *)MmUserProbeAddress;
      }
      memmove(&v30, v11, v7);
      if ( DWORD1(v30) )
      {
        WdLogSingleEntry1(3LL, -1073741811LL);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v25);
        }
        return 3221225485LL;
      }
      else
      {
        Global = DXGGLOBAL::GetGlobal();
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v29, (struct DXGGLOBAL *)((char *)Global + 672), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v29);
        v13 = DXGGLOBAL::GetGlobal();
        v14 = (*((_DWORD *)v13 + 76117) ^ DWORD2(v30)) & 1 ^ DWORD2(v30);
        DWORD2(v30) = v14;
        v15 = *((_DWORD *)v13 + 76114);
        HIDWORD(v30) = v15;
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v29);
        v16 = (_DWORD *)(a1 + 12);
        if ( a1 + 12 >= MmUserProbeAddress )
        {
          v16 = (_DWORD *)MmUserProbeAddress;
        }
        *v16 = v15;
        v17 = (_DWORD *)(a1 + 8);
        if ( a1 + 8 >= MmUserProbeAddress )
        {
          v17 = (_DWORD *)MmUserProbeAddress;
        }
        *v17 = v14;
        DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v29);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
        if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v25);
        }
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, 4874LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
      if ( v27 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v25);
        }
      }
      return 3221225485LL;
    }
  }
  else
  {
    Current = DXGPROCESS::GetCurrent(v5, v4);
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v25);
      }
    }
    return 3221225506LL;
  }
}
