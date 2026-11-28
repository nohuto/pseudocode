/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180080A34
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180083390 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180081524 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x1800825E4 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180082740 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x180082994 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     DSA_Sort @ 0x18008BF1C (DSA_Sort.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UDEADCOUNTS@@@@QEAAJPEBUDEADCOUNTS@@PEAH@Z @ 0x1801DB2C4 (-AppendItem@-$CDSA_Base@UDEADCOUNTS@@@@QEAAJPEBUDEADCOUNTS@@PEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18061CB1C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18061CC9C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18061D0BC (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  __int64 v3; // r12
  int v4; // eax
  HDSA v5; // rbx
  struct _DPA *v6; // rdi
  int appended; // r14d
  int v8; // r15d
  int v9; // eax
  float v10; // xmm6_4
  double v11; // xmm7_8
  double v12; // xmm0_8
  int v13; // r14d
  int v14; // r8d
  int *v15; // rax
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // rbx
  struct _DPA *v19; // rcx
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // r15d
  const unsigned __int16 **ItemPtr; // rax
  __int64 v25; // rdx
  int v26; // r8d
  int v27; // eax
  HDSA v28; // [rsp+48h] [rbp-C0h] BYREF
  CUADBLog *v29; // [rsp+50h] [rbp-B8h] BYREF
  const wchar_t *v30; // [rsp+58h] [rbp-B0h]
  _QWORD v31[2]; // [rsp+60h] [rbp-A8h] BYREF
  int cItemGrow[2]; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcbData[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v34[4]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v35; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v36; // [rsp+90h] [rbp-78h]
  unsigned int v37; // [rsp+94h] [rbp-74h]
  __m128i si128; // [rsp+98h] [rbp-70h]
  __m128i v39; // [rsp+A8h] [rbp-60h]
  __int64 v40; // [rsp+B8h] [rbp-50h]
  int v41; // [rsp+C0h] [rbp-48h]
  __int64 v42; // [rsp+C4h] [rbp-44h]
  struct IUASession *v43; // [rsp+D0h] [rbp-38h]
  int v44; // [rsp+D8h] [rbp-30h]
  unsigned int v45[136]; // [rsp+E8h] [rbp-20h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = 0LL;
  if ( *((_DWORD *)this + 305) )
  {
    v29 = this;
    v30 = L"UEME_CTLSESSION";
    v21 = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, &v29);
    v22 = *((_DWORD *)this + 711);
    if ( v21 < 0 )
    {
      if ( (v22 & 1) == 0 )
      {
        memset_0((char *)this + 1232, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) = v22 | 1;
    }
    *((_DWORD *)this + 305) = 0;
  }
  cItemGrow[0] = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    cItemGrow,
    pcbData);
  v4 = cItemGrow[0];
  if ( cItemGrow[0] <= 0xFu )
    v4 = 15;
  cItemGrow[0] = v4;
  *(_QWORD *)pcbData = 0LL;
  if ( (int)CUADBLog::_EnumCountObjects(this, pcbData) < 0 )
  {
    v6 = *(struct _DPA **)pcbData;
  }
  else
  {
    v5 = DSA_Create(16, cItemGrow[0]);
    v28 = v5;
    v6 = *(struct _DPA **)pcbData;
    if ( v5 )
    {
      appended = 0;
      v8 = 0;
      do
      {
        if ( v6 )
          v9 = *(_DWORD *)v6;
        else
          v9 = 0;
        if ( v8 >= v9 )
          break;
        v29 = this;
        v30 = *(const wchar_t **)(v3 + *((_QWORD *)v6 + 1));
        memset_0(v34, 0, 0x48uLL);
        v41 = -1;
        si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
        v39 = si128;
        v40 = si128.m128i_i64[0];
        v44 &= 0xFFFFFFF8;
        appended = CUADBLog::s_Nrw3Info(v34, 72LL, &v29);
        if ( appended >= 0 )
        {
          v44 |= 1u;
          appended = CUACount::Initialize((CUACount *)v34, (CUADBLog *)((char *)this + 1224));
          if ( appended >= 0 )
          {
            v10 = 0.0;
            v11 = _CalculateN(v35, v36, v37, v43);
            if ( (*(int (__fastcall **)(struct IUASession *, __int64, unsigned int *))(*(_QWORD *)v43 + 80LL))(
                   v43,
                   2LL,
                   v45) >= 0 )
            {
              v12 = _CalculateN(v45[0], v45[1], v45[2], v43);
              v10 = 0.0;
              if ( v12 != 0.0 )
                v10 = v11 / v12;
            }
            if ( CUACount::_CalcWeightedAverage((CUACount *)v34, fminf(v10, 1.0)) == 0.0 )
            {
              v31[0] = v30;
              v31[1] = v42;
              appended = CDSA_Base<DEADCOUNTS>::AppendItem(&v28, v31);
            }
          }
        }
        ++v8;
        v3 += 8LL;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v13 = *(_DWORD *)v5;
        if ( *(_DWORD *)v5 > cItemGrow[0] )
        {
          if ( DSA_Sort(v5, CompareDEADCOUNTS, 0LL) )
          {
            v23 = 0;
            if ( v13 != cItemGrow[0] )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(v5, v23);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v23;
              }
              while ( v23 < v13 - cItemGrow[0] );
            }
          }
        }
      }
      DSA_Destroy(v5);
      v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
    }
    if ( v6 )
    {
      DPA_DestroyCallback(v6, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
      DPA_Destroy(0LL);
      v6 = 0LL;
      *(_QWORD *)pcbData = 0LL;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection(v2);
  v14 = 0;
  v15 = (int *)*((_QWORD *)this + 149);
  if ( v15 )
    v16 = *v15;
  else
    v16 = 0;
  v17 = v16;
  v18 = 0LL;
  while ( v18 < v17 )
  {
    v25 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 149) + 8LL) + 8 * v18);
    switch ( *(_DWORD *)v25 )
    {
      case 0:
        v26 = 0;
LABEL_51:
        v27 = CUADBLog::DeleteEntry2(this, (const unsigned __int16 *)(v25 + 4), v26);
LABEL_52:
        v14 = v27;
        break;
      case 1:
        v27 = CUADBLog::RenameEntry(this, (const unsigned __int16 *)(v25 + 4), (const unsigned __int16 *)(v25 + 524));
        goto LABEL_52;
      case 2:
        v26 = 1;
        goto LABEL_51;
    }
    ++v18;
    if ( v14 < 0 )
      break;
  }
  v19 = (struct _DPA *)*((_QWORD *)this + 149);
  if ( v19 )
  {
    DPA_DestroyCallback(v19, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *((_QWORD *)this + 149) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 149) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v6 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(pcbData);
  return 0LL;
}
