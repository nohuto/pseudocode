/*
 * XREFs of ?DxgkEnumAdapters2Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS2@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters2
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_ADAPTERINFO@@$07@@QEAAPEAU_D3DKMT_ADAPTERINFO@@I@Z
 *     ?DestroyHandle@DXGADAPTER@@SAJPEAVDXGPROCESS@@I@Z
 *     ?DxgkEnumAdaptersInternal@@YAJPEAUENUMADAPTERSINTERNAL@@DEW4_KWAIT_REASON@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEAAKXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DxgkEnumAdapters2Impl(
        struct _D3DKMT_ENUMADAPTERS2 *a1,
        KPROCESSOR_MODE a2,
        char a3,
        enum _KWAIT_REASON a4)
{
  struct _D3DKMT_ENUMADAPTERS2 v7; // xmm6
  char *v8; // r14
  int v9; // edi
  DXGGLOBAL *Global; // rax
  ULONG MaximumAdapterCountInSession; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  size_t v14; // r8
  const void *v15; // rdx
  DXGGLOBAL *v17; // rax
  unsigned int v18; // r15d
  unsigned int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // eax
  DXGGLOBAL *v22; // rax
  struct DXGPROCESS *i; // rsi
  int v24; // ecx
  __int64 v25; // [rsp+30h] [rbp-268h]
  __int64 v26; // [rsp+48h] [rbp-250h]
  __int64 v27; // [rsp+50h] [rbp-248h]
  struct _D3DKMT_ENUMADAPTERS2 v28; // [rsp+68h] [rbp-230h]
  __int64 v29; // [rsp+78h] [rbp-220h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-218h]
  __int64 v31; // [rsp+90h] [rbp-208h]
  _KWAIT_REASON v32; // [rsp+98h] [rbp-200h]
  _BYTE v33[256]; // [rsp+A0h] [rbp-1F8h] BYREF
  PVOID P; // [rsp+1A0h] [rbp-F8h] BYREF
  char v35; // [rsp+1A8h] [rbp-F0h] BYREF
  int v36; // [rsp+248h] [rbp-50h]

  v32 = a4;
  LODWORD(v27) = 10000;
  LOBYTE(v26) = 1;
  LOBYTE(v25) = 7;
  WatchdogTimeoutReport::WatchdogTimeoutReport(
    (__int64)v33,
    403LL,
    2069LL,
    2LL,
    (__int64)KeGetCurrentThread(),
    0LL,
    v25,
    0LL,
    0LL,
    v26,
    v27);
  if ( !a1 )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters2 caller specified NULL D3DKMT_ENUMADAPTERS2, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_26;
  }
  v29 = 0LL;
  *(_OWORD *)Src = 0LL;
  v31 = 2LL;
  P = 0LL;
  v36 = 0;
  if ( a2 == 1 )
  {
    if ( &a1[1] < a1 || (unsigned __int64)&a1[1] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v7 = *a1;
    v28 = *a1;
  }
  else
  {
    v7 = *a1;
    v28 = *a1;
  }
  v8 = (char *)_mm_srli_si128((__m128i)v7, 8).m128i_u64[0];
  if ( !v8 )
  {
    v9 = 0;
    Global = DXGGLOBAL::GetGlobal();
    MaximumAdapterCountInSession = DXGGLOBAL::GetMaximumAdapterCountInSession(Global);
    goto LABEL_9;
  }
  v17 = DXGGLOBAL::GetGlobal();
  v18 = _mm_cvtsi128_si32((__m128i)v7);
  if ( (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v17) < v18 )
  {
    v22 = DXGGLOBAL::GetGlobal();
    v18 = DXGGLOBAL::GetMaximumAdapterCountInSession(v22);
  }
  v19 = 1;
  if ( v18 > 1 )
  {
    v19 = v18;
  }
  PagedPoolZeroedArray<_D3DKMT_ADAPTERINFO,8>::AllocateElements(&P, v19);
  if ( P )
  {
    Src[1] = P;
    HIDWORD(v29) = v18;
    LOBYTE(v20) = a3;
    v9 = DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v29, a2, v20, v32);
    if ( (unsigned int)v29 > v18 )
    {
      WdLogSingleEntry1(1LL, 1223LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdapters.NumAdapters",
        1223LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (unsigned int)v29 > HIDWORD(v29) )
    {
      WdLogSingleEntry1(1LL, 1224LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
        1224LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v21 = (unsigned int)Src[0];
    if ( (unsigned int)v29 > LODWORD(Src[0]) )
    {
      WdLogSingleEntry1(1LL, 1225LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
        1225LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v21 = (unsigned int)Src[0];
    }
    if ( v9 < 0 )
    {
LABEL_47:
      for ( i = DXGPROCESS::GetCurrent(v13, v12);
            ;
            DXGADAPTER::DestroyHandle(i, *((_DWORD *)Src[1] + 5 * (unsigned int)(v24 - 1))) )
      {
        v24 = v29;
        if ( !(_DWORD)v29 )
        {
          break;
        }
        LODWORD(v29) = v29 - 1;
      }
      goto LABEL_22;
    }
    if ( HIDWORD(v29) < v21 )
    {
      v9 = -1073741789;
      v28.NumAdapters = 0;
LABEL_10:
      if ( v9 >= 0 )
      {
        if ( a2 == 1 )
        {
          if ( (unsigned __int64)&a1[1] > MmUserProbeAddress || &a1[1] <= a1 )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          *a1 = v28;
        }
        else
        {
          *a1 = v28;
        }
        if ( v8 )
        {
          if ( a2 == 1 )
          {
            v14 = 20LL * (unsigned int)v29;
            v15 = Src[1];
            if ( (unsigned __int64)&v8[v14] > MmUserProbeAddress || &v8[v14] <= v8 )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v8, v15, v14);
          }
          else
          {
            memmove(v8, Src[1], 20LL * (unsigned int)v29);
          }
        }
        goto LABEL_22;
      }
      goto LABEL_47;
    }
    MaximumAdapterCountInSession = v29;
LABEL_9:
    v28.NumAdapters = MaximumAdapterCountInSession;
    goto LABEL_10;
  }
  v9 = -1073741801;
  WdLogSingleEntry1(2LL, -1073741801LL);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to allocate memory for D3DKMT_ADAPTERINFO buffer, returning 0x%I64x",
    -1073741801LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_22:
  if ( P != &v35 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  v36 = 0;
  P = 0LL;
LABEL_26:
  WatchdogTimeoutReport::~WatchdogTimeoutReport((__int64)v33);
  return (unsigned int)v9;
}
