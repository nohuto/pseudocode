/*
 * XREFs of ?DxgkEnumAdapters3Impl@@YAJPEAU_D3DKMT_ENUMADAPTERS3@@DEW4_KWAIT_REASON@@@Z
 * Callers:
 *     DxgkEnumAdapters3Internal
 *     NtDxgkEnumAdapters3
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

__int64 __fastcall DxgkEnumAdapters3Impl(__m128i *a1, KPROCESSOR_MODE a2, char a3, enum _KWAIT_REASON a4)
{
  unsigned int v6; // edi
  char *v8; // rcx
  __m128i v9; // xmm6
  char *v10; // xmm7_8
  PVOID v11; // rcx
  bool v12; // zf
  int v13; // esi
  DXGGLOBAL *v14; // rax
  __int32 v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  DXGGLOBAL *Global; // rax
  unsigned int MaximumAdapterCountInSession; // r15d
  DXGGLOBAL *v20; // rax
  unsigned int v21; // edx
  __int64 v22; // r8
  unsigned int v23; // eax
  size_t v24; // r8
  const void *v25; // rdx
  struct DXGPROCESS *i; // rdi
  int v27; // ecx
  __m128i v29; // [rsp+60h] [rbp-148h]
  char *v30; // [rsp+70h] [rbp-138h]
  __int64 v31; // [rsp+78h] [rbp-130h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-128h]
  __int64 v33; // [rsp+90h] [rbp-118h]
  enum _KWAIT_REASON v34; // [rsp+98h] [rbp-110h]
  PVOID P; // [rsp+A0h] [rbp-108h] BYREF
  _BYTE v36[160]; // [rsp+A8h] [rbp-100h] BYREF
  int v37; // [rsp+148h] [rbp-60h]

  v34 = a4;
  if ( !a1 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters3 caller specified NULL D3DKMT_ENUMADAPTERS3, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return v6;
  }
  v31 = 0LL;
  *(_OWORD *)Src = 0LL;
  P = 0LL;
  v37 = 0;
  if ( a2 == 1 )
  {
    v8 = &a1[1].m128i_i8[8];
    if ( v8 < (char *)a1 || (unsigned __int64)v8 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v9 = *a1;
    v29 = *a1;
    v10 = (char *)a1[1].m128i_i64[0];
    v30 = v10;
  }
  else
  {
    v9 = *a1;
    v29 = *a1;
    v10 = (char *)a1[1].m128i_i64[0];
    v30 = v10;
  }
  if ( (v9.m128i_i64[0] & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, v9.m128i_i64[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkEnumAdapters3 caller specified an invalid filter 0x%I64x, returning 0x%I64x",
      v9.m128i_i64[0],
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v11 = P;
    v12 = P == v36;
    goto LABEL_12;
  }
  v33 = v9.m128i_i64[0];
  if ( v30 )
  {
    Global = DXGGLOBAL::GetGlobal();
    MaximumAdapterCountInSession = _mm_cvtsi128_si32(_mm_srli_si128(v9, 8));
    if ( (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(Global) < MaximumAdapterCountInSession )
    {
      v20 = DXGGLOBAL::GetGlobal();
      MaximumAdapterCountInSession = DXGGLOBAL::GetMaximumAdapterCountInSession(v20);
    }
    v21 = 1;
    if ( MaximumAdapterCountInSession > 1 )
    {
      v21 = MaximumAdapterCountInSession;
    }
    PagedPoolZeroedArray<_D3DKMT_ADAPTERINFO,8>::AllocateElements(&P, v21);
    if ( !P )
    {
      v6 = -1073741801;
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
      v11 = P;
      v12 = P == v36;
LABEL_12:
      if ( !v12 )
      {
        if ( v11 )
        {
          ExFreePoolWithTag(v11, 0);
        }
      }
      return v6;
    }
    Src[1] = P;
    HIDWORD(v31) = MaximumAdapterCountInSession;
    LOBYTE(v22) = a3;
    v13 = DxgkEnumAdaptersInternal((struct ENUMADAPTERSINTERNAL *)&v31, a2, v22, v34);
    if ( (unsigned int)v31 > MaximumAdapterCountInSession )
    {
      WdLogSingleEntry1(1LL, 1438LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdapters.NumAdapters",
        1438LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (unsigned int)v31 > HIDWORD(v31) )
    {
      WdLogSingleEntry1(1LL, 1439LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.AdaptersBufferCount",
        1439LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v23 = (unsigned int)Src[0];
    if ( (unsigned int)v31 > LODWORD(Src[0]) )
    {
      WdLogSingleEntry1(1LL, 1440LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"EnumAdaptersInternal.NumAdapters <= EnumAdaptersInternal.RequiredAdaptersBufferCount",
        1440LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v23 = (unsigned int)Src[0];
    }
    if ( v13 < 0 )
    {
      goto LABEL_49;
    }
    if ( HIDWORD(v31) < v23 )
    {
      v13 = -1073741789;
      v29.m128i_i32[2] = 0;
      goto LABEL_34;
    }
    v15 = v31;
  }
  else
  {
    v13 = 0;
    v14 = DXGGLOBAL::GetGlobal();
    v15 = DXGGLOBAL::GetMaximumAdapterCountInSession(v14);
  }
  v29.m128i_i32[2] = v15;
LABEL_34:
  if ( v13 >= 0 )
  {
    if ( a2 == 1 )
    {
      if ( (unsigned __int64)&a1[1].m128i_u64[1] > MmUserProbeAddress || &a1[1].m128i_u64[1] <= (unsigned __int64 *)a1 )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      *a1 = v29;
      a1[1].m128i_i64[0] = (__int64)v10;
    }
    else
    {
      *a1 = v29;
      a1[1].m128i_i64[0] = (__int64)v10;
    }
    if ( v30 )
    {
      if ( a2 == 1 )
      {
        v24 = 20LL * (unsigned int)v31;
        v25 = Src[1];
        if ( (unsigned __int64)&v30[v24] > MmUserProbeAddress || &v30[v24] <= v30 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v30, v25, v24);
      }
      else
      {
        memmove(v30, Src[1], 20LL * (unsigned int)v31);
      }
    }
    goto LABEL_52;
  }
LABEL_49:
  for ( i = DXGPROCESS::GetCurrent(v17, v16);
        ;
        DXGADAPTER::DestroyHandle(i, *((_DWORD *)Src[1] + 5 * (unsigned int)(v27 - 1))) )
  {
    v27 = v31;
    if ( !(_DWORD)v31 )
    {
      break;
    }
    LODWORD(v31) = v31 - 1;
  }
LABEL_52:
  if ( P != v36 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v13;
}
