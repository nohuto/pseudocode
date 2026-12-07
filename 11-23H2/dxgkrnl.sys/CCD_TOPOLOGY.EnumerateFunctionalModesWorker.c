/*
 * XREFs of ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 * Callers:
 *     DxgkEnumerateModesForPathsModality
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?BmlGetPathModeListForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@U_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RestoreAnyFlagsModifiedBeforeCallingBML@CCD_TOPOLOGY@@QEAAHPEBU_LUID@@@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 *     ?ValidateIncomingPathModalityFlags@CCD_TOPOLOGY@@QEAAXXZ
 *     _CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1942::__AUTO_USING_PM_PathChangeReason1942
 */

__int64 __fastcall CCD_TOPOLOGY::EnumerateFunctionalModesWorker(
        CCD_TOPOLOGY *this,
        int a2,
        unsigned int a3,
        struct CCD_MODE_RESULT_SET *a4)
{
  __int64 v5; // rcx
  unsigned int v6; // edx
  _DWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdi
  int v13; // esi
  unsigned int i; // edx
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int16 v17; // di
  __int64 v18; // rcx
  int Active; // eax
  __int64 v20; // rcx
  unsigned int j; // edi
  __int64 v22; // rax
  unsigned __int16 v23; // cx
  DXGGLOBAL *Global; // rax
  __int64 v25; // r14
  struct DXGADAPTER *v26; // rax
  __int64 v27; // r15
  unsigned __int8 v28; // r12
  DXGADAPTER *v29; // rdx
  CCD_TOPOLOGY *v30; // rcx
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v31; // rdx
  _QWORD *v32; // rax
  __int64 v33; // r12
  int v34; // r14d
  __int64 v35; // r13
  __int64 v36; // r15
  int PathModeListForAdapter; // eax
  __int64 v38; // rcx
  __int64 v40; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v41; // [rsp+40h] [rbp-51h]
  _BYTE v42[160]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v43; // [rsp+F8h] [rbp+67h] BYREF
  int v44; // [rsp+100h] [rbp+6Fh]
  CCD_MODE_RESULT_SET *v45; // [rsp+110h] [rbp+7Fh]

  v45 = a4;
  v44 = a2;
  CCD_TOPOLOGY::SwapPathsDescriptors((void **)this, a3, *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) - 1);
  v5 = *((_QWORD *)this + 8);
  v6 = *(unsigned __int16 *)(v5 + 20);
  v40 = v5 + 56;
  v41 = v6;
  if ( v6 )
  {
    v7 = (_DWORD *)(v5 + 312);
    v8 = v6;
    do
    {
      *v7 |= 1u;
      v7[1] = 0;
      v7 += 74;
      --v8;
    }
    while ( v8 );
  }
  v9 = *((_QWORD *)this + 8);
  if ( v9 && *(_WORD *)(v9 + 20) )
  {
    CCD_TOPOLOGY::ValidateIncomingPathModalityFlags(this);
    v10 = CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(this);
    v11 = *((_QWORD *)this + 8);
    LODWORD(v12) = v10;
    if ( v10 >= 0 )
    {
      v13 = 0;
      for ( i = 0; ; ++i )
      {
        v15 = v11 ? *(_WORD *)(v11 + 20) : 0;
        if ( i >= (unsigned int)v15 - 1 )
        {
          break;
        }
        v16 = 296LL * i;
        if ( *(_BYTE *)(v16 + v11 + 185) && (*(_DWORD *)(v16 + v11 + 56) & 0x20101) == 0x20000LL )
        {
          v13 = 1;
        }
      }
      if ( v13 )
      {
        v17 = 8;
        CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v42, 8u, 0);
        LOWORD(v43) = 8;
        while ( 1 )
        {
          if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v42, v17) < v17 )
          {
            v32 = (_QWORD *)WdLogNewEntry5_WdTrace(v18);
            v32[3] = v17;
            v32[4] = this;
            v20 = *((_QWORD *)this + 8);
            v32[5] = v20;
            goto LABEL_37;
          }
          Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v42, 1, 0, 1, (unsigned __int16 *)&v43);
          if ( Active != -1073741789 )
          {
            break;
          }
          v17 = v43;
        }
        if ( Active >= 0 )
        {
          for ( j = 0; ; ++j )
          {
            v22 = *((_QWORD *)this + 8);
            v23 = v22 ? *(_WORD *)(v22 + 20) : 0;
            if ( j >= (unsigned int)v23 - 1 )
            {
              break;
            }
            Global = DXGGLOBAL::GetGlobal();
            v25 = 296LL * j;
            v26 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)(v25 + *((_QWORD *)this + 8) + 72), &v43);
            if ( !v26 )
            {
              goto LABEL_38;
            }
            v27 = *((_QWORD *)v26 + 366);
            v28 = ADAPTER_DISPLAY::ForceIHVScaling(*((ADAPTER_DISPLAY **)v26 + 365));
            DXGADAPTER::ReleaseReference(v29);
            v30 = (CCD_TOPOLOGY *)*((_QWORD *)this + 8);
            if ( *((_BYTE *)v30 + v25 + 185) )
            {
              if ( v27 )
              {
                if ( !v28 )
                {
                  v31 = (CCD_TOPOLOGY *)((char *)v30 + v25 + 56);
                  if ( (*(_DWORD *)v31 & 0x20101) == 0x20000LL )
                  {
                    CCD_TOPOLOGY::SetGivenPathDataFromActivePath(v30, v31, (const struct CCD_TOPOLOGY *)v42);
                  }
                }
              }
            }
          }
          goto LABEL_39;
        }
LABEL_37:
        WdLogNewEntry5_WdTrace(v20);
LABEL_38:
        v13 = 0;
LABEL_39:
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v42);
      }
      CCD_TOPOLOGY::LogFunctionalizePacket(this, 1);
      v33 = *((_QWORD *)this + 8);
      v34 = 0;
      v35 = 296LL * *(unsigned __int16 *)(v33 + 20);
      v36 = v33 + v35;
      while ( 1 )
      {
        PathModeListForAdapter = BmlGetPathModeListForAdapter(
                                   *((_QWORD *)this + 8),
                                   *(struct _LUID *)(v36 - 224),
                                   *((_BYTE *)this + 76) & 1,
                                   *((_DWORD *)this + 20),
                                   v44,
                                   v45);
        v12 = PathModeListForAdapter;
        if ( PathModeListForAdapter != -1071774970 )
        {
          break;
        }
        if ( !v13
          || !(unsigned int)CCD_TOPOLOGY::RestoreAnyFlagsModifiedBeforeCallingBML(
                              this,
                              (const struct _LUID *)(v36 - 224))
          || v34 )
        {
          goto LABEL_47;
        }
        v34 = 1;
        WdLogNewEntry5_WdTrace(v38);
      }
      if ( PathModeListForAdapter < 0 )
      {
LABEL_47:
        WdLogSingleEntry5(
          2LL,
          v12,
          *((_QWORD *)this + 8),
          *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) - 1LL,
          *(int *)(v33 + v35 - 220),
          *(unsigned int *)(v36 - 224));
        goto LABEL_50;
      }
      CCD_TOPOLOGY::LogFunctionalizePacket(this, 0);
    }
    else
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v10);
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)this, v9);
    LODWORD(v12) = -1073741823;
  }
LABEL_50:
  CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1942::__AUTO_USING_PM_PathChangeReason1942(&v40);
  return (unsigned int)v12;
}
