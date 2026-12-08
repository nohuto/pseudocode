/*
 * XREFs of ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callers:
 *     VidMmInitializeAdapter
 * Callees:
 *     ??0VIDMM_GLOBAL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_GLOBAL@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAU_DXGK_QUERYSEGMENTOUT4@@KI@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?VidMmiFreeQuerySegmentInfo@@YAXPEAU_DXGK_QUERYSEGMENTOUT4@@@Z
 *     ?VidMmiQuerySegmentInfo4@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_QUERYSEGMENTOUT4@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

struct VIDMM_GLOBAL *__fastcall VidMmiInit(struct ADAPTER_RENDER *a1, char a2)
{
  __int64 v2; // rbx
  unsigned int DriverVersion; // r12d
  SIZE_T v6; // rax
  struct _DXGK_QUERYSEGMENTOUT4 *v7; // r14
  __int64 v8; // rdi
  unsigned int v9; // esi
  VIDMM_GLOBAL *v10; // rax
  VIDMM_GLOBAL *v11; // rax
  VIDMM_GLOBAL *v12; // rsi
  int v13; // eax
  struct _DXGK_QUERYSEGMENTOUT4 *v14; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  struct _DXGK_QUERYSEGMENTOUT4 *v25; // rbx
  _BYTE v26[80]; // [rsp+50h] [rbp-98h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = v2;
  }
  *(_DWORD *)v26 = 0;
  SysMmQueryIommuState(
    *(const struct SYSMM_ADAPTER **)(v2 + 224),
    (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)v26);
  if ( (v26[0] & 2) == 0 )
  {
    memset(&v26[16], 0, 0x40uLL);
    if ( ZwQuerySystemInformation(SystemBasicInformation, &v26[16], 0x40u, 0LL) < 0
      || *(_QWORD *)(v2 + 2216) < (unsigned __int64)*(unsigned int *)&v26[36] << 12 )
    {
      WdLogSingleEntry1(1LL, 239LL);
      v18 = 0x40000LL;
LABEL_21:
      DxgkLogInternalTriageEvent(v16, v18, v17);
      return 0LL;
    }
  }
  DriverVersion = DpiGetDriverVersion(*(_QWORD *)(v2 + 216));
  v6 = 40LL * *(unsigned int *)(v2 + 288);
  if ( !is_mul_ok(*(unsigned int *)(v2 + 288), 0x28uLL) )
  {
    v6 = -1LL;
  }
  v7 = (struct _DXGK_QUERYSEGMENTOUT4 *)operator new[](v6, 0x30306956u, POOL_FLAG_PAGED);
  if ( !v7 )
  {
    _InterlockedIncrement(&dword_1C00767EC);
    WdLogSingleEntry1(6LL, 249LL);
    v18 = 262145LL;
    goto LABEL_21;
  }
  v8 = *(unsigned int *)(v2 + 288);
  v9 = 0;
  if ( (_DWORD)v8 )
  {
    while ( (int)VidMmiQuerySegmentInfo4((struct DXGADAPTER *)v2, v9, &v7[v9]) >= 0 )
    {
      if ( ++v9 >= (unsigned int)v8 )
      {
        goto LABEL_12;
      }
    }
    WdLogSingleEntry1(1LL, 259LL);
    DxgkLogInternalTriageEvent(v19, 0x40000LL, v20);
    goto LABEL_26;
  }
LABEL_12:
  v10 = (VIDMM_GLOBAL *)operator new(0xAF80uLL, 0x35316956u, POOL_FLAG_NON_PAGED);
  if ( !v10 || (v11 = VIDMM_GLOBAL::VIDMM_GLOBAL(v10), (v12 = v11) == 0LL) )
  {
    _InterlockedIncrement(&dword_1C00767EC);
    WdLogSingleEntry1(6LL, 273LL);
    DxgkLogInternalTriageEvent(v23, 262145LL, v24);
LABEL_25:
    if ( !(_DWORD)v8 )
    {
LABEL_28:
      operator delete(v7);
      return 0LL;
    }
LABEL_26:
    v25 = v7;
    do
    {
      VidMmiFreeQuerySegmentInfo(v25++);
      --v8;
    }
    while ( v8 );
    goto LABEL_28;
  }
  v13 = VIDMM_GLOBAL::Init(v11, a1, v7, DriverVersion, a2);
  if ( v13 < 0 )
  {
    _InterlockedIncrement(&dword_1C00767F0);
    WdLogSingleEntry1(6LL, v13);
    DxgkLogInternalTriageEvent(v21, 262145LL, v22);
    VIDMM_GLOBAL::`scalar deleting destructor'(v12);
    goto LABEL_25;
  }
  WdLogSingleEntry0(4LL);
  if ( (_DWORD)v8 )
  {
    v14 = v7;
    do
    {
      VidMmiFreeQuerySegmentInfo(v14++);
      --v8;
    }
    while ( v8 );
  }
  operator delete(v7);
  return v12;
}
