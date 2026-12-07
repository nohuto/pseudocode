/*
 * XREFs of DxgkCreateOutputDupl
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DoesLowBoxAppHaveOutputDuplCapability@@YAEXZ
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsInLowBox@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkDestroyOutputDuplInternal
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkCreateOutputDupl(ULONG64 a1, __int64 a2)
{
  struct DXGPROCESS *Current; // rdi
  int v5; // eax
  int v6; // ebx
  int v7; // ebx
  _D3DKMT_CREATE_OUTPUTDUPL *v8; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  _DWORD *v13; // rdx
  int v14; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-60h] BYREF
  _DWORD v16[4]; // [rsp+68h] [rbp-50h] BYREF
  _D3DKMT_CREATE_OUTPUTDUPL v17; // [rsp+78h] [rbp-40h] BYREF

  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, 3479LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context.", 3479LL, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( (g_OutputDuplicationTestControl & 2) != 0 )
  {
    v5 = 1;
  }
  else
  {
    v5 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 216LL))();
  }
  v6 = (v5 != 0 ? 4 : 0) | (8 * (g_OutputDuplicationTestControl & 1));
  v14 = v6;
  if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 216LL))() )
  {
    if ( (unsigned int)IsInLowBox() )
    {
      v7 = v6 | 2;
      v14 = v7;
      if ( !DoesLowBoxAppHaveOutputDuplCapability() )
      {
        if ( !g_OSTestSigningEnabled || (g_OutputDuplicationTestControl & 1) == 0 )
        {
          return 3221225506LL;
        }
        v14 = v7 | 8;
      }
    }
  }
  v8 = (_D3DKMT_CREATE_OUTPUTDUPL *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v8 = (_D3DKMT_CREATE_OUTPUTDUPL *)MmUserProbeAddress;
  }
  v17 = *v8;
  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGGLOBAL *)((char *)Global + 305296), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
  v11 = DxgkCreateOutputDuplInternal(&v17, (struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *)&v14, v10);
  if ( v11 >= 0 )
  {
    if ( !(*(unsigned int (**)(void))(*((_QWORD *)Current + 11) + 208LL))() )
    {
      v11 = -1073741790;
LABEL_19:
      v16[0] = v17.hAdapter;
      v16[1] = v17.VidPnSourceId;
      v16[2] = 0;
      DxgkDestroyOutputDuplInternal((__int64)v16, 1, v12);
      goto LABEL_20;
    }
    v14 |= 1u;
    v11 = DxgkCreateOutputDuplInternal(&v17, (struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *)&v14, v12);
    if ( v11 < 0 )
    {
      goto LABEL_19;
    }
  }
LABEL_20:
  DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v15);
  if ( v11 >= 0 )
  {
    v13 = (_DWORD *)(a1 + 12);
    if ( a1 + 12 >= MmUserProbeAddress )
    {
      v13 = (_DWORD *)MmUserProbeAddress;
    }
    *v13 = v17.RequiredKeyedMutexCount;
  }
  return (unsigned int)v11;
}
