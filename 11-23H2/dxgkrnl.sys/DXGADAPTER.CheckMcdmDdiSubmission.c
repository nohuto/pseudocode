/*
 * XREFs of ?CheckMcdmDdiSubmission@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::CheckMcdmDdiSubmission(DXGADAPTER *this)
{
  int v3; // eax
  int v4; // r15d
  char v5; // r12
  char v6; // r13
  unsigned int NumDifferentPhysicalAdapters; // eax
  unsigned int v8; // edx
  char v9; // r9
  __int64 v10; // r10
  char v11; // r11
  unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  _BYTE *v14; // rcx
  __int64 v15; // r10
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rdx
  __int64 v81; // rcx
  __int64 v82; // r8
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // r8
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // r8
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  char v110; // [rsp+90h] [rbp+8h]

  if ( (*((_DWORD *)this + 698) & 8) == 0 )
  {
    return 0LL;
  }
  v3 = *((_DWORD *)this + 109);
  if ( (v3 & 8) != 0 || (v3 & 0x4000) != 0 )
  {
    return 0LL;
  }
  v4 = 0;
  v110 = 0;
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
    if ( v8 >= NumDifferentPhysicalAdapters )
    {
      break;
    }
    v12 = (unsigned __int16 *)(*((_QWORD *)this + 351) + 344LL * v8);
    v13 = *((_QWORD *)v12 + 4);
    if ( v13 && (unsigned __int16)v10 < *v12 )
    {
      v14 = (_BYTE *)(v13 + 73);
      v15 = *v12;
      do
      {
        if ( *(v14 - 1) || *v14 || (*((_DWORD *)v12 + 4) & 0x40) != 0 )
        {
          v5 = 1;
          if ( (*(v14 - 5) & 1) != 0 )
          {
            v11 = 1;
          }
          if ( *v14 )
          {
            v6 = 1;
          }
        }
        v14 += 74;
        --v15;
      }
      while ( v15 );
      v110 = v11;
    }
  }
  v16 = *((_QWORD *)this + 64);
  if ( v9 )
  {
    if ( !v16 )
    {
      WdLogSingleEntry1(2LL, 269LL);
      v10 = 0LL;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v18, v17, v19, 0LL, 0, -1, L"DxgkDdiPatch is required.", 13, 0, 0, 0, 0);
        v10 = 0LL;
      }
      v4 = 1;
    }
    if ( *((_QWORD *)this + 91) == v10 )
    {
      WdLogSingleEntry1(2LL, 270LL);
      v10 = 0LL;
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v21, v20, v22, 0LL, 0, -1, L"DxgkDdiRender is required.", 14, 0, 0, 0, 0);
        v10 = 0LL;
      }
      ++v4;
    }
    if ( *((_QWORD *)this + 65) == v10 )
    {
      WdLogSingleEntry1(2LL, 271LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          0LL,
          v23,
          v24,
          0LL,
          0,
          -1,
          L"DxgkDdiSubmitCommand is required.",
          15,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
  }
  else
  {
    if ( v16 )
    {
      WdLogSingleEntry1(2LL, 275LL);
      v10 = 0LL;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v26,
            v25,
            v27,
            0LL,
            0,
            -1,
            L"DxgkDdiPatch is not used.",
            19,
            0,
            0,
            0,
            0);
          v10 = 0LL;
        }
      }
    }
    if ( *((_QWORD *)this + 91) != v10 )
    {
      WdLogSingleEntry1(2LL, 276LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v29,
            v28,
            v30,
            0LL,
            0,
            -1,
            L"DxgkDdiRender is not used.",
            20,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_SUBMITCOMMAND *))this + 65) != DXGADAPTER::DefaultDdiSubmitCommand )
    {
      WdLogSingleEntry1(2LL, 277LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v32,
            v31,
            v33,
            0LL,
            0,
            -1,
            L"DxgkDdiSubmitCommand is not used.",
            21,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  v34 = *((_QWORD *)this + 121);
  if ( v5 )
  {
    if ( !v34 )
    {
      WdLogSingleEntry1(2LL, 282LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v36,
          v35,
          v37,
          0LL,
          0,
          -1,
          L"DxgkDdiCreateProcess is required.",
          26,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
    if ( !*((_QWORD *)this + 122) )
    {
      WdLogSingleEntry1(2LL, 283LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v39,
          v38,
          v40,
          0LL,
          0,
          -1,
          L"DxgkDdiDestroyProcess is required.",
          27,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
    if ( !*((_QWORD *)this + 118) )
    {
      WdLogSingleEntry1(2LL, 284LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v42,
          v41,
          v43,
          0LL,
          0,
          -1,
          L"DxgkDdiGetRootPageTableSize is required.",
          28,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
    if ( !*((_QWORD *)this + 117) )
    {
      WdLogSingleEntry1(2LL, 285LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v45,
          v44,
          v46,
          0LL,
          0,
          -1,
          L"DxgkDdiSetRootPageTable is required.",
          29,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
    if ( !*((_QWORD *)this + 116) )
    {
      WdLogSingleEntry1(2LL, 286LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v48,
          v47,
          v49,
          0LL,
          0,
          -1,
          L"DxgkDdiSubmitCommandVirtual is required.",
          30,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
  }
  else
  {
    if ( v34 )
    {
      WdLogSingleEntry1(2LL, 292LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v51,
            v50,
            v52,
            0LL,
            0,
            -1,
            L"DxgkDdiCreateProcess is not used.",
            36,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 122) )
    {
      WdLogSingleEntry1(2LL, 293LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v54,
            v53,
            v55,
            0LL,
            0,
            -1,
            L"DxgkDdiDestroyProcess is not used.",
            37,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 118) )
    {
      WdLogSingleEntry1(2LL, 294LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v57,
            v56,
            v58,
            0LL,
            0,
            -1,
            L"DxgkDdiGetRootPageTableSize is not used.",
            38,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 117) )
    {
      WdLogSingleEntry1(2LL, 295LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v60,
            v59,
            v61,
            0LL,
            0,
            -1,
            L"DxgkDdiSetRootPageTable is not used.",
            39,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 116) )
    {
      WdLogSingleEntry1(2LL, 296LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v63,
            v62,
            v64,
            0LL,
            0,
            -1,
            L"DxgkDdiSubmitCommandVirtual is not used.",
            40,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 119) )
    {
      WdLogSingleEntry1(2LL, 297LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v66,
            v65,
            v67,
            0LL,
            0,
            -1,
            L"DxgkDdiMapCpuHostAperture is not used.",
            41,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 120) )
    {
      WdLogSingleEntry1(2LL, 298LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v69,
            v68,
            v70,
            0LL,
            0,
            -1,
            L"DxgkDdiUnmapCpuHostAperture is not used.",
            42,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  if ( v6 )
  {
    if ( !*((_QWORD *)this + 163) )
    {
      WdLogSingleEntry1(2LL, 303LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v72,
          v71,
          v73,
          0LL,
          0,
          -1,
          L"DxgkDdiBeginExclusiveAccess is required.",
          47,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
    if ( !*((_QWORD *)this + 164) )
    {
      WdLogSingleEntry1(2LL, 304LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v75,
          v74,
          v76,
          0LL,
          0,
          -1,
          L"DxgkDdiEndExclusiveAccess is required.",
          48,
          0,
          0,
          0,
          0);
      }
      ++v4;
    }
  }
  if ( !v110 )
  {
    if ( *((_QWORD *)this + 137) )
    {
      WdLogSingleEntry1(2LL, 309LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v78,
            v77,
            v79,
            0LL,
            0,
            -1,
            L"DxgkDdiCreateHwQueue is not used.",
            53,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 138) )
    {
      WdLogSingleEntry1(2LL, 310LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v81,
            v80,
            v82,
            0LL,
            0,
            -1,
            L"DxgkDdiDestroyHwQueue is not used.",
            54,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 140) )
    {
      WdLogSingleEntry1(2LL, 311LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v84,
            v83,
            v85,
            0LL,
            0,
            -1,
            L"DxgkDdiResetHwEngine is not used.",
            55,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 161) )
    {
      WdLogSingleEntry1(2LL, 312LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v87,
            v86,
            v88,
            0LL,
            0,
            -1,
            L"DxgkDdiResumeContext is not used.",
            56,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 141) )
    {
      WdLogSingleEntry1(2LL, 313LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v90,
            v89,
            v91,
            0LL,
            0,
            -1,
            L"DxgkDdiResumeHwEngine is not used.",
            57,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 159) )
    {
      WdLogSingleEntry1(2LL, 314LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v93,
            v92,
            v94,
            0LL,
            0,
            -1,
            L"DxgkDdiSetContextSchedulingProperties is not used.",
            58,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 156) )
    {
      WdLogSingleEntry1(2LL, 315LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v96,
            v95,
            v97,
            0LL,
            0,
            -1,
            L"DxgkDdiSetSchedulingLogBuffer is not used.",
            59,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 157) )
    {
      WdLogSingleEntry1(2LL, 316LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v99,
            v98,
            v100,
            0LL,
            0,
            -1,
            L"DxgkDdiSetupPriorityBands is not used.",
            60,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 167) )
    {
      WdLogSingleEntry1(2LL, 317LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v102,
            v101,
            v103,
            0LL,
            0,
            -1,
            L"DxgkDdiSignalMonitoredFence is not used.",
            61,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 139) )
    {
      WdLogSingleEntry1(2LL, 318LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v105,
            v104,
            v106,
            0LL,
            0,
            -1,
            L"DxgkDdiSubmitCommandToHwQueue is not used.",
            62,
            0,
            0,
            0,
            0);
        }
      }
    }
    if ( *((_QWORD *)this + 160) )
    {
      WdLogSingleEntry1(2LL, 319LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v108,
            v107,
            v109,
            0LL,
            0,
            -1,
            L"DxgkDdiSuspendContext is not used.",
            63,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  if ( !v4 )
  {
    return 0LL;
  }
  else
  {
    return 3221225561LL;
  }
}
