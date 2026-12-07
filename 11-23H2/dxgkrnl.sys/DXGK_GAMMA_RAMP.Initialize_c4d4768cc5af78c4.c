/*
 * XREFs of ?Initialize@DXGK_GAMMA_RAMP@@QEAAJAEBU_D3DKMDT_GAMMA_RAMP@@@Z
 * Callers:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@AEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEAAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DXGK_GAMMA_RAMP::Initialize(DXGK_GAMMA_RAMP *this, const struct _D3DKMDT_GAMMA_RAMP *a2)
{
  SIZE_T SizeFromGammaRampType; // rax
  SIZE_T DataSize; // r8
  PVOID v6; // rax
  size_t v7; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  const wchar_t *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  D3DDDI_GAMMARAMP_TYPE Type; // [rsp+38h] [rbp-30h]
  SIZE_T v19; // [rsp+40h] [rbp-28h]
  char v20; // [rsp+48h] [rbp-20h]

  if ( (unsigned int)(a2->Type - 1) > 4 )
  {
    WdLogSingleEntry1(2LL, a2->Type);
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      return 3221225485LL;
    }
    v20 = 0;
    LOBYTE(v19) = 0;
    Type = a2->Type;
    v12 = L"Caller specified gamma ramp has invalid gamma type 0x%I64x.";
    goto LABEL_11;
  }
  SizeFromGammaRampType = GetSizeFromGammaRampType(a2->Type);
  *((_QWORD *)this + 3) = SizeFromGammaRampType;
  DataSize = a2->DataSize;
  if ( SizeFromGammaRampType != DataSize )
  {
    WdLogSingleEntry3(2LL, a2->Type, DataSize, -1073741811LL);
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      return 3221225485LL;
    }
    v10 = a2->Type;
    v20 = 13;
    v19 = a2->DataSize;
    v12 = L"GammaRamp size 0x%I64x does not match the gamma ramp type 0x%I64x, returning 0x%I64x";
    Type = a2->Type;
LABEL_11:
    McTemplateK0zqqzxxxxx_EtwWriteTransfer(v10, v9, v11, 0LL, 0, -1, v12, Type, v19, v20, 0, 0);
    return 3221225485LL;
  }
  if ( !SizeFromGammaRampType )
  {
LABEL_7:
    *((_DWORD *)this + 4) = a2->Type;
    return 0LL;
  }
  if ( !a2->Data.pRgb256x3x16 )
  {
    WdLogSingleEntry1(2LL, 177LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        (__int64)L"Caller specified gamma ramp does not have the gamma table it should have.",
        v13,
        v14,
        0LL,
        0,
        -1,
        L"Caller specified gamma ramp does not have the gamma table it should have.",
        177,
        0,
        0,
        0,
        0);
    }
    return 3221225485LL;
  }
  v6 = operator new[](SizeFromGammaRampType, 0x4B677844u, POOL_FLAG_PAGED);
  v7 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 4) = v6;
  if ( v6 )
  {
    memmove(v6, a2->Data.pRgb256x3x16, v7);
    goto LABEL_7;
  }
  WdLogSingleEntry1(6LL, v7);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v16,
        v15,
        v17,
        0LL,
        1,
        -1,
        L"Failed to allocate 0x%I64x byte memory for GAMMA RAMP.",
        *((_QWORD *)this + 3),
        0,
        0,
        0,
        0);
    }
  }
  return 3221225495LL;
}
