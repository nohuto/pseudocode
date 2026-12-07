/*
 * XREFs of ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 * Callers:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEAAJKKPEAXK0PEA_K@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEAAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?_IsWireFormatMatch@MonitorGammaState@DxgMonitor@@AEAA_NAEBU_OUTPUT_WIRE_FORMAT@@@Z
 *     ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?put@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAPEAPEAUDXGK_GAMMA_RAMP@@XZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 *     _guard_dispatch_icall_nop
 *     ColorSpaceTransformConvert
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::_SetColorSpaceTransform(
        ReferenceCounted **this,
        unsigned int a2,
        unsigned int *a3)
{
  int MostCapableColorSpaceTransform; // eax
  int v7; // ebx
  int v8; // eax
  enum _D3DDDI_GAMMARAMP_TYPE v9; // ebx
  _WORD *v10; // rax
  DXGK_GAMMA_RAMP *v11; // r15
  enum _D3DDDI_GAMMARAMP_TYPE v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rax
  struct DXGK_GAMMA_RAMP **v15; // rax
  __int64 v16; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  DXGK_GAMMA_RAMP *v21; // [rsp+20h] [rbp-20h] BYREF
  struct _D3DKMDT_GAMMA_RAMP v22; // [rsp+28h] [rbp-18h] BYREF
  DXGFASTMUTEX *v23; // [rsp+80h] [rbp+40h] BYREF
  ReferenceCounted *v24; // [rsp+88h] [rbp+48h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  LODWORD(v23) = 0;
  v21 = 0LL;
  v24 = 0LL;
  MostCapableColorSpaceTransform = DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(
                                     (DxgMonitor::MonitorGammaState *)this,
                                     (enum _D3DDDI_GAMMARAMP_TYPE *)&v23);
  v7 = MostCapableColorSpaceTransform;
  if ( MostCapableColorSpaceTransform < 0 )
  {
    WdLogSingleEntry1(3LL, MostCapableColorSpaceTransform);
    goto LABEL_20;
  }
  if ( a2 < 0x18040 )
  {
    v7 = -1073741789;
    goto LABEL_20;
  }
  if ( (*(unsigned int (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 112LL))(*this) != *a3 )
  {
    v18 = (*(__int64 (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 112LL))(*this);
    v19 = (int)*a3;
    v20 = v18;
LABEL_29:
    WdLogSingleEntry2(3LL, v19, v20);
    v7 = -1073741811;
    goto LABEL_20;
  }
  if ( !DxgMonitor::MonitorGammaState::_IsWireFormatMatch(
          (DxgMonitor::MonitorGammaState *)this,
          (const struct _OUTPUT_WIRE_FORMAT *)(a3 + 1)) )
  {
    v20 = a3[2];
    v19 = (int)a3[1];
    goto LABEL_29;
  }
  v8 = a3[3];
  v9 = (int)v23;
  if ( v8 != (_DWORD)v23 && (int)v23 < 4 && ((_DWORD)v23 == 3 || v8 > (int)v23) )
  {
    v20 = (int)v23;
    v19 = (int)a3[3];
    goto LABEL_29;
  }
  v10 = operator new[](0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v10 )
  {
    v10[20] = 0;
    *(_QWORD *)v10 = &ReferenceCounted::`vftable';
    *(_QWORD *)v10 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v10 + 2) = 1;
    *((_DWORD *)v10 + 4) = 1;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v21, (ReferenceCounted *)v10);
  v11 = v21;
  if ( v21 )
  {
    v7 = DXGK_GAMMA_RAMP::Initialize(v21, v9, 0LL);
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(3LL, (__int64)a3);
    }
    else
    {
      v12 = a3[3];
      *(_QWORD *)&v22.Type = (unsigned int)v12;
      v22.DataSize = GetSizeFromGammaRampType(v12);
      v22.Data.pRgb256x3x16 = (D3DDDI_GAMMA_RAMP_RGB256x3x16 *)(a3 + 4);
      v7 = ColorSpaceTransformConvert(
             &v22,
             (struct _D3DKMDT_GAMMA_RAMP *)(((unsigned __int64)v11 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)v11 >> 64)),
             v13);
      if ( v7 < 0 )
      {
        goto LABEL_33;
      }
      v14 = (*(__int64 (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 32LL))(*this);
      if ( (*(_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14) & 0x400000) != 0
        && *((_DWORD *)v11 + 4) == 2 )
      {
        *(_WORD *)(*((_QWORD *)v11 + 4) + 510LL) ^= *((_BYTE *)this + 136) == 0;
        *((_BYTE *)this + 136) = *((_BYTE *)this + 136) == 0;
      }
      v15 = (struct DXGK_GAMMA_RAMP **)auto_rc<DXGK_GAMMA_RAMP>::put(&v24);
      v7 = DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp((DxgMonitor::MonitorGammaState *)this, v11, v15);
      if ( v7 < 0 )
      {
LABEL_33:
        WdLogSingleEntry0(3LL);
      }
      else
      {
        if ( !v24 )
        {
          WdLogSingleEntry0(1LL);
        }
        v16 = (*(__int64 (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 24LL))(*this);
        v7 = (*(__int64 (__fastcall **)(__int64, ReferenceCounted *))(*(_QWORD *)v16 + 88LL))(v16, v24);
        MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v23, (struct DXGFASTMUTEX *)(this + 10));
        if ( v7 >= 0 )
        {
          v21 = 0LL;
          auto_rc<DXGK_GAMMA_RAMP>::reset(this + 16, v11);
        }
        MUTEX_LOCK::~MUTEX_LOCK(&v23);
      }
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)a3);
    v7 = -1073741801;
  }
LABEL_20:
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v24, 0LL);
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v21, 0LL);
  return (unsigned int)v7;
}
