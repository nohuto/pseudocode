/*
 * XREFs of ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180097BB8
 * Callers:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x1800E65D0 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 * Callees:
 *     DSA_Sort @ 0x180071E04 (DSA_Sort.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18007500C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_CalcWeightedAverage@CUACount@@IEAAMM@Z @ 0x180098100 (-_CalcWeightedAverage@CUACount@@IEAAMM@Z.c)
 *     ?_EnumCountObjects@CUADBLog@@IEAAJPEAV?$CDPALocalMem@G@@@Z @ 0x18009B590 (-_EnumCountObjects@CUADBLog@@IEAAJPEAV-$CDPALocalMem@G@@@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x1800DEE38 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendItem@?$CDSA_Base@UDEADCOUNTS@@@@QEAAJPEBUDEADCOUNTS@@PEAH@Z @ 0x18056E84C (-AppendItem@-$CDSA_Base@UDEADCOUNTS@@@@QEAAJPEBUDEADCOUNTS@@PEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18056EAFC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CUADBLog::_GarbageCollectSlow(CUADBLog *this)
{
  int v2; // eax
  HDSA v3; // rbx
  int appended; // r15d
  int v5; // r12d
  __int64 v6; // r13
  struct _DPA *v7; // rdi
  int v8; // eax
  int v9; // eax
  char *v10; // r14
  int v11; // ecx
  float v12; // xmm6_4
  int v13; // eax
  float v14; // xmm8_4
  float v15; // xmm9_4
  float v16; // xmm8_4
  double v17; // xmm9_8
  char *v18; // r14
  int v19; // r13d
  int v20; // eax
  float v21; // xmm6_4
  float v22; // xmm8_4
  float v23; // xmm6_4
  double v24; // xmm0_8
  int v25; // r14d
  int v27; // eax
  int v28; // ecx
  unsigned int v29; // edi
  const unsigned __int16 **ItemPtr; // rax
  int v31; // [rsp+48h] [rbp-C0h]
  int v32; // [rsp+48h] [rbp-C0h]
  int v33; // [rsp+4Ch] [rbp-BCh]
  int v34; // [rsp+4Ch] [rbp-BCh]
  struct _DPA *v35; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-B0h]
  HDSA v37; // [rsp+60h] [rbp-A8h] BYREF
  CUADBLog *v38; // [rsp+68h] [rbp-A0h] BYREF
  const wchar_t *v39; // [rsp+70h] [rbp-98h]
  _QWORD v40[2]; // [rsp+78h] [rbp-90h] BYREF
  int cItemGrow; // [rsp+88h] [rbp-80h] BYREF
  DWORD pcbData[3]; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v43; // [rsp+98h] [rbp-70h] BYREF
  DWORD v44; // [rsp+9Ch] [rbp-6Ch]
  int v45; // [rsp+A0h] [rbp-68h]
  int v46; // [rsp+A4h] [rbp-64h]
  __m128i si128; // [rsp+A8h] [rbp-60h]
  __m128i v48; // [rsp+B8h] [rbp-50h]
  __int64 v49; // [rsp+C8h] [rbp-40h]
  int v50; // [rsp+D0h] [rbp-38h]
  __int64 v51; // [rsp+D4h] [rbp-34h]
  int v52; // [rsp+DCh] [rbp-2Ch]
  char *v53; // [rsp+E0h] [rbp-28h]
  int v54; // [rsp+E8h] [rbp-20h]
  _DWORD v55[136]; // [rsp+F8h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( *((_DWORD *)this + 305) )
  {
    v38 = this;
    v39 = L"UEME_CTLSESSION";
    v27 = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, &v38);
    v28 = *((_DWORD *)this + 711);
    if ( v27 < 0 )
    {
      if ( (v28 & 1) == 0 )
      {
        memset_0((char *)this + 1232, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) = v28 | 1;
    }
    *((_DWORD *)this + 305) = 0;
  }
  cItemGrow = 0;
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_CURRENT_USER,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"Start_MinMFU",
    0x10u,
    0LL,
    &cItemGrow,
    pcbData);
  v2 = cItemGrow;
  if ( (unsigned int)cItemGrow <= 0xF )
    v2 = 15;
  cItemGrow = v2;
  v35 = 0LL;
  if ( (int)CUADBLog::_EnumCountObjects(this, &v35) >= 0 )
  {
    v3 = DSA_Create(16, cItemGrow);
    v37 = v3;
    if ( v3 )
    {
      appended = 0;
      v5 = 0;
      v6 = 0LL;
      v36 = 0LL;
      v7 = v35;
      do
      {
        if ( v7 )
          v8 = *(_DWORD *)v7;
        else
          v8 = 0;
        if ( v5 >= v8 )
          break;
        v38 = this;
        v39 = *(const wchar_t **)(*((_QWORD *)v7 + 1) + v6);
        memset_0(&v43, 0, 0x48uLL);
        v50 = -1;
        si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
        v48 = si128;
        v49 = si128.m128i_i64[0];
        v54 &= 0xFFFFFFF8;
        appended = CUADBLog::s_Nrw3Info(&v43, 72LL, &v38);
        if ( appended >= 0 )
        {
          v9 = v54 | 1;
          v54 = v9;
          v10 = (char *)this + 1224;
          v53 = (char *)this + 1224;
          if ( (v9 & 1) != 0 )
          {
            v11 = v43;
          }
          else
          {
            v9 |= 1u;
            v54 = v9;
            v44 = 0;
            v45 = 0;
            v46 = 0;
            v52 = 0;
            v11 = -1;
            v43 = -1;
          }
          if ( v11 == -1 )
            v54 = v9 | 2;
          if ( v11 < 0 )
          {
            v11 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v10 + 8LL))((char *)this + 1224);
            v10 = v53;
          }
          v43 = v11;
          appended = 0;
          v12 = 0.0;
          v31 = v46;
          v33 = v45;
          pcbData[0] = v44;
          if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v10 + 56LL))(v10) )
            v13 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v10 + 56LL))(v10);
          else
            v13 = 1;
          v14 = (float)v13;
          if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v10 + 40LL))(v10) )
            v15 = v14 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v10 + 40LL))(v10);
          else
            v15 = 0.0;
          if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
            v16 = v14 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10);
          else
            v16 = 0.0;
          v17 = (float)((float)((float)((float)(int)pcbData[0] * v16) + (float)v31) + (float)((float)v33 * v15));
          if ( (*(int (__fastcall **)(char *, __int64, _DWORD *))(*(_QWORD *)v53 + 80LL))(v53, 2LL, v55) >= 0 )
          {
            v18 = v53;
            v19 = v55[2];
            v32 = v55[1];
            v34 = v55[0];
            if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v53 + 56LL))(v53) )
              v20 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v18 + 56LL))(v18);
            else
              v20 = 1;
            v21 = (float)v20;
            if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v18 + 40LL))(v18) )
              v22 = v21 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v18 + 40LL))(v18);
            else
              v22 = 0.0;
            if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v18 + 24LL))(v18) )
              v23 = v21 / (float)(*(int (__fastcall **)(char *))(*(_QWORD *)v18 + 24LL))(v18);
            else
              v23 = 0.0;
            v24 = (float)((float)((float)((float)v34 * v23) + (float)v19) + (float)((float)v32 * v22));
            if ( v24 == 0.0 )
              v12 = 0.0;
            else
              v12 = v17 / v24;
            v6 = v36;
          }
          if ( CUACount::_CalcWeightedAverage((CUACount *)&v43, fminf(v12, 1.0)) == 0.0 )
          {
            v40[0] = v39;
            v40[1] = v51;
            appended = CDSA_Base<DEADCOUNTS>::AppendItem(&v37, v40);
          }
        }
        ++v5;
        v6 += 8LL;
        v36 = v6;
      }
      while ( appended >= 0 );
      if ( appended >= 0 )
      {
        v25 = *(_DWORD *)v3;
        if ( *(_DWORD *)v3 > (unsigned int)cItemGrow )
        {
          if ( DSA_Sort(v3, CompareDEADCOUNTS, 0LL) )
          {
            v29 = 0;
            if ( v25 != cItemGrow )
            {
              do
              {
                ItemPtr = (const unsigned __int16 **)DSA_GetItemPtr(v3, v29);
                CUADBLog::DeleteEntry2(this, *ItemPtr, 0);
                ++v29;
              }
              while ( v29 < v25 - cItemGrow );
            }
          }
        }
      }
      DSA_Destroy(v3);
    }
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v35);
  }
  CUADBLog::_UnlockLong(this);
  if ( v35 )
    CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(&v35);
  return 0LL;
}
