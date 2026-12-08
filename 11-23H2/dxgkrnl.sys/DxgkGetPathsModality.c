/*
 * XREFs of DxgkGetPathsModality
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     DxgkGetDisplayConfigBufferSizes
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetPathsModality(__int64 a1, _DWORD *a2, unsigned __int16 *a3)
{
  __int64 v4; // rdi
  __int64 v6; // r8
  __int64 j; // r8
  _DWORD *v8; // rsi
  int Active; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  int AllPaths; // eax
  int v14; // eax
  __int64 v15; // rcx
  const wchar_t *v16; // r9
  unsigned int i; // edi
  __int64 v18; // r14
  _DWORD *v19; // r15
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int16 v23; // [rsp+70h] [rbp-90h]
  __int128 v24; // [rsp+78h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  _DWORD *v26; // [rsp+90h] [rbp-70h]
  bool v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  int v29; // [rsp+A0h] [rbp-60h]
  _BOOL8 v30; // [rsp+A4h] [rbp-5Ch]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  int v32; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char v34; // [rsp+D0h] [rbp-30h]
  void *v35[20]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 retaddr; // [rsp+188h] [rbp+88h]
  unsigned int v37; // [rsp+190h] [rbp+90h] BYREF
  __int64 v38; // [rsp+198h] [rbp+98h] BYREF

  v32 = -1;
  v4 = (unsigned int)a1;
  v33 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2081;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2081);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v32, 2081);
  v38 = retaddr;
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v38, 9LL, v6);
  v8 = &unk_1C0140F50;
  if ( a2 )
  {
    v8 = a2;
  }
  if ( (v4 & 0x800000) != 0 )
  {
    v8[6] |= 2u;
  }
  if ( (v4 & 0x14000) == 0 )
  {
    if ( (v4 & 0x100) == 0 )
    {
      if ( (v4 & 0x10) != 0 )
      {
        v20 = 0;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v24 = 0LL;
        v25 = 0LL;
        v27 = v8 == 0LL;
        v26 = v8;
        v28 = 0;
        v29 = 1;
        v30 = 0LL;
        v31 = 0LL;
        AllPaths = CCD_TOPOLOGY::RetrieveAllPaths((CCD_TOPOLOGY *)&v20, a3);
        goto LABEL_18;
      }
      if ( (v4 & 0x2000040) != 0 )
      {
        v20 = 0;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v24 = 0LL;
        v25 = 0LL;
        v27 = v8 == 0LL;
        v26 = v8;
        v28 = 0;
        v29 = 1;
        v31 = 0LL;
        v30 = (v4 & 0x1000000) != 0;
        Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)&v20, (v4 & 0x80000) != 0, 0, (v4 & 0x100000) != 0, a3);
        if ( Active >= 0 && (v4 & 0x2000000) != 0 )
        {
          CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v35, 0, 0);
          if ( (int)CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)v35, 0x8Fu, 0LL) < 0 )
          {
            CCD_TOPOLOGY::Clear(v35);
          }
          for ( i = 0; i < *((unsigned __int16 *)v8 + 10); ++i )
          {
            v18 = 74LL * i;
            v37 = 0;
            v19 = &v8[v18];
            if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                        (CCD_TOPOLOGY *)v35,
                        (const struct _LUID *)&v8[v18 + 18],
                        v8[v18 + 21],
                        &v37) < 0 )
            {
              DxgkGetAdapterDefaultScaling((struct _LUID *)&v8[v18 + 18], v19 + 49);
            }
            else
            {
              v19[49] = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v35, v37) + 35);
            }
            *(_QWORD *)&v8[v18 + 14] |= 0x10000uLL;
          }
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v35);
        }
        goto LABEL_13;
      }
      if ( (v4 & 0xF) != 0 )
      {
        v20 = 0;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0;
        v24 = 0LL;
        v25 = 0LL;
        v27 = v8 == 0LL;
        v26 = v8;
        v28 = 0;
        v29 = 1;
        v30 = 0LL;
        v31 = 0LL;
        AllPaths = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v20, v4 & 0x40030AF, a3);
LABEL_18:
        Active = AllPaths;
LABEL_13:
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v20);
        goto LABEL_14;
      }
LABEL_36:
      Active = -1073741811;
      goto LABEL_14;
    }
    if ( (v4 & 0xFFFFFEFF) == 0 )
    {
      v20 = 0;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0;
      v24 = 0LL;
      v25 = 0LL;
      v27 = v8 == 0LL;
      v26 = v8;
      v28 = 0;
      v29 = 1;
      v30 = 0LL;
      v31 = 0LL;
      AllPaths = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v20);
      goto LABEL_18;
    }
    WdLogSingleEntry1(1LL, v4);
    v16 = L"D3DKMT_GETPATHSMODALITY_FILL_TARGET_INFO_ONLY is not valid with any other flags. (Flags = 0x%I64x)";
LABEL_35:
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v16, v4, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_36;
  }
  if ( (v4 & 0xFFFEBFFF) != 0 )
  {
    WdLogSingleEntry1(1LL, v4);
    v16 = L"D3DKMT_GETPATHSMODALITY_FORCE_FULL_MODE_CHANGE and D3DKMT_GETPATHSMODALITY_FORCE_UNCONDITIONAL_MODE_CACHE_INVA"
           "LIDATE are not valid with any other flags. (Flags = 0x%I64x)";
    goto LABEL_35;
  }
  v14 = 0;
  if ( (v4 & 0x4000) != 0 )
  {
    v14 = 2;
  }
  if ( (v4 & 0x10000) != 0 )
  {
    v14 |= 4u;
  }
  for ( j = 0LL; (unsigned int)j < *((unsigned __int16 *)v8 + 10); j = (unsigned int)(j + 1) )
  {
    v15 = *(_QWORD *)&v8[74 * (unsigned int)j + 76];
    if ( v15 )
    {
      *(_DWORD *)(v15 + 240) |= v14;
    }
  }
  Active = 0;
LABEL_14:
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v38, 10LL, j);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 )
  {
    LOBYTE(v10) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v32);
    }
  }
  return (unsigned int)Active;
}
