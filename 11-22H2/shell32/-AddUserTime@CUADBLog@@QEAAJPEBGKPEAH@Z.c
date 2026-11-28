/*
 * XREFs of ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18000BC00
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180086C00 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?_TryLockShort@CUADBLog@@IEAAHXZ @ 0x18000BDE4 (-_TryLockShort@CUADBLog@@IEAAHXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18000BE50 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x180087B00 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z @ 0x18061D2EC (-CRebuildSessionTask_Create@@YAPEAVCRebuildSessionTask@@PEAVCUADBLog@@@Z.c)
 *     ?_ScheduleSnapR@CUADBLog@@IEAAXXZ @ 0x18061E55C (-_ScheduleSnapR@CUADBLog@@IEAAXXZ.c)
 */

__int64 __fastcall CUADBLog::AddUserTime(CUADBLog *this, const unsigned __int16 *a2, unsigned int a3, int *a4)
{
  int v4; // edi
  int v6; // esi
  __m128i si128; // xmm0
  unsigned int v11; // eax
  int v12; // ecx
  int v13; // r14d
  struct CRebuildSessionTask *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-99h] BYREF
  CUADBLog *v21; // [rsp+38h] [rbp-91h] BYREF
  const wchar_t *v22; // [rsp+40h] [rbp-89h]
  _QWORD v23[3]; // [rsp+48h] [rbp-81h] BYREF
  _BYTE v24[12]; // [rsp+60h] [rbp-69h] BYREF
  int v25; // [rsp+6Ch] [rbp-5Dh]
  __m128i v26; // [rsp+70h] [rbp-59h]
  __m128i v27; // [rsp+80h] [rbp-49h]
  __int64 v28; // [rsp+90h] [rbp-39h]
  int v29; // [rsp+98h] [rbp-31h]
  __int64 v30; // [rsp+A8h] [rbp-21h]
  unsigned int v31; // [rsp+B0h] [rbp-19h]
  _BYTE v32[16]; // [rsp+C0h] [rbp-9h] BYREF

  v4 = 0;
  *a4 = 0;
  v6 = 0;
  if ( !(unsigned int)CUADBLog::_TryLockShort(this) )
    return (unsigned int)v6;
  memset_0(v24, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v29 = -1;
  v31 &= 0xFFFFFFF8;
  v28 = si128.m128i_i64[0];
  v26 = si128;
  v27 = si128;
  CUADBLog::_GetCountWithDefault(this, a2, 1, (struct CUACount *)v24);
  v25 += a3;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 48LL))(v30, a3);
  CUADBLog::_CheckUpdateNMax(this, a2, (struct CUACount *)v24);
  v23[1] = a2;
  v23[0] = this;
  if ( (v31 & 4) != 0 && off_180822F90 )
  {
    v6 = off_180822F90(v24, 0x48u, (struct NRWINFO *)v23);
    if ( v6 >= 0 )
    {
      v11 = v31 & 0xFFFFFFFB;
LABEL_5:
      v12 = *((_DWORD *)this + 711);
      v21 = this;
      v31 = v11 & 0xFFFFFFFD;
      v13 = v6;
      v22 = L"UEME_CTLSESSION";
      *((_DWORD *)this + 711) = v12 & 0xFFFFFFFB;
      if ( (v12 & 4) != 0 )
      {
        v15 = CRebuildSessionTask_Create(this);
        if ( v15 )
        {
          if ( CoCreateInstance(
                 &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
                 0LL,
                 1u,
                 &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                 &ppv) >= 0 )
          {
            if ( (*(int (__fastcall **)(LPVOID, struct CRebuildSessionTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
                   ppv,
                   v15,
                   &CLSID_RebuildSessionTaskTOID,
                   0LL,
                   0x10000000) >= 0
              && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(v16, &Shell32_UA_RebuildSessionScheduled_Info, v17, 1LL, v32);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(struct CRebuildSessionTask *))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      v6 = v13;
      if ( (*((_BYTE *)this + 2844) & 2) != 0
        && (int)off_180822F88[0]((char *)this + 1232, 1612u, (struct NRWINFO *)&v21) >= 0 )
      {
        *((_DWORD *)this + 711) &= ~2u;
      }
    }
  }
  else
  {
    v6 = off_180822F88[0](v24, 72u, (struct NRWINFO *)v23);
    if ( v6 >= 0 )
    {
      v11 = v31;
      goto LABEL_5;
    }
  }
  if ( *((_DWORD *)this + 305) )
  {
    v22 = L"UEME_CTLSESSION";
    v21 = this;
    v18 = CUADBLog::s_Nrw3Info((char *)this + 1232, 1612LL, &v21);
    v19 = *((_DWORD *)this + 711);
    if ( v18 < 0 )
    {
      if ( (v19 & 1) == 0 )
      {
        memset_0((char *)this + 1232, 0, 0x64CuLL);
        *((_DWORD *)this + 711) |= 3u;
      }
    }
    else
    {
      *((_DWORD *)this + 711) = v19 | 1;
    }
    *((_DWORD *)this + 305) = 0;
  }
  if ( *((_DWORD *)this + 311) >= g_dwSessTime )
  {
    CUADBLog::_ScheduleSnapR(this);
    v4 = 1;
  }
  *a4 = v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  return (unsigned int)v6;
}
